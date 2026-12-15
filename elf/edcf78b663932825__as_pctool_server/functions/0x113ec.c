// 功能：ELF 退出清理，0x28148 标记非零时直接返回，否则调用 0x1139c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x113ec
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00028148 == '\0') {
    FUN_0001139c();
    DAT_00028148 = '\x01';
  }
  return;
}
