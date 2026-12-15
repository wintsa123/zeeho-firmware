// 功能：析构 QAbstractSpinBox 对象。
// 名称：~QAbstractSpinBox
// 地址：0x418c0dc2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::~QAbstractSpinBox() */

QAbstractSpinBox * __thiscall QAbstractSpinBox::~QAbstractSpinBox(QAbstractSpinBox *this)

{
  *(undefined ***)this = &PTR_metaObject_41a29060;
  *(undefined ***)(this + 8) = &PTR__QAbstractSpinBox_41a29144;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
