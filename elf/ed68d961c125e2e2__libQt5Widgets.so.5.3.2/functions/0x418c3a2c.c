// 功能：析构 QCalendarWidget 对象。
// 名称：~QCalendarWidget
// 地址：0x418c3a2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::~QCalendarWidget() */

QCalendarWidget * __thiscall QCalendarWidget::~QCalendarWidget(QCalendarWidget *this)

{
  *(undefined ***)this = &PTR_metaObject_41a29778;
  *(undefined ***)(this + 8) = &PTR__QCalendarWidget_41a2984c;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
