// 功能：std::for_each 对 TestInfo* const* 迭代器区间的实现：循环比较迭代器并逐个调用回调。
// 名称：(*std::for_each<__gnu_cxx::__normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>,void(*)(testing::TestInfo*)>(__gnu_cxx::__normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>,__gnu_cxx::__normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>,void(*)(testing::TestInfo*)))
// 地址：0xc70fa
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void (*std::for_each<__gnu_cxx::__normal_iterator<testing::TestInfo* const*,
   std::vector<testing::TestInfo*, std::allocator<testing::TestInfo*> > >, void
   (*)(testing::TestInfo*)>(__gnu_cxx::__normal_iterator<testing::TestInfo* const*,
   std::vector<testing::TestInfo*, std::allocator<testing::TestInfo*> > >,
   __gnu_cxx::__normal_iterator<testing::TestInfo* const*, std::vector<testing::TestInfo*,
   std::allocator<testing::TestInfo*> > >, void (*)(testing::TestInfo*)))(testing::TestInfo*) */

void __std__for_each<__gnu_cxx::__normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>,void(*)(testing::TestInfo*)>___gnu_cxx____normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>___gnu_cxx____normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>_void____testing__TestInfo____
               (TestInfo *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  code *in_r2;
  __normal_iterator local_10 [4];
  TestInfo *local_c;

  local_c = param_1;
  while (bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_c,local_10), bVar1) {
    puVar2 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
             ::operator*((__normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
                          *)&local_c);
    (*in_r2)(*puVar2);
    __gnu_cxx::
    __normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
    ::operator++((__normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
                  *)&local_c);
  }
  return;
}
