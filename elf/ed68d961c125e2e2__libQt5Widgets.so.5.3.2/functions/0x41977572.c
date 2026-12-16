// 功能：构造 QGraphicsView 对象。
// 名称：QGraphicsView
// 地址：0x41977572
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::QGraphicsView(QGraphicsViewPrivate&, QWidget*) */

QGraphicsView * __thiscall
QGraphicsView::QGraphicsView(QGraphicsView *this,QGraphicsViewPrivate *param_1,QWidget *param_2)

{
  undefined4 uVar1;

  QAbstractScrollArea::QAbstractScrollArea
            ((QAbstractScrollArea *)this,(QAbstractScrollAreaPrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_41a2f890;
  *(undefined ***)(this + 8) = &PTR__QGraphicsView_41a2f97c;
  QAbstractScrollArea::setViewport((QAbstractScrollArea *)this,(QWidget *)0x0);
  QWidget::setAcceptDrops((QWidget *)this,true);
  QWidget::setBackgroundRole((QWidget *)this,9);
  QWidget::setAttribute(this,0xe,1);
  uVar1 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
  QWidget::setAttribute(uVar1,0xe,1);
  return this;
}
