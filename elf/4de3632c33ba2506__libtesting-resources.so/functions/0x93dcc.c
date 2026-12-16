// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<testing::TestSuite*>
// 地址：0x93dcc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<testing::TestSuite*>>::destroy<testing::TestSuite*>
               (allocator *param_1,TestSuite **param_2)

{
  destroy<testing::TestSuite*>(param_1,param_2);
  return;
}
