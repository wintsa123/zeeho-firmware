// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4191c8f4、FUN_418cd85a、FUN_41920000、QAbstractItemModel::beginInsertRows、FUN_41898f30，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4191d5e4
// 地址：0x4191d5e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191d5e4(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  QModelIndex *pQVar6;
  int iStack_30;
  int iStack_2c;
  int *piStack_28;
  undefined4 uStack_24;

  pQVar6 = *(QModelIndex **)(param_1 + 4);
  iStack_30 = param_1;
  iStack_2c = param_2;
  piStack_28 = param_3;
  uStack_24 = param_4;
  FUN_4191c8f4(&iStack_30,param_1,param_2);
  if ((param_2 == param_1 + 0xc4) || (iVar2 = FUN_418cd85a(&iStack_30), iVar2 != 0)) {
    iVar2 = FUN_41920000(param_2 + 0xc);
    FUN_41920000(param_3);
    bVar1 = false;
    QAbstractItemModel::beginInsertRows(pQVar6,(int)&iStack_30,iVar2);
  }
  else {
    bVar1 = true;
  }
  if (*(int *)(param_2 + 0x10) == -1) {
    uVar3 = FUN_41920000(param_2 + 0xc);
    *(undefined4 *)(param_2 + 0x10) = uVar3;
  }
  for (iVar2 = 0; iVar4 = FUN_41920000(param_3), iVar2 < iVar4; iVar2 = iVar2 + 1) {
    FUN_41898f30(param_2 + 0xc,*param_3 + 0x10 + (*(int *)(*param_3 + 8) + iVar2) * 4);
    piVar5 = (int *)FUN_4192066e(param_2 + 8,*param_3 + 0x10 + (*(int *)(*param_3 + 8) + iVar2) * 4)
    ;
    *(undefined1 *)(*piVar5 + 5) = 1;
  }
  if (!bVar1) {
    QAbstractItemModel::endInsertRows();
  }
  return;
}
