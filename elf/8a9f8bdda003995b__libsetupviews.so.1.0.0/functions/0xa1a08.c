// 功能：析构 OnoffHelpWidget 对象。
// 名称：~OnoffHelpWidget
// 地址：0xa1a08
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OnoffHelpWidget::~OnoffHelpWidget() */

OnoffHelpWidget * __thiscall OnoffHelpWidget::~OnoffHelpWidget(OnoffHelpWidget *this)

{
  ~OnoffHelpWidget(this);
  operator_delete(this,0x20);
  return this;
}
