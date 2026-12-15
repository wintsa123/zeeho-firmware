// 功能：ELF 退出清理，0x2a1b8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x161a8 调用 __cxa_finalize，再调用 0x161fc 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1625c
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002a1b8 == '\0') {
    __cxa_finalize(DAT_0002a1b4);
    FUN_000161fc();
    DAT_0002a1b8 = '\x01';
  }
  return;
}
