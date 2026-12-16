// 功能：ELF 退出清理，0x270f0 标记非零时直接返回，否则调用 0x10e8c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10edc
// 组件：as_ctrl
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000270f0 == '\0') {
    FUN_00010e8c();
    DAT_000270f0 = '\x01';
  }
  return;
}
