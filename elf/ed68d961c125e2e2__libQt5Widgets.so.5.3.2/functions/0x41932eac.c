// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAbstractItemView::rootIndex、QPersistentModelIndex::QPersistentModelIndex、FUN_419355d4、FUN_41935382、QHashData::rehash，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41932eac
// 地址：0x41932eac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41932eac(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  QPersistentModelIndex aQStack_40 [4];
  int local_3c;
  undefined1 auStack_38 [16];
  QModelIndex aQStack_28 [16];

  iVar5 = *(int *)(param_1 + 4);
  piVar4 = *(int **)(iVar5 + 0x18c);
  pcVar6 = *(code **)(*piVar4 + 0x30);
  QAbstractItemView::rootIndex();
  iVar3 = iVar5 + 0x2dc;
  (*pcVar6)(aQStack_28,piVar4,param_2,0,auStack_38);
  QPersistentModelIndex::QPersistentModelIndex(aQStack_40,aQStack_28);
  FUN_419355d4(iVar3);
  piVar4 = (int *)FUN_41935382(iVar3,aQStack_40,&local_3c);
  iVar1 = *piVar4;
  if (iVar1 == *(int *)(iVar5 + 0x2dc)) {
    if (*(int *)(iVar1 + 0x18) <= *(int *)(iVar1 + 0xc)) {
      QHashData::rehash(iVar1);
      piVar4 = (int *)FUN_41935382(iVar3,aQStack_40,&local_3c);
    }
    piVar2 = (int *)QHashData::allocateNode(*(int *)(iVar5 + 0x2dc));
    *piVar2 = *piVar4;
    piVar2[1] = local_3c;
    QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)(piVar2 + 2),aQStack_40);
    iVar1 = *(int *)(iVar5 + 0x2dc);
    *piVar4 = (int)piVar2;
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  }
  QPersistentModelIndex::~QPersistentModelIndex(aQStack_40);
  return;
}
