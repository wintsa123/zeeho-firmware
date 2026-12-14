// 功能：ELF 退出清理，0x157ec 标记非零时直接返回，否则调用 0x9794 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x980c
// 组件：gsettings
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000157ec == '\0') {
    FUN_00009794();
    DAT_000157ec = 1;
    return;
  }
  return;
}
