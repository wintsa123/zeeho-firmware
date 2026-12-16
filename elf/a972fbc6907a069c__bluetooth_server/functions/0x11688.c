// 功能：ELF 退出清理，0x230f8 标记非零时直接返回，否则调用 0x11638 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11688
// 组件：bluetooth_server
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (__bss_start == '\0') {
    FUN_00011638();
    __bss_start = '\x01';
  }
  return;
}
