// 功能：功能未能确认；可见将 1 写入 DAT_000157ec 的操作。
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
