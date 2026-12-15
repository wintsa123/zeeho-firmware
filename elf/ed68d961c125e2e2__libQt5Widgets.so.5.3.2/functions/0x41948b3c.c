// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41948a4c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41948b3c
// 地址：0x41948b3c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41948b3c(undefined4 *param_1,undefined4 *param_2,int *param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *local_24;
  int *piStack_20;

  param_2 = (undefined4 *)*param_2;
  iVar2 = *param_3 - (int)param_2 >> 2;
  piStack_20 = param_3;
  if (param_4 == 0) {
    while (0 < iVar2) {
      iVar3 = iVar2 >> 1;
      local_24 = param_2;
      FUN_41948a4c(&local_24,iVar3);
      iVar1 = (**(code **)(*(int *)*local_24 + 0x18))((int *)*local_24,param_5);
      if (iVar1 != 0) {
        param_2 = local_24 + 1;
        iVar3 = (iVar2 - iVar3) + -1;
      }
      iVar2 = iVar3;
    }
  }
  else {
    while (0 < iVar2) {
      iVar3 = iVar2 >> 1;
      local_24 = param_2;
      FUN_41948a4c(&local_24,iVar3);
      iVar1 = (**(code **)(*param_5 + 0x18))(param_5,*local_24);
      if (iVar1 != 0) {
        param_2 = local_24 + 1;
        iVar3 = (iVar2 - iVar3) + -1;
      }
      iVar2 = iVar3;
    }
  }
  *param_1 = param_2;
  return param_1;
}
