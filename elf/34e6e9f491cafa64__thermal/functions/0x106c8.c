// 功能：ELF 退出清理，0x2104c 标记非零时直接返回，否则调用 0x10678 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x106c8
// 组件：thermal
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002104c == '\0') {
    FUN_00010678();
    DAT_0002104c = '\x01';
  }
  return;
}
