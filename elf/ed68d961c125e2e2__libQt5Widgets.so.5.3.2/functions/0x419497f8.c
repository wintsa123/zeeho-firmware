// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAbstractItemModel::beginRemoveRows、FUN_4194afe4、FUN_4194b204、QListData::remove、QAbstractItemModel::endRemoveRows，操作全局量 LAB_41949894，根据条件分支处理，包含循环遍历。
// 名称：FUN_419497f8
// 地址：0x419497f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419497f8(QModelIndex *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  QModelIndex *pQVar6;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  if (param_2 != 0) {
    iVar2 = *(int *)(param_1 + 8);
    pQVar6 = param_1 + 8;
    iVar4 = *(int *)(iVar2 + 8);
    if (*(int *)(iVar2 + 0xc) - iVar4 < 1) {
LAB_41949894:
      iVar2 = -1;
    }
    else {
      iVar3 = iVar2 + 0x10;
      piVar1 = (int *)(iVar3 + iVar4 * 4);
      do {
        piVar5 = piVar1;
        if ((int *)(iVar3 + *(int *)(iVar2 + 0xc) * 4) == piVar5) goto LAB_41949894;
        piVar1 = piVar5 + 1;
      } while (*piVar5 != param_2);
      iVar2 = (int)piVar5 - (iVar3 + iVar4 * 4) >> 2;
    }
    local_20 = 0;
    uStack_1c = 0;
    local_28 = 0xffffffff;
    uStack_24 = 0xffffffff;
    QAbstractItemModel::beginRemoveRows(param_1,(int)&local_28,iVar2);
    piVar1 = (int *)FUN_4194afe4(pQVar6,iVar2);
    *(undefined4 *)(*(int *)(*piVar1 + 0x10) + 8) = 0xffffffff;
    piVar1 = (int *)FUN_4194afe4(pQVar6,iVar2);
    *(undefined4 *)(*piVar1 + 0xc) = 0;
    if (-1 < iVar2) {
      if (iVar2 < *(int *)(*(int *)(param_1 + 8) + 0xc) - *(int *)(*(int *)(param_1 + 8) + 8)) {
        FUN_4194b204(pQVar6);
        QListData::remove((int)pQVar6);
      }
    }
    QAbstractItemModel::endRemoveRows();
  }
  return;
}
