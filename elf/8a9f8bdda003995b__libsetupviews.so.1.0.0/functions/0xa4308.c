// 功能：析构 OneButton 对象。
// 名称：~OneButton
// 地址：0xa4308
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OneButton::~OneButton() */

OneButton * __thiscall OneButton::~OneButton(OneButton *this)

{
  *(undefined ***)this = &PTR_metaObject_001886f8;
  *(undefined ***)(this + 8) = &PTR__OneButton_001887c8;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
