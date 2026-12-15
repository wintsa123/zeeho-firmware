// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<testing::TestPartResult,testing::TestPartResult_const&>
// 地址：0x94c78
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<testing::TestPartResult>>::
     construct<testing::TestPartResult,testing::TestPartResult_const&>
               (allocator *param_1,TestPartResult *param_2,TestPartResult *param_3)

{
  construct<testing::TestPartResult,testing::TestPartResult_const&>(param_1,param_2,param_3);
  return;
}
