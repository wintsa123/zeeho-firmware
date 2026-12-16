// 功能：内部函数：作为内部辅助例程执行数据处理；调用 qEnvironmentVariableIsSet、dbus_shutdown，使用字符串 "QDBUS_FORCE_SHUTDOWN"，根据条件分支处理，返回处理结果。
// 名称：FUN_000400b8
// 地址：0x400b8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_000400b8(undefined4 param_1)

{
  int iVar1;

  iVar1 = qEnvironmentVariableIsSet("QDBUS_FORCE_SHUTDOWN");
  if (iVar1 != 0) {
    dbus_shutdown();
  }
  return param_1;
}
