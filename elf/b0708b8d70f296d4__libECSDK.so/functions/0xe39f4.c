// 功能：通过过程链接表转发对 std::__at_thread_exit 的调用。
// 名称：__at_thread_exit
// 地址：0xe39f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__at_thread_exit(__at_thread_exit_elt *param_1)

{
  __at_thread_exit(param_1);
  return;
}
