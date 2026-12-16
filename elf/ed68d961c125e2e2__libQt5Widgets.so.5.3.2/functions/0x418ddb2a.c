// 功能：析构 QGroupBox 对象。
// 名称：~QGroupBox
// 地址：0x418ddb2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGroupBox::~QGroupBox() */

QGroupBox * __thiscall QGroupBox::~QGroupBox(QGroupBox *this)

{
  ~QGroupBox(this);
  operator_delete(this);
  return this;
}
