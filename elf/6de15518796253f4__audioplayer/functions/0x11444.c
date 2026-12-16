// 功能：ELF 退出清理，0x230f0 标记非零时直接返回，否则调用 0x113f4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11444
// 组件：audioplayer
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230f0 == '\0') {
    FUN_000113f4();
    DAT_000230f0 = '\x01';
  }
  return;
}
