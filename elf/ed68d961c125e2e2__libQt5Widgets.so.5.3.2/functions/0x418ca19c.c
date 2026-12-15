// 功能：QComboBox：设置 ItemIcon。
// 名称：setItemIcon
// 地址：0x418ca19c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::setItemIcon(int, QIcon const&) */

void QComboBox::setItemIcon(int param_1,QIcon *param_2)

{
  QModelIndex *pQVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 uVar6;
  QIcon aQStack_40 [16];
  undefined1 auStack_30 [16];

  iVar3 = *(int *)(param_1 + 4);
  piVar4 = *(int **)(iVar3 + 0x100);
  uVar6 = *(undefined4 *)(iVar3 + 300);
  pcVar5 = *(code **)(*piVar4 + 0x30);
  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(iVar3 + 0x160));
  (*pcVar5)(auStack_30,piVar4,param_2,uVar6,pQVar1);
  iVar2 = FUN_418cd85a(auStack_30);
  if (iVar2 != 0) {
    piVar4 = *(int **)(iVar3 + 0x100);
    pcVar5 = *(code **)(*piVar4 + 0x4c);
    QIcon::operator_cast_to_QVariant(aQStack_40);
    (*pcVar5)(piVar4,auStack_30,aQStack_40,1);
    ::QVariant::~QVariant((QVariant *)aQStack_40);
  }
  return;
}
