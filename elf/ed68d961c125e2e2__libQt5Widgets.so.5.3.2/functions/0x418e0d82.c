// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418e0cbc，操作全局量 LAB_418e0db6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e0d82
// 地址：0x418e0d82
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418e0d82(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_30 [5];

  iVar6 = *param_3;
  iVar5 = param_3[2];
  if (iVar6 <= iVar5) {
    iVar3 = param_3[1];
    iVar4 = param_3[3];
    if (iVar3 <= iVar4) goto LAB_418e0db6;
  }
  iVar3 = 0;
  iVar6 = 0;
  iVar4 = *(int *)(*(int *)(param_2 + 4) + 0x14);
  iVar5 = *(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10);
  iVar4 = *(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14);
LAB_418e0db6:
  FUN_418e0cbc(local_30,param_2);
  iVar1 = *(int *)(param_2 + 0x118);
  iVar2 = (local_30[0] - *(int *)(param_2 + 0x114)) + 2;
  *param_1 = iVar2 + iVar6;
  param_1[1] = iVar3 + iVar1;
  param_1[2] = iVar2 + iVar5;
  param_1[3] = iVar4 + iVar1;
  return param_1;
}
