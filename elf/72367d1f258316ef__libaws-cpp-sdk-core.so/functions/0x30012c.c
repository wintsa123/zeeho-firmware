// 功能：通过过程链接表转发对 std::__miter_base 的调用。
// 名称：__miter_base<Aws::Utils::Threading::ThreadTask**>
// 地址：0x30012c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ThreadTask ** std::__miter_base<Aws::Utils::Threading::ThreadTask**>(ThreadTask **param_1)

{
  ThreadTask **ppTVar1;

  ppTVar1 = __miter_base<Aws::Utils::Threading::ThreadTask**>(param_1);
  return ppTVar1;
}
