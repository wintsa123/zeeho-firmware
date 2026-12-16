// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001ab50、FUN_000291b8、FUN_0002410c、FUN_00018ea4、FUN_00024214，使用字符串 "security context"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001af00
// 地址：0x1af00
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001af00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c;

  iVar1 = FUN_0001ab50(param_1,param_3,"security context",&local_1c,param_4);
  if (iVar1 != 0) {
    iVar2 = FUN_000291b8(param_3);
    if (iVar2 == 0) {
      FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                   "Memory allocation failure in message bus");
      return 0;
    }
    iVar1 = FUN_00018ea4(iVar1);
    if (iVar1 == 0) {
      FUN_00024214(param_4,"org.freedesktop.DBus.Error.SELinuxSecurityContextUnknown",
                   "Could not determine security context for \'%s\'",local_1c);
    }
    else {
      iVar1 = FUN_0001d1a0(iVar2,iVar1,param_4);
      if (iVar1 != 0) {
        iVar1 = FUN_000193fc(param_2,param_1,iVar2);
        if (iVar1 != 0) {
          FUN_00026440(iVar2);
          return 1;
        }
        FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                     "Memory allocation failure in message bus");
      }
    }
    FUN_00026440(iVar2);
  }
  return 0;
}
