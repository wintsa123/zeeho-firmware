// 功能：对 vector<TestSuite*> 从 begin 到 end 执行 std::for_each，逐个调用给定回调。
// 名称：ForEach<std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>,void(*)(testing::TestSuite*)>
// 地址：0xbeb86
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void testing::internal::ForEach<std::vector<testing::TestSuite*,
   std::allocator<testing::TestSuite*> >, void
   (*)(testing::TestSuite*)>(std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> >
   const&, void (*)(testing::TestSuite*)) */

void testing::internal::
     ForEach<std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>,void(*)(testing::TestSuite*)>
               (vector *param_1,_func_void_TestSuite_ptr *param_2)

{
  TestSuite *pTVar1;

  pTVar1 = (TestSuite *)
           std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::begin
                     ((vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)param_1);
  std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::end
            ((vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)param_1);
  __std__for_each<__gnu_cxx::__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>,void(*)(testing::TestSuite*)>___gnu_cxx____normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>___gnu_cxx____normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>_void____testing__TestSuite____
            (pTVar1);
  return;
}
