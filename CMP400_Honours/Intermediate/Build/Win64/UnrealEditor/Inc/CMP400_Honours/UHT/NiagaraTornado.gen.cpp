// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "CMP400_Honours/NiagaraTornado.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeNiagaraTornado() {}

// ********** Begin Cross Module References ********************************************************
CMP400_HONOURS_API UClass* Z_Construct_UClass_ANiagaraTornado();
CMP400_HONOURS_API UClass* Z_Construct_UClass_ANiagaraTornado_NoRegister();
NIAGARA_API UClass* Z_Construct_UClass_ANiagaraActor();
UPackage* Z_Construct_UPackage__Script_CMP400_Honours();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ANiagaraTornado **********************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_ANiagaraTornado;
UClass* ANiagaraTornado::GetPrivateStaticClass()
{
	using TClass = ANiagaraTornado;
	if (!Z_Registration_Info_UClass_ANiagaraTornado.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("NiagaraTornado"),
			Z_Registration_Info_UClass_ANiagaraTornado.InnerSingleton,
			StaticRegisterNativesANiagaraTornado,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_ANiagaraTornado.InnerSingleton;
}
UClass* Z_Construct_UClass_ANiagaraTornado_NoRegister()
{
	return ANiagaraTornado::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ANiagaraTornado_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Activation Components|Activation Input Collision Game|Damage" },
		{ "IncludePath", "NiagaraTornado.h" },
		{ "ModuleRelativePath", "NiagaraTornado.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class ANiagaraTornado constinit property declarations **************************
// ********** End Class ANiagaraTornado constinit property declarations ****************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ANiagaraTornado>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_ANiagaraTornado_Statics
UObject* (*const Z_Construct_UClass_ANiagaraTornado_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ANiagaraActor,
	(UObject* (*)())Z_Construct_UPackage__Script_CMP400_Honours,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ANiagaraTornado_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ANiagaraTornado_Statics::ClassParams = {
	&ANiagaraTornado::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ANiagaraTornado_Statics::Class_MetaDataParams), Z_Construct_UClass_ANiagaraTornado_Statics::Class_MetaDataParams)
};
void ANiagaraTornado::StaticRegisterNativesANiagaraTornado()
{
}
UClass* Z_Construct_UClass_ANiagaraTornado()
{
	if (!Z_Registration_Info_UClass_ANiagaraTornado.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ANiagaraTornado.OuterSingleton, Z_Construct_UClass_ANiagaraTornado_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ANiagaraTornado.OuterSingleton;
}
ANiagaraTornado::ANiagaraTornado(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ANiagaraTornado);
ANiagaraTornado::~ANiagaraTornado() {}
// ********** End Class ANiagaraTornado ************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_2301348_Documents_CMP400Honors_CMP400_Honours_Source_CMP400_Honours_NiagaraTornado_h__Script_CMP400_Honours_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ANiagaraTornado, ANiagaraTornado::StaticClass, TEXT("ANiagaraTornado"), &Z_Registration_Info_UClass_ANiagaraTornado, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ANiagaraTornado), 1988395051U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_2301348_Documents_CMP400Honors_CMP400_Honours_Source_CMP400_Honours_NiagaraTornado_h__Script_CMP400_Honours_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2301348_Documents_CMP400Honors_CMP400_Honours_Source_CMP400_Honours_NiagaraTornado_h__Script_CMP400_Honours_1136106093{
	TEXT("/Script/CMP400_Honours"),
	Z_CompiledInDeferFile_FID_Users_2301348_Documents_CMP400Honors_CMP400_Honours_Source_CMP400_Honours_NiagaraTornado_h__Script_CMP400_Honours_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2301348_Documents_CMP400Honors_CMP400_Honours_Source_CMP400_Honours_NiagaraTornado_h__Script_CMP400_Honours_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
