// 功能：析构 QAbstractButton 对象。
// 名称：~QAbstractButton
// 地址：0x418bfdb6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::~QAbstractButton() */

QAbstractButton * __thiscall QAbstractButton::~QAbstractButton(QAbstractButton *this)

{
  ~QAbstractButton(this);
  operator_delete(this);
  return this;
}
