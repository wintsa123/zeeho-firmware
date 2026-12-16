// 功能：析构 QRadioButton 对象。
// 名称：~QRadioButton
// 地址：0x418f11d2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRadioButton::~QRadioButton() */

QRadioButton * __thiscall QRadioButton::~QRadioButton(QRadioButton *this)

{
  ~QRadioButton(this);
  operator_delete(this);
  return this;
}
