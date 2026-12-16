// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0002cfcc、FUN_0002e790、FUN_0001f900，使用字符串 "dbus_connection_set_watch_functions"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00020428
// 地址：0x20428
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4
FUN_00020428(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_set_watch_functions","connection != NULL",
                 "dbus-connection.c",0x1347);
    return 0;
  }
  FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  uVar1 = FUN_0002e790(*(undefined4 *)(param_1 + 0x38),param_2,param_3,param_4,param_5,param_6);
  FUN_0001f900(param_1);
  return uVar1;
}
