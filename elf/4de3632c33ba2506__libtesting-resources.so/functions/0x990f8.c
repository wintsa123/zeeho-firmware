// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<testing::TestProperty,testing::TestProperty_const&>
// 地址：0x990f8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<testing::TestProperty>>::
     construct<testing::TestProperty,testing::TestProperty_const&>
               (allocator *param_1,TestProperty *param_2,TestProperty *param_3)

{
  construct<testing::TestProperty,testing::TestProperty_const&>(param_1,param_2,param_3);
  return;
}
