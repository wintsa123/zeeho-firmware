// 功能：构造 __shared_count 对象。
// 名称：__shared_count<AlibabaCloud::OSS::CurlHttpClient,std::allocator<AlibabaCloud::OSS::CurlHttpClient>,AlibabaCloud::OSS::ClientConfiguration_const&>
// 地址：0x1a114a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AlibabaCloud::OSS::CurlHttpClient,
   std::allocator<AlibabaCloud::OSS::CurlHttpClient>, AlibabaCloud::OSS::ClientConfiguration
   const&>(AlibabaCloud::OSS::CurlHttpClient*&,
   std::_Sp_alloc_shared_tag<std::allocator<AlibabaCloud::OSS::CurlHttpClient> >,
   AlibabaCloud::OSS::ClientConfiguration const&) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<AlibabaCloud::OSS::CurlHttpClient,std::allocator<AlibabaCloud::OSS::CurlHttpClient>,AlibabaCloud::OSS::ClientConfiguration_const&>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined4 *param_1,undefined4 param_3,
          type *param_4)

{
  ClientConfiguration *pCVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  void *local_20;
  void *local_1c;

  FUN_001a1280(auStack_28,param_3);
  FUN_001a12b2(auStack_30,auStack_28);
  local_1c = (void *)FUN_001a1302(auStack_30);
  FUN_001a131e(auStack_24,param_3);
  pCVar1 = forward<AlibabaCloud::OSS::ClientConfiguration_const&>(param_4);
  pvVar2 = operator_new(0x128,local_1c);
  FUN_001a136c(pvVar2,auStack_24,pCVar1);
  local_20 = pvVar2;
  FUN_001a0dd2(auStack_24);
  FUN_001a13e4(auStack_30,0);
  *(void **)this = local_20;
  uVar3 = FUN_001a1402(local_20);
  *param_1 = uVar3;
  FUN_001a12d8(auStack_30);
  FUN_001a129a(auStack_28);
  return this;
}
