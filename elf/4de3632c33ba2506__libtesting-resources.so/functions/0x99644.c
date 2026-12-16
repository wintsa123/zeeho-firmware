// 功能：通过过程链接表转发对 std::__miter_base 的调用。
// 名称：__miter_base<testing::TestEventListener**>
// 地址：0x99644
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TestEventListener ** std::__miter_base<testing::TestEventListener**>(TestEventListener **param_1)

{
  TestEventListener **ppTVar1;

  ppTVar1 = __miter_base<testing::TestEventListener**>(param_1);
  return ppTVar1;
}
