// 功能：通过过程链接表转发对 std::vector::_M_allocate_and_copy 的调用。
// 名称：_M_allocate_and_copy<std::move_iterator<void**>>
// 地址：0x2efe48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void ** __thiscall
std::vector<void*,std::allocator<void*>>::_M_allocate_and_copy<std::move_iterator<void**>>(void)

{
  void **ppvVar1;

  ppvVar1 = _M_allocate_and_copy<std::move_iterator<void**>>();
  return ppvVar1;
}
