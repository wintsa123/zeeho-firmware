// 功能：ELF 退出清理，0x240f4 标记非零时直接返回，否则调用 0x116e8 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11738
// 组件：iproxy
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000240f4 == '\0') {
    FUN_000116e8();
    DAT_000240f4 = '\x01';
  }
  return;
}
