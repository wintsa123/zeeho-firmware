// 功能：ELF 退出清理，0x1640c 标记非零时直接返回，否则调用 0x9638 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x96b0
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0001640c == '\0') {
    FUN_00009638();
    DAT_0001640c = 1;
    return;
  }
  return;
}
