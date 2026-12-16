// 功能：ELF 退出清理，0x24128 标记非零时直接返回，否则调用 0x127c0 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x12810
// 组件：discplayer_server
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00024128 == '\0') {
    FUN_000127c0();
    DAT_00024128 = '\x01';
  }
  return;
}
