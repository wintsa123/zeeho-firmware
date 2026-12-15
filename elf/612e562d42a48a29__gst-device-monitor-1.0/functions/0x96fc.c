// 功能：ELF 退出清理，0x127e4 标记非零时直接返回，否则调用 0x9684 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x96fc
// 组件：gst-device-monitor-1.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000127e4 == '\0') {
    FUN_00009684();
    DAT_000127e4 = 1;
    return;
  }
  return;
}
