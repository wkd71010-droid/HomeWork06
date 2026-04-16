// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Project06/Public/Test01.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTest01() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
PROJECT06_API UClass* Z_Construct_UClass_ATest01();
PROJECT06_API UClass* Z_Construct_UClass_ATest01_NoRegister();
UPackage* Z_Construct_UPackage__Script_Project06();
// End Cross Module References

// Begin Class ATest01
void ATest01::StaticRegisterNativesATest01()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ATest01);
UClass* Z_Construct_UClass_ATest01_NoRegister()
{
	return ATest01::StaticClass();
}
struct Z_Construct_UClass_ATest01_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Test01.h" },
		{ "ModuleRelativePath", "Public/Test01.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATest01>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ATest01_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_Project06,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATest01_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ATest01_Statics::ClassParams = {
	&ATest01::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATest01_Statics::Class_MetaDataParams), Z_Construct_UClass_ATest01_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ATest01()
{
	if (!Z_Registration_Info_UClass_ATest01.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATest01.OuterSingleton, Z_Construct_UClass_ATest01_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ATest01.OuterSingleton;
}
template<> PROJECT06_API UClass* StaticClass<ATest01>()
{
	return ATest01::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ATest01);
ATest01::~ATest01() {}
// End Class ATest01

// Begin Registration
struct Z_CompiledInDeferFile_FID_Homework_Project06_Source_Project06_Public_Test01_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATest01, ATest01::StaticClass, TEXT("ATest01"), &Z_Registration_Info_UClass_ATest01, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATest01), 1415575561U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Homework_Project06_Source_Project06_Public_Test01_h_2874582651(TEXT("/Script/Project06"),
	Z_CompiledInDeferFile_FID_Homework_Project06_Source_Project06_Public_Test01_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Homework_Project06_Source_Project06_Public_Test01_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
