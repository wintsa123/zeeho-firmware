// 功能：通过过程链接表转发对 std::vector::_M_allocate_and_copy 的调用。
// 名称：_M_allocate_and_copy<std::move_iterator<unsigned_char*>>
// 地址：0x2e803c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uchar * __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::
_M_allocate_and_copy<std::move_iterator<unsigned_char*>>(void)

{
  uchar *puVar1;

  puVar1 = _M_allocate_and_copy<std::move_iterator<unsigned_char*>>();
  return puVar1;
}
