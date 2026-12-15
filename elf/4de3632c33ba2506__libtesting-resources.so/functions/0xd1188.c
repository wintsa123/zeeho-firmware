// 功能：以给定迭代器为基准，把裸指针偏移包装回 vector<TestEventListener*> 的 __normal_iterator。
// 名称：__niter_wrap<__gnu_cxx::__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>,testing::TestEventListener**>
// 地址：0xd1188
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestEventListener**,
   std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*> > >
   std::__niter_wrap<__gnu_cxx::__normal_iterator<testing::TestEventListener**,
   std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*> > >,
   testing::TestEventListener**>(__gnu_cxx::__normal_iterator<testing::TestEventListener**,
   std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*> > >,
   testing::TestEventListener**) */

undefined4
std::
__niter_wrap<__gnu_cxx::__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>,testing::TestEventListener**>
          (undefined4 param_1,int param_2)

{
  TestEventListener **ppTVar1;
  undefined4 uVar2;
  undefined4 local_c;

  local_c = param_1;
  ppTVar1 = __niter_base<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
                      ();
  uVar2 = __gnu_cxx::
          __normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
          ::operator+((__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
                       *)&local_c,param_2 - (int)ppTVar1 >> 2);
  return uVar2;
}
