// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<testing::TestSuite*,testing::TestSuite*>
// 地址：0xcd046
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<testing::TestSuite*> >::construct<testing::TestSuite*,
   testing::TestSuite*>(std::allocator<testing::TestSuite*>&, testing::TestSuite**,
   testing::TestSuite*&&) */

void std::allocator_traits<std::allocator<testing::TestSuite*>>::
     construct<testing::TestSuite*,testing::TestSuite*>
               (allocator *param_1,TestSuite **param_2,TestSuite **param_3)

{
  TestSuite **ppTVar1;

  ppTVar1 = forward<testing::TestSuite*>((type *)param_3);
  __gnu_cxx::new_allocator<testing::TestSuite*>::construct<testing::TestSuite*,testing::TestSuite*>
            ((new_allocator<testing::TestSuite*> *)param_1,param_2,ppTVar1);
  return;
}
