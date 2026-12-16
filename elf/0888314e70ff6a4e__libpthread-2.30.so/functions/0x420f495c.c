// 功能：通过过程链接表转发对 abort 的调用。
// 名称：abort
// 地址：0x420f495c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
  (*(code *)PTR_abort_42112264)();
  return;
}
