// 功能：实现 verticalScrollbarValueChanged：处理相关业务逻辑；调用 QAbstractItemView::verticalScrollbarValueChanged、QAbstractScrollArea::verticalScrollBar、QAbstractSlider::maximum、QPersistentModelIndex::operator_cast_to_QModelIndex_、QAbstractScrollArea::viewport，根据条件分支处理，返回处理结果。
// 名称：verticalScrollbarValueChanged
// 地址：0x4192444e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::verticalScrollbarValueChanged(int) */

void __thiscall
QAbstractItemView::verticalScrollbarValueChanged(QAbstractItemView *this,int param_1)

{
  QAbstractSlider *this_00;
  int iVar1;
  QModelIndex *pQVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  QPoint aQStack_30 [8];
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  int iStack_1c;

  iVar3 = *(int *)(this + 4);
  this_00 = (QAbstractSlider *)QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
  iVar1 = QAbstractSlider::maximum(this_00);
  if (iVar1 == param_1) {
    piVar4 = *(int **)(iVar3 + 0x18c);
    pcVar5 = *(code **)(*piVar4 + 0x94);
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(iVar3 + 0x1f0));
    iVar1 = (*pcVar5)(piVar4,pQVar2);
    if (iVar1 != 0) {
      piVar4 = *(int **)(iVar3 + 0x18c);
      pcVar5 = *(code **)(*piVar4 + 0x90);
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(iVar3 + 0x1f0));
      (*pcVar5)(piVar4,pQVar2);
    }
  }
  QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
  QCursor::pos();
  QWidget::mapFromGlobal(aQStack_30);
  iVar1 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
  iVar1 = *(int *)(iVar1 + 0x14);
  local_20 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  iStack_1c = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
  local_28 = 0;
  uStack_24 = 0;
  iVar1 = QRect::contains((QPoint *)&local_28,SUB41(aQStack_30,0));
  if (iVar1 != 0) {
    FUN_4192969a(iVar3,aQStack_30);
  }
  return;
}
