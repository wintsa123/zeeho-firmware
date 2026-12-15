// 功能：ELF 退出清理，0x221b0 标记非零时直接返回，否则调用 0x10dac 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10dfc
// 组件：nf-exp-list
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000221b0 == '\0') {
    FUN_00010dac();
    DAT_000221b0 = '\x01';
  }
  return;
}
