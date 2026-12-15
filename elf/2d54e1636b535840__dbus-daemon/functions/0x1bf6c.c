// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000274f8、FUN_0003096c、FUN_0002410c、FUN_0001be80、FUN_000291b8，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB_0001bfba，根据条件分支处理。
// 名称：FUN_0001bf6c
// 地址：0x1bf6c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001bf6c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_2c;
  undefined4 local_28 [4];

  iVar1 = FUN_000274f8(param_3,param_4,0);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_0003096c(local_28);
  if (iVar1 == 0) {
    FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    return 0;
  }
  iVar1 = FUN_0001be80(local_28);
  if (iVar1 != 0) {
    local_2c = local_28[0];
    iVar1 = FUN_000291b8(param_3);
    if (iVar1 != 0) {
      iVar2 = FUN_00028570(iVar1,0x73,&local_2c,0);
      if ((iVar2 != 0) && (iVar2 = FUN_000193fc(param_2,param_1,iVar1), iVar2 != 0)) {
        FUN_00026440(iVar1);
        FUN_000309b0(local_28);
        return 1;
      }
      FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                   "Memory allocation failure in message bus");
      FUN_00026440(iVar1);
      goto LAB_0001bfba;
    }
  }
  FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
               "Memory allocation failure in message bus");
LAB_0001bfba:
  FUN_000309b0(local_28);
  return 0;
}
