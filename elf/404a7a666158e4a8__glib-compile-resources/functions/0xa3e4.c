// 功能：ELF 退出清理，0x17b88 标记非零时直接返回，否则调用 0xa36c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0xa3e4
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00017b88 == '\0') {
    FUN_0000a36c();
    DAT_00017b88 = 1;
    return;
  }
  return;
}
