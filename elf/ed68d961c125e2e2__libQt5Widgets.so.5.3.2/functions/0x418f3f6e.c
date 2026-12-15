// 功能：析构 QSplitterHandle 对象。
// 名称：~QSplitterHandle
// 地址：0x418f3f6e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitterHandle::~QSplitterHandle() */

QSplitterHandle * __thiscall QSplitterHandle::~QSplitterHandle(QSplitterHandle *this)

{
  *(undefined ***)this = &PTR_metaObject_41a325f0;
  *(undefined ***)(this + 8) = &PTR__QSplitterHandle_41a326c0;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
