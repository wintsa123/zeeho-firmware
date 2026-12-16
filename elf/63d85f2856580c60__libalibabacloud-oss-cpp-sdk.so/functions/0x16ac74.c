// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<AlibabaCloud::OSS::SimpleCredentialsProvider>
// 地址：0x16ac74
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>>::
     destroy<AlibabaCloud::OSS::SimpleCredentialsProvider>
               (allocator *param_1,SimpleCredentialsProvider *param_2)

{
  destroy<AlibabaCloud::OSS::SimpleCredentialsProvider>(param_1,param_2);
  return;
}
