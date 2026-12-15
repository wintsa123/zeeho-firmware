// 功能：实现 sizeHintForRow：检查条件或比较数据并返回判断结果；调用 QTableView::sizeHintForRow、QAbstractItemView::model、QWidget::ensurePolished、QHeaderView::resizeContentsPrecision、QHeaderView::visualIndexAt，操作全局量 LAB_41939fc8，根据条件分支处理，包含循环遍历。
// 名称：sizeHintForRow
// 地址：0x41939e9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::sizeHintForRow(int) const */

int __thiscall QTableView::sizeHintForRow(QTableView *this,int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  QModelIndex *pQVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  code *pcVar10;
  uint uVar11;
  uint uVar12;
  QPersistentModelIndex *this_00;
  uint local_ec;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_ac [136];

  iVar8 = *(int *)(this + 4);
  iVar1 = QAbstractItemView::model((QAbstractItemView *)this);
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    this_00 = (QPersistentModelIndex *)(iVar8 + 0x1f0);
    QWidget::ensurePolished((QWidget *)this);
    uVar2 = QHeaderView::resizeContentsPrecision(*(QHeaderView **)(iVar8 + 0x2c0));
    local_ec = QHeaderView::visualIndexAt(*(QHeaderView **)(iVar8 + 700),0);
    local_ec = local_ec & ~((int)local_ec >> 0x1f);
    iVar1 = *(int *)(*(int *)(iVar8 + 0x150) + 0x14);
    iVar3 = QHeaderView::visualIndexAt
                      (*(QHeaderView **)(iVar8 + 700),
                       (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + 1);
    if (iVar3 == -1) {
      piVar9 = *(int **)(iVar8 + 0x18c);
      pcVar10 = *(code **)(*piVar9 + 0x40);
      pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
      iVar3 = (*pcVar10)(piVar9,pQVar4);
      iVar3 = iVar3 + -1;
    }
    uVar12 = 0;
    iVar1 = 0;
    FUN_41924586(auStack_ac,iVar8);
    local_bc = 0xffffffff;
    uStack_b8 = 0xffffffff;
    uStack_b4 = 0;
    uStack_b0 = 0;
    for (uVar11 = local_ec; (int)uVar11 <= iVar3; uVar11 = uVar11 + 1) {
      iVar5 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar8 + 700),uVar11);
      iVar6 = QHeaderView::isSectionHidden(*(QHeaderView **)(iVar8 + 700),iVar5);
      if (iVar6 == 0) {
        piVar9 = *(int **)(iVar8 + 0x18c);
        uVar12 = uVar12 + 1;
        pcVar10 = *(code **)(*piVar9 + 0x30);
        pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
        (*pcVar10)(&local_d0,piVar9,param_1,iVar5,pQVar4);
        local_bc = local_d0;
        uStack_b8 = uStack_cc;
        uStack_b4 = uStack_c8;
        uStack_b0 = uStack_c4;
        iVar1 = FUN_41939dd0(iVar8,&local_bc,iVar1,auStack_ac);
        if (uVar2 == uVar12) break;
      }
    }
    piVar9 = *(int **)(iVar8 + 0x18c);
    pcVar10 = *(code **)(*piVar9 + 0x40);
    pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
    iVar3 = (*pcVar10)(piVar9,pQVar4);
    if (uVar2 != 0) {
      iVar3 = iVar3 + -1;
      iVar5 = uVar11 - 1;
LAB_41939fc8:
      do {
        if ((uVar12 == uVar2) || ((local_ec == 0 && (iVar3 <= iVar5)))) break;
        if ((((uVar12 & 1) == 0) || (local_ec == 0)) && (iVar5 != iVar3)) {
          do {
            if (iVar3 <= iVar5) goto LAB_41939fc8;
            iVar5 = iVar5 + 1;
            iVar6 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar8 + 700),iVar5);
            iVar7 = QHeaderView::isSectionHidden(*(QHeaderView **)(iVar8 + 700),iVar6);
          } while (iVar7 != 0);
        }
        else {
          do {
            if (local_ec == 0) goto LAB_41939fc8;
            local_ec = local_ec - 1;
            iVar6 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar8 + 700),local_ec);
            iVar7 = QHeaderView::isSectionHidden(*(QHeaderView **)(iVar8 + 700),iVar6);
          } while (iVar7 != 0);
        }
        if (-1 < iVar6) {
          piVar9 = *(int **)(iVar8 + 0x18c);
          uVar12 = uVar12 + 1;
          pcVar10 = *(code **)(*piVar9 + 0x30);
          pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
          (*pcVar10)(&local_d0,piVar9,param_1,iVar6,pQVar4);
          local_bc = local_d0;
          uStack_b8 = uStack_cc;
          uStack_b4 = uStack_c8;
          uStack_b0 = uStack_c4;
          iVar1 = FUN_41939dd0(iVar8,&local_bc,iVar1,auStack_ac);
        }
      } while( true );
    }
    if (*(char *)(iVar8 + 0x29c) != '\0') {
      iVar1 = iVar1 + 1;
    }
    FUN_418a7cdc(auStack_ac);
  }
  return iVar1;
}
