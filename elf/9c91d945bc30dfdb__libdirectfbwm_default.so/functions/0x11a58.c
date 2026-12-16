// 功能：ELF 退出清理，0x281ec 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1198c 调用 __cxa_finalize，再调用 0x119f8 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11a58
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000281ec == '\0') {
    __cxa_finalize(DAT_00028158);
    FUN_000119f8();
    DAT_000281ec = '\x01';
  }
  return;
}
