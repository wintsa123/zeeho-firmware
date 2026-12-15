// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractItemView::rootIndex、QPersistentModelIndex::QPersistentModelIndex、FUN_419356cc、QPersistentModelIndex::~QPersistentModelIndex，读写参数对象字段。
// 名称：FUN_41932e28
// 地址：0x41932e28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41932e28(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  QPersistentModelIndex aQStack_3c [4];
  undefined1 auStack_38 [16];
  QModelIndex aQStack_28 [16];

  iVar1 = *(int *)(param_1 + 4);
  piVar2 = *(int **)(iVar1 + 0x18c);
  pcVar3 = *(code **)(*piVar2 + 0x30);
  QAbstractItemView::rootIndex();
  (*pcVar3)(aQStack_28,piVar2,param_2,0,auStack_38);
  QPersistentModelIndex::QPersistentModelIndex(aQStack_3c,aQStack_28);
  FUN_419356cc(iVar1 + 0x2dc,aQStack_3c);
  QPersistentModelIndex::~QPersistentModelIndex(aQStack_3c);
  return;
}
