// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::SimpleCredentialsProvider,AlibabaCloud::OSS::Credentials_const&>
// 地址：0x182d98
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>
   >::construct<AlibabaCloud::OSS::SimpleCredentialsProvider, AlibabaCloud::OSS::Credentials
   const&>(std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>&,
   AlibabaCloud::OSS::SimpleCredentialsProvider*, AlibabaCloud::OSS::Credentials const&) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>>::
     construct<AlibabaCloud::OSS::SimpleCredentialsProvider,AlibabaCloud::OSS::Credentials_const&>
               (allocator *param_1,SimpleCredentialsProvider *param_2,Credentials *param_3)

{
  Credentials *pCVar1;

  pCVar1 = forward<AlibabaCloud::OSS::Credentials_const&>((type *)param_3);
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>::
  construct<AlibabaCloud::OSS::SimpleCredentialsProvider,AlibabaCloud::OSS::Credentials_const&>
            ((new_allocator<AlibabaCloud::OSS::SimpleCredentialsProvider> *)param_1,param_2,pCVar1);
  return;
}
