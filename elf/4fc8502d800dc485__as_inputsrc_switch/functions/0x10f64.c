// 功能：ELF 退出清理，0x22088 标记非零时直接返回，否则调用 0x10f14 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10f64
// 组件：as_inputsrc_switch
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022088 == '\0') {
    FUN_00010f14();
    DAT_00022088 = '\x01';
  }
  return;
}
