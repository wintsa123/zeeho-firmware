// 功能：实现 selectColumn：查询、读取或获取所需数据；调用 block、QTableView::selectColumn、QAbstractItemView::selectionBehavior、QAbstractItemView::selectionMode、QPersistentModelIndex::operator_cast_to_QModelIndex_，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：selectColumn
// 地址：0x41938760
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41938636) */
/* QTableView::selectColumn(int) */

void __thiscall QTableView::selectColumn(QTableView *this,int param_1)

{
  int iVar1;
  QModelIndex *pQVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  QAbstractItemView *this_00;
  int *piVar7;
  code *pcVar8;
  QPersistentModelIndex *this_01;
  undefined1 auStack_88 [16];
  QModelIndex aQStack_78 [4];
  int local_74;
  QModelIndex aQStack_68 [4];
  int local_64;
  QRect aQStack_58 [16];
  undefined1 auStack_48 [16];
  QItemSelection aQStack_38 [20];

  iVar5 = *(int *)(this + 4);
  this_00 = *(QAbstractItemView **)(iVar5 + 4);
  iVar1 = QAbstractItemView::selectionBehavior(this_00);
  if ((iVar1 != 1) &&
     (((iVar1 = QAbstractItemView::selectionMode(this_00), iVar1 != 1 ||
       (iVar1 = QAbstractItemView::selectionBehavior(this_00), iVar1 != 0)) && (-1 < param_1)))) {
    piVar7 = *(int **)(iVar5 + 0x18c);
    this_01 = (QPersistentModelIndex *)(iVar5 + 0x1f0);
    pcVar8 = *(code **)(*piVar7 + 0x40);
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_01);
    iVar1 = (*pcVar8)(piVar7,pQVar2);
    if (param_1 < iVar1) {
      uVar3 = QHeaderView::logicalIndexAt(*(QHeaderView **)(iVar5 + 0x2c0),0);
      piVar7 = *(int **)(iVar5 + 0x18c);
      pcVar8 = *(code **)(*piVar7 + 0x30);
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_01);
      (*pcVar8)(auStack_88,piVar7,uVar3,param_1,pQVar2);
      uVar4 = (**(code **)(*(int *)this_00 + 0x164))(this_00,auStack_88,0);
      piVar7 = (int *)FUN_4186e0fe(iVar5 + 0x1a0);
      (**(code **)(*piVar7 + 0x30))(piVar7,auStack_88,0);
      if ((-1 < (int)(uVar4 << 0x1b)) ||
         (iVar1 = QAbstractItemView::selectionMode(this_00), iVar1 == 1)) {
        *(int *)(iVar5 + 0x2a8) = param_1;
      }
      iVar1 = QAbstractItemView::selectionMode(this_00);
      if ((iVar1 != 1) && ((int)(uVar4 << 0x1c) < 0)) {
        QAbstractItemView::selectionModel(*(QAbstractItemView **)(iVar5 + 700));
        QItemSelectionModel::selectedColumns((int)aQStack_38);
        iVar1 = FUN_4193bd4a(aQStack_38,auStack_88);
        if (iVar1 == 0) {
          uVar3 = 2;
        }
        else {
          uVar3 = 4;
        }
        *(undefined4 *)(iVar5 + 0x1a8) = uVar3;
        FUN_418cdada(aQStack_38);
        uVar4 = uVar4 & 0xfffffff7 | *(uint *)(iVar5 + 0x1a8);
      }
      piVar7 = *(int **)(iVar5 + 0x18c);
      pcVar8 = *(code **)(*piVar7 + 0x30);
      uVar3 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar5 + 0x2c0),0);
      iVar1 = *(int *)(iVar5 + 0x2a8);
      if (param_1 <= *(int *)(iVar5 + 0x2a8)) {
        iVar1 = param_1;
      }
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_01);
      (*pcVar8)(aQStack_78,piVar7,uVar3,iVar1,pQVar2);
      piVar7 = *(int **)(iVar5 + 0x18c);
      pcVar8 = *(code **)(*piVar7 + 0x30);
      pcVar6 = *(code **)(*piVar7 + 0x3c);
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_01);
      iVar1 = (*pcVar6)(piVar7,pQVar2);
      uVar3 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar5 + 0x2c0),iVar1 + -1);
      if (param_1 < *(int *)(iVar5 + 0x2a8)) {
        param_1 = *(int *)(iVar5 + 0x2a8);
      }
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_01);
      (*pcVar8)(aQStack_68,piVar7,uVar3,param_1,pQVar2);
      iVar1 = QHeaderView::sectionsMoved(*(QHeaderView **)(iVar5 + 700));
      if (((iVar1 == 0) || (local_74 == local_64)) &&
         (iVar1 = QHeaderView::sectionsMoved(*(QHeaderView **)(iVar5 + 0x2c0)), iVar1 == 0)) {
        piVar7 = (int *)FUN_4186e0fe(iVar5 + 0x1a0);
        pcVar8 = *(code **)(*piVar7 + 0x38);
        QItemSelection::QItemSelection(aQStack_38,aQStack_78,aQStack_68);
        (*pcVar8)(piVar7,aQStack_38,uVar4);
        FUN_4192985c(aQStack_38);
      }
      else {
        pcVar8 = *(code **)(*(int *)this_00 + 0x154);
        (**(code **)(*(int *)this_00 + 0xe4))(aQStack_58,this_00,aQStack_78);
        (**(code **)(*(int *)this_00 + 0xe4))(auStack_48,this_00,aQStack_68);
        QRect::operator|((QRect *)aQStack_38,aQStack_58);
        (*pcVar8)(this_00,aQStack_38,uVar4);
      }
    }
  }
  return;
}
