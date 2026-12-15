// 功能：ELF 退出清理，0x21044 标记非零时直接返回，否则调用 0x108ec 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1093c
// 组件：ps_server
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021044 == '\0') {
    FUN_000108ec();
    DAT_00021044 = '\x01';
  }
  return;
}
