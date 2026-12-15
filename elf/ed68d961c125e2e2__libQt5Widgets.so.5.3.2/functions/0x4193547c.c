// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418cd89c、QPersistentModelIndex::operator_cast_to_QModelIndex_、FUN_418cd874、FUN_419353d4、FUN_419296cc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4193547c
// 地址：0x4193547c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4193547c(undefined4 *param_1,int param_2,int *param_3)

{
  QModelIndex *pQVar1;
  int iVar2;
  undefined1 auStack_3c [16];
  undefined1 auStack_2c [24];

  if (((-1 < *param_3) && (-1 < param_3[1])) && (param_3[3] == *(int *)(param_2 + 0x18c))) {
    FUN_418cd89c(auStack_3c,param_3);
    pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(param_2 + 0x1f0));
    iVar2 = FUN_418cd874(auStack_3c,pQVar1);
    if (((iVar2 != 0) && (*(int *)(param_2 + 0x2e0) == param_3[1])) &&
       (iVar2 = FUN_419353d4(param_2,*param_3), iVar2 == 0)) {
      FUN_419296cc(param_2);
      FUN_41932030(auStack_2c,param_2,param_3);
      FUN_419350bc(param_1,param_2,auStack_2c);
      return param_1;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  return param_1;
}
