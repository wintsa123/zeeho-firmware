// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003096c、FUN_00024214、FUN_00030b60、FUN_000328a0、FUN_0002e400，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，根据条件分支处理，返回处理结果。
// 名称：FUN_00033b88
// 地址：0x33b88
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_00033b88(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [20];

  iVar1 = FUN_0003096c(auStack_28);
  if (iVar1 == 0) {
    FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory");
    return 0;
  }
  if (param_2 == 0) {
    iVar1 = FUN_00030b60(auStack_28,"unix:path=");
  }
  else {
    iVar1 = FUN_00030b60(auStack_28,"unix:abstract=");
  }
  if ((iVar1 == 0) || (iVar1 = FUN_00030b60(auStack_28,param_1), iVar1 == 0)) {
    FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
  }
  else {
    iVar1 = FUN_000328a0(param_1,param_2,param_3);
    if (-1 < iVar1) {
      iVar2 = FUN_0002e400(iVar1,0,auStack_28);
      if (iVar2 != 0) {
        FUN_000309b0(auStack_28);
        return iVar2;
      }
      FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
      thunk_FUN_00032730(iVar1,0);
    }
  }
  FUN_000309b0(auStack_28);
  return 0;
}
