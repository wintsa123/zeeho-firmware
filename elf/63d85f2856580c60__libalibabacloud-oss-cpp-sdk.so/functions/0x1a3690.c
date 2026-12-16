// 功能：构造 __shared_count 对象。
// 名称：__shared_count<AlibabaCloud::OSS::AsymmetricCipherOpenssl,std::allocator<AlibabaCloud::OSS::AsymmetricCipherOpenssl>,AlibabaCloud::OSS::CipherAlgorithm,AlibabaCloud::OSS::CipherMode,AlibabaCloud::OSS::CipherPadding>
// 地址：0x1a3690
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AlibabaCloud::OSS::AsymmetricCipherOpenssl,
   std::allocator<AlibabaCloud::OSS::AsymmetricCipherOpenssl>, AlibabaCloud::OSS::CipherAlgorithm,
   AlibabaCloud::OSS::CipherMode,
   AlibabaCloud::OSS::CipherPadding>(AlibabaCloud::OSS::AsymmetricCipherOpenssl*&,
   std::_Sp_alloc_shared_tag<std::allocator<AlibabaCloud::OSS::AsymmetricCipherOpenssl> >,
   AlibabaCloud::OSS::CipherAlgorithm&&, AlibabaCloud::OSS::CipherMode&&,
   AlibabaCloud::OSS::CipherPadding&&) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<AlibabaCloud::OSS::AsymmetricCipherOpenssl,std::allocator<AlibabaCloud::OSS::AsymmetricCipherOpenssl>,AlibabaCloud::OSS::CipherAlgorithm,AlibabaCloud::OSS::CipherMode,AlibabaCloud::OSS::CipherPadding>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined4 *param_1,undefined4 param_3,
          type *param_4,type *param_5,type *param_6)

{
  CipherAlgorithm *pCVar1;
  CipherMode *pCVar2;
  CipherPadding *pCVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  void *local_28;
  void *local_24;

  FUN_001a39fa(auStack_30,param_3);
  FUN_001a3a2c(auStack_38,auStack_30);
  local_24 = (void *)FUN_001a3a7c(auStack_38);
  FUN_001a3a98(auStack_2c,param_3);
  pCVar1 = forward<AlibabaCloud::OSS::CipherAlgorithm>(param_4);
  pCVar2 = forward<AlibabaCloud::OSS::CipherMode>(param_5);
  pCVar3 = forward<AlibabaCloud::OSS::CipherPadding>(param_6);
  pvVar4 = operator_new(0x7c,local_24);
  FUN_001a3ae4(pvVar4,auStack_2c,pCVar1,pCVar2,pCVar3);
  local_28 = pvVar4;
  FUN_001a30d8(auStack_2c);
  FUN_001a3b74(auStack_38,0);
  *(void **)this = local_28;
  uVar5 = FUN_001a3b92(local_28);
  *param_1 = uVar5;
  FUN_001a3a52(auStack_38);
  FUN_001a3a14(auStack_30);
  return this;
}
