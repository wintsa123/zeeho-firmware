// 功能：ELF 退出清理，0x24144 标记非零时直接返回，否则调用 0x10e18 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10e68
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00024144 == '\0') {
    FUN_00010e18();
    DAT_00024144 = '\x01';
  }
  return;
}
