// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41babeca、FUN_41bade7c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41bac468
// 地址：0x41bac468
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41bac468(int *param_1,int *param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar2 = *param_1;
  iVar5 = *(int *)(iVar2 + 8);
  iVar4 = iVar5 + param_3 * 8;
  iVar3 = iVar5 + param_5 * 8;
  iVar1 = FUN_41babeca(iVar4,param_4,iVar3,param_4,param_4);
  if (iVar1 == 0) {
    param_2[2] = param_3;
    *(undefined1 *)(param_2 + 10) = 2;
    param_2[3] = *(int *)(iVar2 + 4);
    param_2[4] = param_5;
    *param_2 = (*(int *)(iVar5 + param_3 * 8) + *param_4 + *(int *)(iVar5 + param_5 * 8)) / 3;
    param_2[1] = (*(int *)(iVar3 + 4) + *(int *)(iVar4 + 4) + param_4[1]) / 3;
    FUN_41bade7c(iVar2,param_4);
  }
  else {
    param_2[2] = param_3;
    param_2[3] = param_5;
    *(undefined1 *)(param_2 + 10) = 1;
    *param_2 = *(int *)(iVar5 + param_3 * 8) + *(int *)(iVar5 + param_5 * 8) >> 1;
    param_2[1] = *(int *)(iVar4 + 4) + *(int *)(iVar3 + 4) >> 1;
  }
  return iVar1 == 0;
}
