// 功能：ELF 退出清理，0xe32c8 标记非零时直接返回，否则调用 0x12738 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x12788
// 组件：adbd
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000e32c8 == '\0') {
    FUN_00012738();
    DAT_000e32c8 = '\x01';
  }
  return;
}
