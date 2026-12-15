// 功能：ELF 退出清理，0x230f4 标记非零时直接返回，否则调用 0x1143c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1148c
// 组件：inetcat
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230f4 == '\0') {
    FUN_0001143c();
    DAT_000230f4 = '\x01';
  }
  return;
}
