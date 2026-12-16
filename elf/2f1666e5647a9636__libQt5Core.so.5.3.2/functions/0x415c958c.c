// 功能：析构 QFinalState 对象。
// 名称：~QFinalState
// 地址：0x415c958c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFinalState::~QFinalState() */

QFinalState * __thiscall QFinalState::~QFinalState(QFinalState *this)

{
  *(undefined ***)this = &PTR_metaObject_41789530;
  QAbstractState::~QAbstractState((QAbstractState *)this);
  return this;
}
