// 功能：ELF 退出清理，0x2b294 标记非零时直接返回，否则调用 0x1289c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x128ec
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002b294 == '\0') {
    FUN_0001289c();
    DAT_0002b294 = '\x01';
  }
  return;
}
