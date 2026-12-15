// 功能：ELF 退出清理，0x230d0 标记非零时直接返回，否则调用 0x112b0 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11300
// 组件：dbus-monitor
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230d0 == '\0') {
    FUN_000112b0();
    DAT_000230d0 = '\x01';
  }
  return;
}
