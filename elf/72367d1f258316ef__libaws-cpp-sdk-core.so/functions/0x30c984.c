// 功能：通过过程链接表转发对 std::vector::_S_use_relocate 的调用。
// 名称：_S_use_relocate
// 地址：0x30c984
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::_S_use_relocate(void)

{
  _S_use_relocate();
  return;
}
