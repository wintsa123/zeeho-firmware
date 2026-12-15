// 功能：析构 QGraphicsWidget 对象。
// 名称：~QGraphicsWidget
// 地址：0x4197e7bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::~QGraphicsWidget() */

QGraphicsWidget * __thiscall QGraphicsWidget::~QGraphicsWidget(QGraphicsWidget *this)

{
  ~QGraphicsWidget(this);
  operator_delete(this);
  return this;
}
