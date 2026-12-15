// 功能：通过过程链接表转发对 std::vector::_S_do_relocate 的调用。
// 名称：_S_do_relocate
// 地址：0x963d0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::
     _S_do_relocate(void)

{
  _S_do_relocate();
  return;
}
