// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003096c、FUN_0002410c、FUN_00030b60、FUN_00030994、FUN_00031e84，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT_0005935c，根据条件分支处理。
// 名称：FUN_000366b4
// 地址：0x366b4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000366b4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [16];
  undefined4 local_28 [4];

  iVar1 = FUN_0003096c(local_28);
  if (iVar1 == 0) {
    FUN_0002410c(param_2,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
    return 0;
  }
  iVar1 = FUN_00030b60(local_28,"/var/run/console/");
  if (iVar1 == 0) {
    FUN_0002410c(param_2,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
    uVar2 = 0;
  }
  else {
    FUN_00030994(auStack_38,param_1);
    iVar1 = FUN_00031e84(local_28,auStack_38);
    if (iVar1 == 0) {
      FUN_0002410c(param_2,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_000366a4(local_28[0]);
    }
  }
  FUN_000309b0(local_28);
  return uVar2;
}
