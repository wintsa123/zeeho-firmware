// 功能：ELF 退出清理，0x230bc 标记非零时直接返回，否则调用 0x11c78 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11cc8
// 组件：service
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230bc == '\0') {
    FUN_00011c78();
    DAT_000230bc = '\x01';
  }
  return;
}
