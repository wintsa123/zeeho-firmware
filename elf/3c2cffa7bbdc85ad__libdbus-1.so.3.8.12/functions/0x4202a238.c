// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dbus_watch_get_socket、FUN_4202c04c、FUN_4202b2d0、FUN_42029fac、FUN_4202b2bc，使用字符串 "Tried to handle an invalidated watch; this wa…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4202a238
// 地址：0x4202a238
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202a238(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14 [2];

  if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
    return 1;
  }
  local_14[0] = param_3;
  iVar1 = dbus_watch_get_socket(param_2);
  if (iVar1 < 0) {
    FUN_4202c04c("Tried to handle an invalidated watch; this watch should have been removed\n");
    return 1;
  }
  FUN_4202b2d0(param_2,local_14);
  FUN_42029fac(param_1);
  FUN_4202b2bc(param_2);
  uVar2 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,param_2,local_14[0]);
  FUN_4202b614(param_2);
  FUN_42029fb4(param_1);
  return uVar2;
}
