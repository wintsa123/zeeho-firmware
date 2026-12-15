// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<testing::TestSuite*>
// 地址：0xcd02c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<testing::TestSuite*>
   >::destroy<testing::TestSuite*>(std::allocator<testing::TestSuite*>&, testing::TestSuite**) */

void std::allocator_traits<std::allocator<testing::TestSuite*>>::destroy<testing::TestSuite*>
               (allocator *param_1,TestSuite **param_2)

{
  __gnu_cxx::new_allocator<testing::TestSuite*>::destroy<testing::TestSuite*>((TestSuite **)param_1)
  ;
  return;
}
