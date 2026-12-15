// 功能：QItemSelectionModel：设置 当前索引。
// 名称：setCurrentIndex
// 地址：0x41581fd8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionModel::setCurrentIndex(QModelIndex const&,
   QFlags<QItemSelectionModel::SelectionFlag>) */

void __thiscall
QItemSelectionModel::setCurrentIndex(QItemSelectionModel *this,QModelIndex *param_1,int param_3)

{
  QModelIndex *pQVar1;
  int iVar2;
  QModelIndex *pQVar3;
  int iVar4;
  QPersistentModelIndex *this_00;
  code *pcVar5;
  QPersistentModelIndex aQStack_3c [4];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];

  this_00 = (QPersistentModelIndex *)(*(int *)(this + 4) + 0x50);
  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
  iVar2 = FUN_4157fc28(param_1,pQVar1);
  if (iVar2 != 0) {
    if (param_3 == 0) {
      return;
    }
    (**(code **)(*(int *)this + 0x34))(this,param_1,param_3);
    return;
  }
  QPersistentModelIndex::QPersistentModelIndex(aQStack_3c,this_00);
  QPersistentModelIndex::operator=(this_00,param_1);
  if (param_3 != 0) {
    pcVar5 = *(code **)(*(int *)this + 0x34);
    pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
    (*pcVar5)(this,pQVar1,param_3);
  }
  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
  pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_3c);
  currentChanged(this,pQVar1,pQVar3);
  iVar2 = QPersistentModelIndex::row(this_00);
  iVar4 = QPersistentModelIndex::row(aQStack_3c);
  if (iVar2 == iVar4) {
    QPersistentModelIndex::parent();
    QPersistentModelIndex::parent();
    iVar2 = FUN_4158552c(auStack_38,auStack_28);
    if (iVar2 != 0) goto LAB_41582062;
  }
  else {
LAB_41582062:
    pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
    pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_3c);
    currentRowChanged(this,pQVar1,pQVar3);
  }
  iVar2 = QPersistentModelIndex::column(this_00);
  iVar4 = QPersistentModelIndex::column(aQStack_3c);
  if (iVar2 == iVar4) {
    QPersistentModelIndex::parent();
    QPersistentModelIndex::parent();
    iVar2 = FUN_4158552c(auStack_38,auStack_28);
    if (iVar2 == 0) goto LAB_415820ec;
  }
  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
  pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_3c);
  currentColumnChanged(this,pQVar1,pQVar3);
LAB_415820ec:
  QPersistentModelIndex::~QPersistentModelIndex(aQStack_3c);
  return;
}
