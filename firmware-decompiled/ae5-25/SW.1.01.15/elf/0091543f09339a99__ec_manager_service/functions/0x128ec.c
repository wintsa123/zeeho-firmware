// 功能：功能未能确认；函数体调用了 FUN_0001289c。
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
