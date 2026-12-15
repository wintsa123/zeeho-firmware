// 功能：ELF 退出清理，0x173ac 标记非零时直接返回，否则调用 0x92dc 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x9354
// 组件：speexenc
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000173ac == '\0') {
    FUN_000092dc();
    DAT_000173ac = 1;
    return;
  }
  return;
}
