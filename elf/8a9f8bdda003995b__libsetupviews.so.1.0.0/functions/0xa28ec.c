// 功能：SmartPhoneListView::mouseMoveEvent：先交给 QListView 基类处理，再根据鼠标位置换算滚动条偏移，通过 verticalScrollBar 的 value/min/max 调整列表垂直滚动位置（拖动滚动）。
// 名称：mouseMoveEvent
// 地址：0xa28ec
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SmartPhoneListView::mouseMoveEvent(QMouseEvent*) */

void __thiscall SmartPhoneListView::mouseMoveEvent(SmartPhoneListView *this,QMouseEvent *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  QListView::mouseMoveEvent((QMouseEvent *)this);
  QPointF::toPoint();
  iVar3 = (int)param_1 - *(int *)(this + 0x38);
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  if (iVar3 < 6) {
    if (this[0x44] == (SmartPhoneListView)0x0) goto LAB_000a2960;
  }
  else {
    this[0x44] = (SmartPhoneListView)0x1;
  }
  iVar3 = QAbstractScrollArea::verticalScrollBar();
  iVar1 = QAbstractSlider::value();
  iVar4 = *(int *)(this + 0x40);
  QPointF::toPoint();
  iVar2 = QAbstractSlider::minimum();
  iVar1 = iVar1 + (iVar4 - (int)param_1);
  if (iVar1 < iVar2) {
    QAbstractSlider::minimum();
  }
  else {
    iVar2 = QAbstractSlider::maximum();
    if (iVar2 < iVar1) {
      QAbstractSlider::maximum();
    }
  }
  QAbstractSlider::setValue(iVar3);
LAB_000a2960:
  QPointF::toPoint();
  *(SmartPhoneListView **)(this + 0x3c) = this;
  *(QMouseEvent **)(this + 0x40) = param_1;
  return;
}
