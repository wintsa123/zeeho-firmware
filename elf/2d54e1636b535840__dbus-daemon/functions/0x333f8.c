// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030994、FUN_0002f6fc、FUN_00023fb4、FUN_0002f60c、FUN_0002f650，使用字符串 "/usr/local/var/lib/dbus/machine-id"，根据条件分支处理，返回处理结果。
// 名称：FUN_000333f8
// 地址：0x333f8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000333f8(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [20];

  FUN_00030994(auStack_30,"/usr/local/var/lib/dbus/machine-id");
  iVar1 = FUN_0002f6fc(auStack_30,param_1,0,param_3);
  if (iVar1 == 0) {
    FUN_00023fb4(param_3);
    FUN_00030994(auStack_30,"/etc/machine-id");
    iVar1 = FUN_0002f6fc(auStack_30,param_1,0,param_3);
    if (iVar1 == 0) {
      uVar2 = 0;
      if (param_2 != 0) {
        FUN_00023fb4(param_3);
        FUN_00030994(auStack_30,"/usr/local/var/lib/dbus/machine-id");
        FUN_0002f60c(param_1);
        uVar2 = FUN_0002f650(auStack_30,param_1,param_3);
        return uVar2;
      }
    }
    else {
      FUN_00030994(auStack_30,"/usr/local/var/lib/dbus/machine-id");
      FUN_0002f650(auStack_30,param_1,0);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
