// 功能：ELF 退出清理，0x2205c 标记非零时直接返回，否则调用 0x10a10 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10a60
// 组件：nw_utils
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002205c == '\0') {
    FUN_00010a10();
    DAT_0002205c = '\x01';
  }
  return;
}
