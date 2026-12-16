// 功能：ELF 退出清理，0xd01f0 标记非零时直接返回，否则调用 0x18fd4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x19024
// 组件：hostapd
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000d01f0 == '\0') {
    FUN_00018fd4();
    DAT_000d01f0 = '\x01';
  }
  return;
}
