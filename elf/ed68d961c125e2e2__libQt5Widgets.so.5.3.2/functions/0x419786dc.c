// 功能：构造 QGraphicsView 对象。
// 名称：QGraphicsView
// 地址：0x419786dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::QGraphicsView(QWidget*) */

QGraphicsView * __thiscall QGraphicsView::QGraphicsView(QGraphicsView *this,QWidget *param_1)

{
  QGraphicsViewPrivate *this_00;
  undefined4 uVar1;

  this_00 = operator_new(0x318);
  QGraphicsViewPrivate::QGraphicsViewPrivate(this_00);
  QAbstractScrollArea::QAbstractScrollArea
            ((QAbstractScrollArea *)this,(QAbstractScrollAreaPrivate *)this_00,param_1);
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
