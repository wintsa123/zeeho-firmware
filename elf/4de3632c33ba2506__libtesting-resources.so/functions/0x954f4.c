// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<testing::TestInfo*,testing::TestInfo*const&>
// 地址：0x954f4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<testing::TestInfo*>>::
     construct<testing::TestInfo*,testing::TestInfo*const&>
               (allocator *param_1,TestInfo **param_2,TestInfo **param_3)

{
  construct<testing::TestInfo*,testing::TestInfo*const&>(param_1,param_2,param_3);
  return;
}
