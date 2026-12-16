// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418a918c
// 地址：0x418a918c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418a918c(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar4 = *(int *)(param_2 + 0x1c);
  if (iVar4 == 0) {
    iVar4 = param_3[1];
    iVar2 = param_3[2];
    iVar5 = param_3[3];
    *param_1 = *param_3;
    param_1[1] = iVar4;
    param_1[2] = iVar2;
    param_1[3] = iVar5;
  }
  else {
    iVar2 = param_3[1];
    iVar5 = *(int *)(iVar4 + 4);
    iVar7 = *(int *)(iVar4 + 8);
    iVar6 = *(int *)(iVar4 + 0xc);
    iVar1 = param_3[2];
    iVar3 = param_3[3];
    *param_1 = *param_3 + *(int *)(iVar4 + 0x10);
    param_1[1] = iVar2 + iVar5;
    param_1[2] = iVar1 - iVar7;
    param_1[3] = iVar3 - iVar6;
  }
  return param_1;
}
