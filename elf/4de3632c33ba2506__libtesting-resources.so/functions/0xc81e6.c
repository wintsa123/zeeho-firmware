// 功能：std::for_each 对 Environment* const* 迭代器区间的实现：循环比较迭代器并逐个调用回调。
// 名称：(*std::for_each<__gnu_cxx::__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>,void(*)(testing::Environment*)>(__gnu_cxx::__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>,__gnu_cxx::__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>,void(*)(testing::Environment*)))
// 地址：0xc81e6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void (*std::for_each<__gnu_cxx::__normal_iterator<testing::Environment* const*,
   std::vector<testing::Environment*, std::allocator<testing::Environment*> > >, void
   (*)(testing::Environment*)>(__gnu_cxx::__normal_iterator<testing::Environment* const*,
   std::vector<testing::Environment*, std::allocator<testing::Environment*> > >,
   __gnu_cxx::__normal_iterator<testing::Environment* const*, std::vector<testing::Environment*,
   std::allocator<testing::Environment*> > >, void
   (*)(testing::Environment*)))(testing::Environment*) */

void __std__for_each<__gnu_cxx::__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>,void(*)(testing::Environment*)>___gnu_cxx____normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>___gnu_cxx____normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>_void____testing__Environment____
               (Environment *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  code *in_r2;
  __normal_iterator local_10 [4];
  Environment *local_c;

  local_c = param_1;
  while (bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_c,local_10), bVar1) {
    puVar2 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
             ::operator*((__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
                          *)&local_c);
    (*in_r2)(*puVar2);
    __gnu_cxx::
    __normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
    ::operator++((__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
                  *)&local_c);
  }
  return;
}
