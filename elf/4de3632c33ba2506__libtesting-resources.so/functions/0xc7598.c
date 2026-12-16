// 功能：直接返回常量 1。
// 名称：_S_nothrow_relocate
// 地址：0xc7598
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*>
   >::_S_nothrow_relocate(std::integral_constant<bool, true>) */

undefined4
std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::
_S_nothrow_relocate(void)

{
  return 1;
}
