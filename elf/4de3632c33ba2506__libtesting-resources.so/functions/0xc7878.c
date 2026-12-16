// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<testing::Environment*,testing::Environment*const&>
// 地址：0xc7878
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<testing::Environment*>
   >::construct<testing::Environment*, testing::Environment*
   const&>(std::allocator<testing::Environment*>&, testing::Environment**, testing::Environment*
   const&) */

void std::allocator_traits<std::allocator<testing::Environment*>>::
     construct<testing::Environment*,testing::Environment*const&>
               (allocator *param_1,Environment **param_2,Environment **param_3)

{
  Environment **ppEVar1;

  ppEVar1 = forward<testing::Environment*const&>((type *)param_3);
  __gnu_cxx::new_allocator<testing::Environment*>::
  construct<testing::Environment*,testing::Environment*const&>
            ((new_allocator<testing::Environment*> *)param_1,param_2,ppEVar1);
  return;
}
