// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d7dc，使用字符串 "%spid=%lu"，并访问全局量 LAB_4201d59e，根据条件分支处理。
// 名称：FUN_4201d574
// 地址：0x4201d574
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4201d574(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;

  if (*(int *)(param_1 + 4) == -1) {
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 == -1) {
      iVar2 = *(int *)(param_1 + 0xc);
      if (iVar2 == 0) {
        return true;
      }
      pcVar1 = "";
      goto LAB_4201d59e;
    }
    pcVar1 = "";
  }
  else {
    iVar2 = FUN_4202d7dc(param_2,&DAT_42033c9c,*(int *)(param_1 + 4),param_4,param_4);
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 == -1) {
      iVar2 = *(int *)(param_1 + 0xc);
      if (iVar2 == 0) {
        return true;
      }
      pcVar1 = "";
      goto LAB_4201d59e;
    }
    pcVar1 = " ";
  }
  iVar2 = FUN_4202d7dc(param_2,"%spid=%lu",pcVar1,iVar2,param_4);
  if (iVar2 == 0) {
    return false;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 == 0) {
    return true;
  }
  pcVar1 = " ";
LAB_4201d59e:
  iVar2 = FUN_4202d7dc(param_2,"%ssid=%s",pcVar1,iVar2,param_4);
  return iVar2 != 0;
}
