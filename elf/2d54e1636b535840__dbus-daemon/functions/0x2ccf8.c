// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cb74、FUN_0002f4dc、dbus_type_is_valid，使用字符串 "dbus_type_is_fixed"，并访问全局量 DAT_00059358，按多分支选择处理路径。
// 名称：FUN_0002ccf8
// 地址：0x2ccf8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ccf8(int param_1)

{
  int iVar1;

  iVar1 = FUN_0002cb74();
  if (iVar1 != 0) {
    switch(param_1) {
    case 0x62:
    case 100:
    case 0x68:
    case 0x69:
    case 0x6e:
    case 0x71:
    case 0x74:
    case 0x75:
    case 0x78:
    case 0x79:
      return 1;
    default:
      return 0;
    }
  }
  if (param_1 == 0) {
    return 0;
  }
  FUN_0002f4dc(DAT_00059358,"dbus_type_is_fixed",
               "dbus_type_is_valid (typecode) || typecode == DBUS_TYPE_INVALID","dbus-signature.c",
               0x160);
  return 0;
}
