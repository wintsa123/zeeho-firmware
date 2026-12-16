// 功能：构造 __shared_count 对象。
// 名称：__shared_count<AlibabaCloud::OSS::OssClientImpl,std::allocator<AlibabaCloud::OSS::OssClientImpl>,std::__cxx11::string_const&,std::shared_ptr<AlibabaCloud::OSS::CredentialsProvider>const&,AlibabaCloud::OSS::ClientConfiguration_const&>
// 地址：0x181a3a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AlibabaCloud::OSS::OssClientImpl,
   std::allocator<AlibabaCloud::OSS::OssClientImpl>, std::__cxx11::string const&,
   std::shared_ptr<AlibabaCloud::OSS::CredentialsProvider> const&,
   AlibabaCloud::OSS::ClientConfiguration const&>(AlibabaCloud::OSS::OssClientImpl*&,
   std::_Sp_alloc_shared_tag<std::allocator<AlibabaCloud::OSS::OssClientImpl> >,
   std::__cxx11::string const&, std::shared_ptr<AlibabaCloud::OSS::CredentialsProvider> const&,
   AlibabaCloud::OSS::ClientConfiguration const&) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<AlibabaCloud::OSS::OssClientImpl,std::allocator<AlibabaCloud::OSS::OssClientImpl>,std::__cxx11::string_const&,std::shared_ptr<AlibabaCloud::OSS::CredentialsProvider>const&,AlibabaCloud::OSS::ClientConfiguration_const&>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined4 *param_1,undefined4 param_3,
          type *param_4,type *param_5,type *param_6)

{
  string *psVar1;
  shared_ptr *psVar2;
  ClientConfiguration *pCVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  void *local_28;
  void *local_24;

  FUN_00182298(auStack_30,param_3);
  FUN_001822ca(auStack_38,auStack_30);
  local_24 = (void *)FUN_0018231a(auStack_38);
  FUN_00182336(auStack_2c,param_3);
  psVar1 = forward<std::__cxx11::string_const&>(param_4);
  psVar2 = forward<std::shared_ptr<AlibabaCloud::OSS::CredentialsProvider>const&>(param_5);
  pCVar3 = forward<AlibabaCloud::OSS::ClientConfiguration_const&>(param_6);
  pvVar4 = operator_new(0x168,local_24);
  FUN_00182384(pvVar4,auStack_2c,psVar1,psVar2,pCVar3);
  local_28 = pvVar4;
  FUN_0017e8b4(auStack_2c);
  FUN_00182414(auStack_38,0);
  *(void **)this = local_28;
  uVar5 = FUN_00182432(local_28);
  *param_1 = uVar5;
  FUN_001822f0(auStack_38);
  FUN_001822b2(auStack_30);
  return this;
}
