// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003096c、FUN_0002410c、FUN_0002f62c、FUN_00030cb4、FUN_00031728，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT_0005935c，根据条件分支处理。
// 名称：FUN_0002f650
// 地址：0x2f650
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f650(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_30 [20];

  iVar1 = FUN_0003096c(auStack_30);
  if (iVar1 == 0) {
    FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
    return 0;
  }
  iVar1 = FUN_0002f62c(param_2,auStack_30);
  if (iVar1 == 0) {
    FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
  }
  else {
    iVar1 = FUN_00030cb4(auStack_30,10);
    if (iVar1 == 0) {
      FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
    }
    else {
      iVar1 = FUN_00031728(auStack_30,param_1,1,param_3);
      if (iVar1 != 0) {
        FUN_000309b0(auStack_30);
        return 1;
      }
    }
  }
  FUN_000309b0(auStack_30);
  return 0;
}
