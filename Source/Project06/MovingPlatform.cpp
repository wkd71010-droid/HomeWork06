#include "MovingPlatform.h"
#include "Components/StaticMeshComponent.h"

AMovingPlatform::AMovingPlatform()
{
    PrimaryActorTick.bCanEverTick = true;

    Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
    RootComponent = Mesh;

    MoveSpeed = 200.0f;
    MaxRange = 300.0f;
    MoveDirection = FVector(1.0f, 0.0f, 0.0f); // X축 방향
    bMovingForward = true;
}

void AMovingPlatform::BeginPlay()
{
    Super::BeginPlay();

    StartLocation = GetActorLocation();
    MoveDirection = MoveDirection.GetSafeNormal();
}

void AMovingPlatform::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    FVector CurrentLocation = GetActorLocation();
    FVector Direction = bMovingForward ? MoveDirection : -MoveDirection;

    FVector NewLocation = CurrentLocation + (Direction * MoveSpeed * DeltaTime);
    SetActorLocation(NewLocation);

    float DistanceFromStart = FVector::Dist(StartLocation, NewLocation);

    if (DistanceFromStart >= MaxRange)
    {
        bMovingForward = !bMovingForward;
    }
}