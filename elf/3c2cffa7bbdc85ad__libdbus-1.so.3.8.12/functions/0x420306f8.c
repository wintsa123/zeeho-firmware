// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202d4dc、dbus_set_error、FUN_4202d6d0、FUN_4202f410、FUN_4202af70，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，根据条件分支处理，返回处理结果。
// 名称：FUN_420306f8
// 地址：0x420306f8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_420306f8(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [20];

  iVar1 = FUN_4202d4dc(auStack_28);
  if (iVar1 == 0) {
    dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory");
    return 0;
  }
  if (param_2 == 0) {
    iVar1 = FUN_4202d6d0(auStack_28,"unix:path=");
  }
  else {
    iVar1 = FUN_4202d6d0(auStack_28,"unix:abstract=");
  }
  if ((iVar1 == 0) || (iVar1 = FUN_4202d6d0(auStack_28,param_1), iVar1 == 0)) {
    dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
  }
  else {
    iVar1 = FUN_4202f410(param_1,param_2,param_3);
    if (-1 < iVar1) {
      iVar2 = FUN_4202af70(iVar1,0,auStack_28);
      if (iVar2 != 0) {
        FUN_4202d520(auStack_28);
        return iVar2;
      }
      dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
      thunk_FUN_4202f2a0(iVar1,0);
    }
  }
  FUN_4202d520(auStack_28);
  return 0;
}
