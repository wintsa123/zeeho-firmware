// 功能：析构 QComboBox 对象。
// 名称：~QComboBox
// 地址：0x418c8f66
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::~QComboBox() */

QComboBox * __thiscall QComboBox::~QComboBox(QComboBox *this)

{
  *(undefined ***)this = &PTR_metaObject_41a298e0;
  *(undefined ***)(this + 8) = &PTR__QComboBox_41a299b8;
  QObject::disconnect(*(QObject **)(*(int *)(this + 4) + 0x100),"2destroyed()",(QObject *)this,
                      "1_q_modelDestroyed()");
  QWidget::~QWidget((QWidget *)this);
  return this;
}
