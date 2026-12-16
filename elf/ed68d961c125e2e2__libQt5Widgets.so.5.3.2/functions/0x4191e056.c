// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4191c8f4、FUN_418cd85a、FUN_4191c8d0、QAbstractItemModel::beginRemoveRows、FUN_4192066e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4191e056
// 地址：0x4191e056
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191e056(int param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  QModelIndex *pQVar4;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;

  if (param_3 != -1) {
    pQVar4 = *(QModelIndex **)(param_1 + 4);
    iStack_28 = param_1;
    iStack_24 = param_2;
    iStack_20 = param_3;
    uStack_1c = param_4;
    FUN_4191c8f4(&iStack_28,param_1,param_2);
    if ((param_2 == param_1 + 0xc4) || (iVar2 = FUN_418cd85a(&iStack_28), iVar2 != 0)) {
      bVar1 = false;
      iVar2 = FUN_4191c8d0(*(undefined4 *)(param_1 + 0xa8),param_2,param_3);
      QAbstractItemModel::beginRemoveRows(pQVar4,(int)&iStack_28,iVar2);
    }
    else {
      bVar1 = true;
    }
    piVar3 = (int *)FUN_4192066e(param_2 + 8,
                                 *(int *)(param_2 + 0xc) + 0x10 +
                                 (*(int *)(*(int *)(param_2 + 0xc) + 8) + param_3) * 4);
    *(undefined1 *)(*piVar3 + 5) = 0;
    FUN_41920b02(param_2 + 0xc,param_3);
    if (!bVar1) {
      QAbstractItemModel::endRemoveRows();
    }
  }
  return;
}
