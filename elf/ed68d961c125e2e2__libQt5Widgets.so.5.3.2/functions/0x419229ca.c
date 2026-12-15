// 功能：析构 QAccessibleWidget 对象。
// 名称：~QAccessibleWidget
// 地址：0x419229ca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleWidget::~QAccessibleWidget() */

QAccessibleWidget * __thiscall QAccessibleWidget::~QAccessibleWidget(QAccessibleWidget *this)

{
  ~QAccessibleWidget(this);
  operator_delete(this);
  return this;
}
