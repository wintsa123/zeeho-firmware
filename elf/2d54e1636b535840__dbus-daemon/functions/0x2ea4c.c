// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc，使用字符串 "dbus_watch_set_data"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_0002ea4c
// 地址：0x2ea4c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002ea4c(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_watch_set_data","watch != NULL","dbus-watch.c",0x286);
  }
  else {
    if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
      (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x18));
    }
    *(undefined4 *)(param_1 + 0x18) = param_2;
    *(undefined4 *)(param_1 + 0x1c) = param_3;
  }
  return;
}
