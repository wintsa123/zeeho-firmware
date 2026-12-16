// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<testing::TestProperty>
// 地址：0x95410
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<testing::TestProperty>>::destroy<testing::TestProperty>
               (allocator *param_1,TestProperty *param_2)

{
  destroy<testing::TestProperty>(param_1,param_2);
  return;
}
