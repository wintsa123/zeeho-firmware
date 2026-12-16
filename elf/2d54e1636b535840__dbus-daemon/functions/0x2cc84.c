// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cb74、FUN_0002f4dc、dbus_type_is_valid，使用字符串 "dbus_type_is_basic"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_0002cc84
// 地址：0x2cc84
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0002cc84(uint param_1)

{
  int iVar1;

  iVar1 = FUN_0002cb74();
  if (iVar1 == 0) {
    if (param_1 == 0) {
      return false;
    }
    FUN_0002f4dc(DAT_00059358,"dbus_type_is_basic",
                 "dbus_type_is_valid (typecode) || typecode == DBUS_TYPE_INVALID","dbus-signature.c"
                 ,0x141);
    return false;
  }
  if ((param_1 == 0) || ((param_1 & 0xfffffffb) == 0x72)) {
    return false;
  }
  return (param_1 & 0xfffffffb) != 0x61;
}
