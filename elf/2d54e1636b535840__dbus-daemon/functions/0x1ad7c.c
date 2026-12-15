// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001ab50、FUN_000291b8、FUN_0002410c、FUN_00020760、FUN_00024214，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT_00040774，根据条件分支处理。
// 名称：FUN_0001ad7c
// 地址：0x1ad7c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ad7c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar1 = FUN_0001ab50(param_1,param_3,&DAT_00040774,&local_1c,param_4);
  if (iVar1 != 0) {
    iVar2 = FUN_000291b8(param_3);
    if (iVar2 == 0) {
      FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                   "Memory allocation failure in message bus");
      return 0;
    }
    iVar1 = FUN_00020760(iVar1,&local_24);
    if (iVar1 == 0) {
      FUN_00024214(param_4,"org.freedesktop.DBus.Error.Failed","Could not determine UID for \'%s\'",
                   local_1c);
    }
    else {
      local_20 = local_24;
      iVar1 = FUN_00028570(iVar2,0x75,&local_20,0);
      if ((iVar1 != 0) && (iVar1 = FUN_000193fc(param_2,param_1,iVar2), iVar1 != 0)) {
        FUN_00026440(iVar2);
        return 1;
      }
      FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                   "Memory allocation failure in message bus");
    }
    FUN_00026440(iVar2);
  }
  return 0;
}
