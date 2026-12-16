// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<testing::TestEventListener*>
// 地址：0xcc4d2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<testing::TestEventListener*>
   >::destroy<testing::TestEventListener*>(std::allocator<testing::TestEventListener*>&,
   testing::TestEventListener**) */

void std::allocator_traits<std::allocator<testing::TestEventListener*>>::
     destroy<testing::TestEventListener*>(allocator *param_1,TestEventListener **param_2)

{
  __gnu_cxx::new_allocator<testing::TestEventListener*>::destroy<testing::TestEventListener*>
            ((TestEventListener **)param_1);
  return;
}
