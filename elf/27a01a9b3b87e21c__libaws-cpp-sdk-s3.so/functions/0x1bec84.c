// 功能：通过过程链接表转发对 std::vector::_S_nothrow_relocate 的调用。
// 名称：_S_nothrow_relocate
// 地址：0x1bec84
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
     ::_S_nothrow_relocate(void)

{
  _S_nothrow_relocate();
  return;
}
