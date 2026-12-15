// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImage::rect、QCursor::pos，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c326
// 地址：0x1c326
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

int * FUN_0001c326(int *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *local_30;
  int local_2c;
  int local_28;
  int local_24;

  local_30 = param_1;
  local_2c = param_2;
  local_28 = param_3;
  local_24 = param_4;
  QImage::rect();
  piVar1 = local_30;
  iVar4 = *(int *)(*(int *)(param_2 + 0x30) + 0x10);
  iVar3 = *(int *)(*(int *)(param_2 + 0x30) + 0x14);
  iVar5 = local_24 - iVar3;
  iVar3 = local_2c - iVar3;
  iVar6 = local_28 - iVar4;
  QCursor::pos();
  piVar2 = local_30;
  iVar3 = iVar3 + local_2c;
  iVar5 = iVar5 + local_2c;
  (**(code **)(**(int **)(param_2 + 8) + 0x30))(&local_30);
  *param_1 = (int)piVar2 + (int)piVar1 + (-(int)local_30 - iVar4);
  param_1[1] = iVar3 - local_2c;
  param_1[2] = (int)piVar2 + (iVar6 - (int)local_30);
  param_1[3] = iVar5 - local_2c;
  return param_1;
}
