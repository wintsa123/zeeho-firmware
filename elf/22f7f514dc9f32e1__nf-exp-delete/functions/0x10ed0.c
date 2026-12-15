// 功能：ELF 退出清理，0x22208 标记非零时直接返回，否则调用 0x10e80 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10ed0
// 组件：nf-exp-delete
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022208 == '\0') {
    FUN_00010e80();
    DAT_00022208 = '\x01';
  }
  return;
}
