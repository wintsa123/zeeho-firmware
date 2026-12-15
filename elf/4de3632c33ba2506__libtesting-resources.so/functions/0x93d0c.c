// 功能：通过过程链接表转发对 std::__niter_wrap 的调用。
// 名称：__niter_wrap<__gnu_cxx::__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>,testing::TestEventListener**>
// 地址：0x93d0c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::
     __niter_wrap<__gnu_cxx::__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>,testing::TestEventListener**>
               (void)

{
  __niter_wrap<__gnu_cxx::__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>,testing::TestEventListener**>
            ();
  return;
}
