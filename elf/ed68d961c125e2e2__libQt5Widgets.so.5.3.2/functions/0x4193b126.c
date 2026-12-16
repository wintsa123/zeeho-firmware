// 功能：QTableView：更新 Geometries。
// 名称：updateGeometries
// 地址：0x4193b126
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::updateGeometries() */

void __thiscall QTableView::updateGeometries(QTableView *this)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  QAbstractSlider *pQVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint local_30;
  uint local_2c;

  iVar7 = *(int *)(this + 4);
  if (*(char *)(iVar7 + 0x2c9) != '\0') {
    return;
  }
  *(undefined1 *)(iVar7 + 0x2c9) = 1;
  iVar1 = FUN_4188ab80(*(undefined4 *)(iVar7 + 0x2c0));
  uVar8 = 0;
  if (iVar1 == 0) {
    QWidget::minimumSize();
    uVar8 = local_30;
    (**(code **)(**(int **)(iVar7 + 0x2c0) + 0x38))(&local_30);
    if ((int)uVar8 < (int)local_30) {
      uVar8 = local_30;
    }
    QWidget::maximumSize();
    if ((int)local_30 <= (int)uVar8) {
      uVar8 = local_30;
    }
  }
  iVar1 = FUN_4188ab80(*(undefined4 *)(iVar7 + 700));
  if (iVar1 == 0) {
    QWidget::minimumSize();
    uVar11 = local_2c;
    (**(code **)(**(int **)(iVar7 + 700) + 0x38))(&local_30);
    if ((int)uVar11 < (int)local_2c) {
      uVar11 = local_2c;
    }
    QWidget::maximumSize();
    if ((int)local_2c <= (int)uVar11) {
      uVar11 = local_2c;
    }
  }
  else {
    uVar11 = 0;
  }
  iVar1 = FUN_41934f44(this);
  if (iVar1 == 0) {
    uVar9 = 0;
    uVar10 = uVar8;
  }
  else {
    uVar10 = 0;
    uVar9 = uVar8;
  }
  QAbstractScrollArea::setViewportMargins((QAbstractScrollArea *)this,uVar10,uVar11,uVar9,0);
  iVar6 = *(int *)(*(int *)(iVar7 + 0x150) + 0x14);
  iVar14 = *(int *)(iVar6 + 0x10);
  iVar12 = *(int *)(iVar6 + 0x14);
  iVar13 = *(int *)(iVar6 + 0x18);
  if (iVar1 == 0) {
    iVar1 = iVar14 - uVar8;
  }
  else {
    iVar1 = iVar13 + 1;
  }
  FUN_418fa6e6(*(undefined4 *)(iVar7 + 0x2c0),iVar1,iVar12,uVar8,
               (*(int *)(iVar6 + 0x1c) - iVar12) + 1);
  iVar6 = FUN_4188ab80(*(undefined4 *)(iVar7 + 0x2c0));
  if (iVar6 != 0) {
    local_30 = 0;
    local_2c = 0;
    QMetaObject::invokeMethod
              (*(undefined4 *)(iVar7 + 0x2c0),"updateGeometries",0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0
               ,0,0,0,0,0);
  }
  FUN_418fa6e6(*(undefined4 *)(iVar7 + 700),iVar14,iVar12 - uVar11,(iVar13 - iVar14) + 1,uVar11);
  iVar6 = FUN_4188ab80(*(undefined4 *)(iVar7 + 700));
  if (iVar6 != 0) {
    local_30 = 0;
    local_2c = 0;
    QMetaObject::invokeMethod
              (*(undefined4 *)(iVar7 + 700),"updateGeometries",0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0
               ,0,0,0,0);
  }
  iVar6 = FUN_4188ab80(*(undefined4 *)(iVar7 + 700));
  if ((iVar6 == 0) && (iVar6 = FUN_4188ab80(*(undefined4 *)(iVar7 + 0x2c0)), iVar6 == 0)) {
    QWidget::setHidden(*(QWidget **)(iVar7 + 0x2c4),false);
    FUN_418fa6e6(*(undefined4 *)(iVar7 + 0x2c4),iVar1,iVar12 - uVar11,uVar8,uVar11);
  }
  else {
    QWidget::setHidden(*(QWidget **)(iVar7 + 0x2c4),true);
  }
  iVar1 = *(int *)(*(int *)(iVar7 + 0x150) + 0x14);
  iVar12 = *(int *)(iVar1 + 0x1c);
  iVar6 = *(int *)(iVar1 + 0x14);
  uVar10 = (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + 1;
  QAbstractScrollArea::maximumViewportSize();
  uVar11 = local_2c;
  uVar8 = local_30;
  uVar9 = (iVar12 - iVar6) + 1;
  uVar2 = QHeaderView::length(*(QHeaderView **)(iVar7 + 700));
  uVar3 = QHeaderView::length(*(QHeaderView **)(iVar7 + 0x2c0));
  if ((uVar2 <= uVar8) && (uVar3 <= uVar11)) {
    uVar9 = uVar11;
    uVar10 = uVar8;
  }
  iVar12 = 0;
  iVar6 = QHeaderView::count(*(QHeaderView **)(iVar7 + 700));
  iVar13 = 0;
  iVar1 = iVar6;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    iVar14 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar7 + 700),iVar1);
    iVar4 = QHeaderView::isSectionHidden(*(QHeaderView **)(iVar7 + 700),iVar14);
    if (iVar4 == 0) {
      iVar14 = QHeaderView::sectionSize(*(QHeaderView **)(iVar7 + 700),iVar14);
      iVar13 = iVar13 + iVar14;
      if ((int)uVar10 < iVar13) break;
      iVar12 = iVar12 + 1;
    }
  }
  if (iVar12 < 1) {
    iVar12 = 1;
  }
  iVar1 = QAbstractItemView::horizontalScrollMode((QAbstractItemView *)this);
  if (iVar1 == 0) {
    iVar1 = QHeaderView::hiddenSectionCount(*(QHeaderView **)(iVar7 + 700));
    pQVar5 = (QAbstractSlider *)
             QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this);
    QAbstractSlider::setRange(pQVar5,0,(iVar6 - iVar1) - iVar12);
    pQVar5 = (QAbstractSlider *)
             QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this);
    QAbstractSlider::setPageStep(pQVar5,iVar12);
    if (iVar6 - iVar1 <= iVar12) {
      QHeaderView::setOffset(*(QHeaderView **)(iVar7 + 700),0);
    }
    pQVar5 = (QAbstractSlider *)
             QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this);
    iVar1 = 1;
  }
  else {
    pQVar5 = (QAbstractSlider *)
             QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this);
    QAbstractSlider::setPageStep(pQVar5,uVar10);
    pQVar5 = (QAbstractSlider *)
             QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this);
    QAbstractSlider::setRange(pQVar5,0,uVar2 - uVar10);
    pQVar5 = (QAbstractSlider *)
             QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this);
    iVar1 = __aeabi_idiv(uVar10,iVar12 + 1);
    if (iVar1 < 2) {
      iVar1 = 2;
    }
  }
  QAbstractSlider::setSingleStep(pQVar5,iVar1);
  iVar6 = QHeaderView::count(*(QHeaderView **)(iVar7 + 0x2c0));
  iVar12 = 0;
  iVar13 = 0;
  iVar1 = iVar6;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    iVar14 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar7 + 0x2c0),iVar1);
    iVar4 = QHeaderView::isSectionHidden(*(QHeaderView **)(iVar7 + 0x2c0),iVar14);
    if (iVar4 == 0) {
      iVar14 = QHeaderView::sectionSize(*(QHeaderView **)(iVar7 + 0x2c0),iVar14);
      iVar13 = iVar13 + iVar14;
      if ((int)uVar9 < iVar13) break;
      iVar12 = iVar12 + 1;
    }
  }
  if (iVar12 < 1) {
    iVar12 = 1;
  }
  iVar1 = QAbstractItemView::verticalScrollMode((QAbstractItemView *)this);
  if (iVar1 == 0) {
    iVar1 = QHeaderView::hiddenSectionCount(*(QHeaderView **)(iVar7 + 0x2c0));
    pQVar5 = (QAbstractSlider *)QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
    QAbstractSlider::setRange(pQVar5,0,(iVar6 - iVar1) - iVar12);
    pQVar5 = (QAbstractSlider *)QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
    QAbstractSlider::setPageStep(pQVar5,iVar12);
    if (iVar6 - iVar1 <= iVar12) {
      QHeaderView::setOffset(*(QHeaderView **)(iVar7 + 0x2c0),0);
    }
    pQVar5 = (QAbstractSlider *)QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
    iVar1 = 1;
  }
  else {
    pQVar5 = (QAbstractSlider *)QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
    QAbstractSlider::setPageStep(pQVar5,uVar9);
    pQVar5 = (QAbstractSlider *)QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
    QAbstractSlider::setRange(pQVar5,0,uVar3 - uVar9);
    pQVar5 = (QAbstractSlider *)QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
    iVar1 = __aeabi_idiv(uVar9,iVar12 + 1);
    if (iVar1 < 2) {
      iVar1 = 2;
    }
  }
  QAbstractSlider::setSingleStep(pQVar5,iVar1);
  *(undefined1 *)(iVar7 + 0x2c9) = 0;
  QAbstractItemView::updateGeometries((QAbstractItemView *)this);
  return;
}
