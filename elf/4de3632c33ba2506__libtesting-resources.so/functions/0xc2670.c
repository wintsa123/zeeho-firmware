// 功能：对 vector<TestEventListener*> 区间执行 std::for_each，逐个调用给定回调。
// 名称：ForEach<std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>,void(*)(testing::TestEventListener*)>
// 地址：0xc2670
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void testing::internal::ForEach<std::vector<testing::TestEventListener*,
   std::allocator<testing::TestEventListener*> >, void
   (*)(testing::TestEventListener*)>(std::vector<testing::TestEventListener*,
   std::allocator<testing::TestEventListener*> > const&, void (*)(testing::TestEventListener*)) */

void testing::internal::
     ForEach<std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>,void(*)(testing::TestEventListener*)>
               (vector *param_1,_func_void_TestEventListener_ptr *param_2)

{
  TestEventListener *pTVar1;

  pTVar1 = (TestEventListener *)
           std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::
           begin((vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>> *)
                 param_1);
  std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::end
            ((vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>> *)
             param_1);
  __std__for_each<__gnu_cxx::__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>,void(*)(testing::TestEventListener*)>___gnu_cxx____normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>___gnu_cxx____normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>_void____testing__TestEventListener____
            (pTVar1);
  return;
}
