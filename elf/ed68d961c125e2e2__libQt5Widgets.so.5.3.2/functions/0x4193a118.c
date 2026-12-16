// 功能：实现 sizeHintForColumn：检查条件或比较数据并返回判断结果；调用 QTableView::sizeHintForColumn、QAbstractItemView::model、QWidget::ensurePolished、QHeaderView::resizeContentsPrecision、QHeaderView::visualIndexAt，操作全局量 LAB_4193a244、LAB_4193a26e，根据条件分支处理，包含循环遍历。
// 名称：sizeHintForColumn
// 地址：0x4193a118
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::sizeHintForColumn(int) const */

int __thiscall QTableView::sizeHintForColumn(QTableView *this,int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  QModelIndex *pQVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  QPersistentModelIndex *this_00;
  int iVar9;
  int *piVar10;
  code *pcVar11;
  uint uVar12;
  uint uVar13;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_ac [136];

  iVar9 = *(int *)(this + 4);
  iVar1 = QAbstractItemView::model((QAbstractItemView *)this);
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    QWidget::ensurePolished((QWidget *)this);
    uVar2 = QHeaderView::resizeContentsPrecision(*(QHeaderView **)(iVar9 + 700));
    uVar3 = QHeaderView::visualIndexAt(*(QHeaderView **)(iVar9 + 0x2c0),0);
    iVar1 = *(int *)(*(int *)(iVar9 + 0x150) + 0x14);
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    iVar4 = QHeaderView::visualIndexAt
                      (*(QHeaderView **)(iVar9 + 0x2c0),
                       (*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14)) + 1);
    iVar1 = FUN_418739be(this,0xf);
    if ((iVar1 == 0) || (iVar4 == -1)) {
      piVar10 = *(int **)(iVar9 + 0x18c);
      pcVar11 = *(code **)(*piVar10 + 0x3c);
      pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(iVar9 + 0x1f0));
      iVar4 = (*pcVar11)(piVar10,pQVar5);
      iVar4 = iVar4 + -1;
    }
    FUN_41924586(auStack_ac,iVar9);
    uVar13 = 0;
    iVar1 = 0;
    local_bc = 0xffffffff;
    uStack_b8 = 0xffffffff;
    uStack_b4 = 0;
    uStack_b0 = 0;
    this_00 = (QPersistentModelIndex *)(iVar9 + 0x1f0);
    for (uVar12 = uVar3; (int)uVar12 <= iVar4; uVar12 = uVar12 + 1) {
      iVar6 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar9 + 0x2c0),uVar12);
      iVar7 = QHeaderView::isSectionHidden(*(QHeaderView **)(iVar9 + 0x2c0),iVar6);
      if (iVar7 == 0) {
        piVar10 = *(int **)(iVar9 + 0x18c);
        uVar13 = uVar13 + 1;
        pcVar11 = *(code **)(*piVar10 + 0x30);
        pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
        (*pcVar11)(&local_d0,piVar10,iVar6,param_1,pQVar5);
        local_bc = local_d0;
        uStack_b8 = uStack_cc;
        uStack_b4 = uStack_c8;
        uStack_b0 = uStack_c4;
        iVar1 = FUN_4193a08c(iVar9,&local_bc,iVar1,auStack_ac);
        if (uVar2 == uVar13) break;
      }
    }
    piVar10 = *(int **)(iVar9 + 0x18c);
    pcVar11 = *(code **)(*piVar10 + 0x3c);
    pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
    iVar4 = (*pcVar11)(piVar10,pQVar5);
    if (uVar2 != 0) {
      iVar6 = uVar12 - 1;
      iVar4 = iVar4 + -1;
LAB_4193a244:
      do {
        if ((uVar13 == uVar2) || ((uVar3 == 0 && (iVar4 <= iVar6)))) break;
        if (((uVar13 & 1) != 0) && (uVar3 != 0)) goto LAB_4193a26e;
        if (iVar6 == iVar4) {
          do {
            if (uVar3 == 0) goto LAB_4193a244;
LAB_4193a26e:
            uVar3 = uVar3 - 1;
            iVar7 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar9 + 0x2c0),uVar3);
            iVar8 = QHeaderView::isSectionHidden(*(QHeaderView **)(iVar9 + 0x2c0),iVar7);
          } while (iVar8 != 0);
        }
        else {
          do {
            if (iVar4 <= iVar6) goto LAB_4193a244;
            iVar6 = iVar6 + 1;
            iVar7 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar9 + 0x2c0),iVar6);
            iVar8 = QHeaderView::isSectionHidden(*(QHeaderView **)(iVar9 + 0x2c0),iVar7);
          } while (iVar8 != 0);
        }
        if (-1 < iVar7) {
          piVar10 = *(int **)(iVar9 + 0x18c);
          uVar13 = uVar13 + 1;
          pcVar11 = *(code **)(*piVar10 + 0x30);
          pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
          (*pcVar11)(&local_d0,piVar10,iVar7,param_1,pQVar5);
          local_bc = local_d0;
          uStack_b8 = uStack_cc;
          uStack_b4 = uStack_c8;
          uStack_b0 = uStack_c4;
          iVar1 = FUN_4193a08c(iVar9,&local_bc,iVar1,auStack_ac);
        }
      } while( true );
    }
    if (*(char *)(iVar9 + 0x29c) != '\0') {
      iVar1 = iVar1 + 1;
    }
    FUN_418a7cdc(auStack_ac);
  }
  return iVar1;
}
