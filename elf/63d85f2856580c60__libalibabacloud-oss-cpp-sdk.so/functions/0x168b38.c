// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator
// 地址：0x168b38
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>::allocator(allocator *param_1)

{
  allocator(param_1);
  return;
}
