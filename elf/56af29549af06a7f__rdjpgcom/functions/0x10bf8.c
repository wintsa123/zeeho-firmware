// 功能：ELF 退出清理，0x22068 标记非零时直接返回，否则调用 0x10ba8 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10bf8
// 组件：rdjpgcom
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022068 == '\0') {
    FUN_00010ba8();
    DAT_00022068 = '\x01';
  }
  return;
}
