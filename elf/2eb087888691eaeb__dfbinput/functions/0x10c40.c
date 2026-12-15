// 功能：ELF 退出清理，0x24088 标记非零时直接返回，否则调用 0x10bf0 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10c40
// 组件：dfbinput
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00024088 == '\0') {
    FUN_00010bf0();
    DAT_00024088 = '\x01';
  }
  return;
}
