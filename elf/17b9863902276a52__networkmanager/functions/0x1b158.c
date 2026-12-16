// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017c9c、FUN_0001ab4e、FUN_000229bc、FUN_0001ab64、FUN_00022030，使用字符串 "WifiManagerImpl"，并访问全局量 DAT_000276a1，根据条件分支处理。
// 名称：FUN_0001b158
// 地址：0x1b158
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int FUN_0001b158(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_30 [28];

  FUN_00017c9c(auStack_30,"WifiManagerImpl","WifiManagerImpl","setWifiApAttribute",0);
  iVar1 = FUN_0001ab4e(&DAT_000276a1,param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_000229bc(*(undefined4 *)(param_1 + 4),param_2,param_3);
    if (iVar1 != 0) goto LAB_0001b190;
  }
  else {
    FUN_0001ab64(param_1,param_3);
  }
  iVar1 = FUN_00022030(*(undefined4 *)(param_1 + 4));
LAB_0001b190:
  FUN_00017d80(auStack_30);
  return iVar1;
}
