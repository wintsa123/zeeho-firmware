// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
// 地址：0x94f48
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TestEventListener **
std::
__niter_base<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
          (void)

{
  TestEventListener **ppTVar1;

  ppTVar1 = __niter_base<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
                      ();
  return ppTVar1;
}
