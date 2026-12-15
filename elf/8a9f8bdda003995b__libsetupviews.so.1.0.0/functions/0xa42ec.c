// 功能：析构 OnoffWidget 对象。
// 名称：~OnoffWidget
// 地址：0xa42ec
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OnoffWidget::~OnoffWidget() */

OnoffWidget * __thiscall OnoffWidget::~OnoffWidget(OnoffWidget *this)

{
  ~OnoffWidget(this);
  operator_delete(this,0x24);
  return this;
}
