// 功能：实现 canStartScrollingAt：初始化、分配或创建对象并建立所需关联；调用 QAbstractScrollAreaPrivate::canStartScrollingAt、QMetaObject::cast、QGraphicsView::dragMode、QGraphicsView::itemAt、QGraphicsItem::flags，根据条件分支处理，返回处理结果。
// 名称：canStartScrollingAt
// 地址：0x4190587c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollAreaPrivate::canStartScrollingAt(QPoint const&) */

bool __thiscall
QAbstractScrollAreaPrivate::canStartScrollingAt(QAbstractScrollAreaPrivate *this,QPoint *param_1)

{
  bool bVar1;
  QGraphicsView *this_00;
  int iVar2;
  QGraphicsItem *this_01;
  QWidget *this_02;
  QAbstractScrollArea *this_03;

  this_03 = *(QAbstractScrollArea **)(this + 4);
  this_00 = (QGraphicsView *)QMetaObject::cast((QObject *)&QGraphicsView::staticMetaObject);
  if ((this_00 == (QGraphicsView *)0x0) ||
     ((iVar2 = QGraphicsView::dragMode(this_00), iVar2 == 0 &&
      ((this_01 = (QGraphicsItem *)QGraphicsView::itemAt((QPoint *)this_00),
       this_01 == (QGraphicsItem *)0x0 ||
       (iVar2 = QGraphicsItem::flags(this_01), -1 < iVar2 << 0x1f)))))) {
    this_02 = (QWidget *)QAbstractScrollArea::viewport(this_03);
    QWidget::childAt(this_02,param_1);
    iVar2 = QMetaObject::cast((QObject *)&QAbstractSlider::staticMetaObject);
    bVar1 = iVar2 == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
