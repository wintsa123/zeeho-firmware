// 功能：ELF 退出清理，0x2207c 标记非零时直接返回，否则调用 0x10ed4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10f24
// 组件：dbus-run-session
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002207c == '\0') {
    FUN_00010ed4();
    DAT_0002207c = '\x01';
  }
  return;
}
