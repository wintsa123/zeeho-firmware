// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030c6c，使用字符串 "uid=%lu"，并访问全局量 DAT_00047660，根据条件分支处理。
// 名称：FUN_00023cf0
// 地址：0x23cf0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00023cf0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  int iVar2;

  if (*(int *)(param_1 + 4) == -1) {
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 == -1) {
      iVar2 = *(int *)(param_1 + 0xc);
      if (iVar2 == 0) {
        return true;
      }
      puVar1 = &DAT_00047660;
      goto LAB_00023d1a;
    }
    puVar1 = &DAT_00047660;
  }
  else {
    iVar2 = FUN_00030c6c(param_2,"uid=%lu",*(int *)(param_1 + 4),param_4,param_4);
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 == -1) {
      iVar2 = *(int *)(param_1 + 0xc);
      if (iVar2 == 0) {
        return true;
      }
      puVar1 = &DAT_00047660;
      goto LAB_00023d1a;
    }
    puVar1 = &DAT_00040040;
  }
  iVar2 = FUN_00030c6c(param_2,"%spid=%lu",puVar1,iVar2,param_4);
  if (iVar2 == 0) {
    return false;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 == 0) {
    return true;
  }
  puVar1 = &DAT_00040040;
LAB_00023d1a:
  iVar2 = FUN_00030c6c(param_2,"%ssid=%s",puVar1,iVar2,param_4);
  return iVar2 != 0;
}
