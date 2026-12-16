// 功能：实现 sibling：处理相关业务逻辑；调用 QStringListModel::sibling、FUN_4157fc0e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sibling
// 地址：0x4158e012
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringListModel::sibling(int, int, QModelIndex const&) const */

int QStringListModel::sibling(int param_1,int param_2,QModelIndex *param_3)

{
  int iVar1;
  int in_r3;
  undefined4 in_stack_00000000;

  iVar1 = FUN_4157fc0e(in_stack_00000000);
  if (((iVar1 == 0) || (in_r3 != 0)) ||
     (*(int *)(*(int *)(param_2 + 8) + 0xc) - *(int *)(*(int *)(param_2 + 8) + 8) <= (int)param_3))
  {
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    *(QModelIndex **)param_1 = param_3;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(int *)(param_1 + 0xc) = param_2;
  }
  return param_1;
}
