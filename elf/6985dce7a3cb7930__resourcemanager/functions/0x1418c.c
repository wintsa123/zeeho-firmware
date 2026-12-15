// 功能：ELF 退出清理，0x404c8 标记非零时直接返回，否则调用 0x1413c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1418c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000404c8 == '\0') {
    FUN_0001413c();
    DAT_000404c8 = '\x01';
  }
  return;
}
