// 功能：ELF 退出清理，0x210c0 标记非零时直接返回，否则调用 0x109fc 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10a4c
// 组件：idiag-socket-details
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000210c0 == '\0') {
    FUN_000109fc();
    DAT_000210c0 = '\x01';
  }
  return;
}
