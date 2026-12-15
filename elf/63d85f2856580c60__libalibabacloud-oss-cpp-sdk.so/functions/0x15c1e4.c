// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<AlibabaCloud::OSS::SimpleCredentialsProvider,AlibabaCloud::OSS::Credentials_const&>
// 地址：0x15c1e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>>::
     construct<AlibabaCloud::OSS::SimpleCredentialsProvider,AlibabaCloud::OSS::Credentials_const&>
               (allocator *param_1,SimpleCredentialsProvider *param_2,Credentials *param_3)

{
  construct<AlibabaCloud::OSS::SimpleCredentialsProvider,AlibabaCloud::OSS::Credentials_const&>
            (param_1,param_2,param_3);
  return;
}
