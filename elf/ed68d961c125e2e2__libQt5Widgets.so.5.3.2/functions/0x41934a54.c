// 功能：QListView：更新 Geometries。
// 名称：updateGeometries
// 地址：0x41934a54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::updateGeometries() */

void __thiscall QListView::updateGeometries(QListView *this)

{
  QAbstractSlider *pQVar1;
  QModelIndex *pQVar2;
  int iVar3;
  int iVar4;
  QAbstractScrollAreaPrivate *this_00;
  int iVar5;
  QPersistentModelIndex *this_01;
  int *piVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined1 auStack_bc [8];
  undefined1 auStack_b4 [16];
  undefined4 local_a4;
  undefined4 local_a0;

  iVar3 = *(int *)(this + 0x14);
  this_00 = *(QAbstractScrollAreaPrivate **)(this + 4);
  if ((*(int *)(iVar3 + 0x10) <= *(int *)(iVar3 + 0x18)) &&
     (*(int *)(iVar3 + 0x14) <= *(int *)(iVar3 + 0x1c))) {
    piVar6 = *(int **)(this_00 + 0x18c);
    this_01 = (QPersistentModelIndex *)(this_00 + 0x1f0);
    pcVar7 = *(code **)(*piVar6 + 0x3c);
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_01);
    iVar3 = (*pcVar7)(piVar6,pQVar2);
    if (0 < iVar3) {
      piVar6 = *(int **)(this_00 + 0x18c);
      pcVar7 = *(code **)(*piVar6 + 0x40);
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_01);
      iVar3 = (*pcVar7)(piVar6,pQVar2);
      if (0 < iVar3) {
        piVar6 = *(int **)(this_00 + 0x18c);
        uVar8 = *(undefined4 *)(this_00 + 0x2e0);
        pcVar7 = *(code **)(*piVar6 + 0x30);
        pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_01);
        (*pcVar7)(auStack_b4,piVar6,0,uVar8,pQVar2);
        FUN_41924586(&local_a4,this_00);
        FUN_419316f2(auStack_bc,this_00,&local_a4,auStack_b4);
        (**(code **)(**(int **)(this_00 + 0x29c) + 0x3c))(*(int **)(this_00 + 0x29c),auStack_bc);
        (**(code **)(**(int **)(this_00 + 0x29c) + 0x40))(*(int **)(this_00 + 0x29c),auStack_bc);
        FUN_418a7cdc(&local_a4);
        goto LAB_41934a84;
      }
    }
  }
  pQVar1 = (QAbstractSlider *)QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this);
  QAbstractSlider::setRange(pQVar1,0,0);
  pQVar1 = (QAbstractSlider *)QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
  QAbstractSlider::setRange(pQVar1,0,0);
LAB_41934a84:
  QAbstractItemView::updateGeometries((QAbstractItemView *)this);
  if ((*(int *)(this_00 + 0x2b4) == 0) && (this_00[0x2a0] == (QAbstractScrollAreaPrivate)0x0)) {
    QAbstractScrollAreaPrivate::layoutChildren(this_00);
    if (*(int *)(this_00 + 0x2b0) == 1) {
      iVar3 = QAbstractScrollArea::horizontalScrollBarPolicy((QAbstractScrollArea *)this);
      if (iVar3 != 1) {
        return;
      }
      iVar3 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
      iVar5 = *(int *)(*(int *)(iVar3 + 0x14) + 0x18);
      iVar3 = *(int *)(*(int *)(iVar3 + 0x14) + 0x10);
      contentsSize();
      iVar4 = *(int *)(this_00 + 0x29c);
      *(int *)(iVar4 + 0xc) = (iVar5 - iVar3) + 1;
      *(undefined4 *)(iVar4 + 0x10) = local_a0;
      pQVar1 = (QAbstractSlider *)
               QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this);
    }
    else {
      iVar3 = QAbstractScrollArea::verticalScrollBarPolicy((QAbstractScrollArea *)this);
      if (iVar3 != 1) {
        return;
      }
      contentsSize();
      iVar3 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
      iVar5 = *(int *)(*(int *)(iVar3 + 0x14) + 0x1c);
      iVar3 = *(int *)(*(int *)(iVar3 + 0x14) + 0x14);
      iVar4 = *(int *)(this_00 + 0x29c);
      *(undefined4 *)(iVar4 + 0xc) = local_a4;
      *(int *)(iVar4 + 0x10) = (iVar5 - iVar3) + 1;
      pQVar1 = (QAbstractSlider *)
               QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
    }
    QAbstractSlider::setRange(pQVar1,0,0);
  }
  return;
}
