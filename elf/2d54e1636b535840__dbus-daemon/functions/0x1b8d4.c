// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00028814、FUN_000291b8、FUN_000193fc、FUN_0002410c、FUN_00026440，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001b8d4
// 地址：0x1b8d4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b8d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_00028814(param_3);
  uVar3 = 1;
  if (iVar1 == 0) {
    iVar1 = FUN_000291b8(param_3);
    if (iVar1 != 0) {
      iVar2 = FUN_000193fc(param_2,param_1,iVar1);
      if (iVar2 == 0) {
        FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                     "Memory allocation failure in message bus");
        FUN_00026440(iVar1);
        return 0;
      }
      FUN_00026440(iVar1);
      return 1;
    }
    FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    uVar3 = 0;
  }
  return uVar3;
}
