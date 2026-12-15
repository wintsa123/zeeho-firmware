// 功能：按 Thumb 解码后可见直接调用 abort 终止进程。
// 名称：entry
// 地址：0x11370
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}
