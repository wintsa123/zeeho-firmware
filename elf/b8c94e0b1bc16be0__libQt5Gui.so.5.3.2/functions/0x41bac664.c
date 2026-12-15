// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41babf24、FUN_41bade7c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41bac664
// 地址：0x41bac664
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41bac664(int *param_1,int *param_2,int param_3,int *param_4,int *param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = *param_1;
  iVar3 = *(int *)(iVar4 + 8);
  iVar5 = iVar3 + param_3 * 8;
  iVar2 = iVar3 + param_6 * 8;
  iVar1 = FUN_41babf24(iVar5,param_4,param_5);
  if (iVar1 == 0) {
    param_2[2] = param_3;
    *(undefined1 *)(param_2 + 10) = 3;
    param_2[3] = *(int *)(iVar4 + 4);
    param_2[4] = *(int *)(iVar4 + 4) + 1;
    param_2[5] = param_6;
    *param_2 = *param_4 + *(int *)(iVar3 + param_3 * 8) + *param_5 + *(int *)(iVar3 + param_6 * 8)
               >> 2;
    param_2[1] = *(int *)(iVar5 + 4) + param_4[1] + param_5[1] + *(int *)(iVar2 + 4) >> 2;
    FUN_41bade7c(iVar4,param_4);
    FUN_41bade7c(*param_1,param_5);
  }
  else {
    *(undefined1 *)(param_2 + 10) = 1;
    param_2[2] = param_3;
    param_2[3] = param_6;
    *param_2 = *(int *)(iVar3 + param_3 * 8) + *(int *)(iVar3 + param_6 * 8) >> 1;
    param_2[1] = *(int *)(iVar5 + 4) + *(int *)(iVar2 + 4) >> 1;
  }
  return iVar1 == 0;
}
