// 功能：ELF 退出清理，0x36200 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x14d78 调用 __cxa_finalize，再调用 0x15934 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x15994
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00036200 == '\0') {
    __cxa_finalize(DAT_000354ac);
    FUN_00015934();
    DAT_00036200 = '\x01';
  }
  return;
}
