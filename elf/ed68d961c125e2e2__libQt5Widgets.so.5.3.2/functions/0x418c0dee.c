// 功能：析构 QAbstractSpinBox 对象。
// 名称：~QAbstractSpinBox
// 地址：0x418c0dee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::~QAbstractSpinBox() */

QAbstractSpinBox * __thiscall QAbstractSpinBox::~QAbstractSpinBox(QAbstractSpinBox *this)

{
  ~QAbstractSpinBox(this);
  operator_delete(this);
  return this;
}
