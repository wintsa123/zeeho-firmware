// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002f548、FUN_0002410c、FUN_0002f9f0、FUN_000305a8，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT_0005935c，根据条件分支处理。
// 名称：FUN_00035a5c
// 地址：0x35a5c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00035a5c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0002f548();
  if (iVar1 == 0) {
    FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c,&DAT_0005935c,param_4);
    return 0;
  }
  iVar2 = FUN_0002f9f0(param_2,iVar1);
  if (iVar2 == 0) {
    FUN_000305a8(iVar1);
    FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c,&DAT_0005935c,param_4);
    return 0;
  }
  return 1;
}
