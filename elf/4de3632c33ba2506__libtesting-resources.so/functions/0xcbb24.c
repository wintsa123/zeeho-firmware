// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<testing::TestProperty>
// 地址：0xcbb24
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<testing::TestProperty>
   >::destroy<testing::TestProperty>(std::allocator<testing::TestProperty>&, testing::TestProperty*)
    */

void std::allocator_traits<std::allocator<testing::TestProperty>>::destroy<testing::TestProperty>
               (allocator *param_1,TestProperty *param_2)

{
  __gnu_cxx::new_allocator<testing::TestProperty>::destroy<testing::TestProperty>
            ((new_allocator<testing::TestProperty> *)param_1,param_2);
  return;
}
