// 功能：通过过程链接表转发对 abort 的调用。
// 名称：abort
// 地址：0x10ea8
// 组件：log_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}
