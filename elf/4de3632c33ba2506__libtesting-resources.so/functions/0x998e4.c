// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<testing::TestEventListener*>
// 地址：0x998e4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<testing::TestEventListener*>>::
     destroy<testing::TestEventListener*>(allocator *param_1,TestEventListener **param_2)

{
  destroy<testing::TestEventListener*>(param_1,param_2);
  return;
}
