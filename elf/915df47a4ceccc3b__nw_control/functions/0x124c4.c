// 功能：ELF 退出清理，0x250e0 标记非零时直接返回，否则调用 0x12474 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x124c4
// 组件：nw_control
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000250e0 == '\0') {
    FUN_00012474();
    DAT_000250e0 = '\x01';
  }
  return;
}
