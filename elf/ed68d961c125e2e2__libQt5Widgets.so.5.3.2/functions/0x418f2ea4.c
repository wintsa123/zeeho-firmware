// 功能：析构 QSpinBox 对象。
// 名称：~QSpinBox
// 地址：0x418f2ea4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpinBox::~QSpinBox() */

QSpinBox * __thiscall QSpinBox::~QSpinBox(QSpinBox *this)

{
  *(undefined ***)this = &PTR_metaObject_41a32284;
  *(undefined ***)(this + 8) = &PTR__QSpinBox_41a32370;
  QAbstractSpinBox::~QAbstractSpinBox((QAbstractSpinBox *)this);
  return this;
}
