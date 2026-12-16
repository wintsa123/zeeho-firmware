// 功能：析构 QSignalTransition 对象。
// 名称：~QSignalTransition
// 地址：0x415c9f10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSignalTransition::~QSignalTransition() */

QSignalTransition * __thiscall QSignalTransition::~QSignalTransition(QSignalTransition *this)

{
  *(undefined ***)this = &PTR_metaObject_4178965c;
  QAbstractTransition::~QAbstractTransition((QAbstractTransition *)this);
  return this;
}
