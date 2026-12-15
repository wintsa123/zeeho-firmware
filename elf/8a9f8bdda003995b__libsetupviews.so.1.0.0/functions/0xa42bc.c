// 功能：析构 OnoffWidget 对象。
// 名称：~OnoffWidget
// 地址：0xa42bc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OnoffWidget::~OnoffWidget() */

OnoffWidget * __thiscall OnoffWidget::~OnoffWidget(OnoffWidget *this)

{
  *(undefined ***)this = &PTR_metaObject_00188174;
  *(undefined ***)(this + 8) = &PTR__OnoffWidget_00188244;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
