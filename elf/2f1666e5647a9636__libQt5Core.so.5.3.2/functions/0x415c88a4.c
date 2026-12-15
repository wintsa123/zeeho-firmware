// 功能：析构 QAbstractState 对象。
// 名称：~QAbstractState
// 地址：0x415c88a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractState::~QAbstractState() */

QAbstractState * __thiscall QAbstractState::~QAbstractState(QAbstractState *this)

{
  ~QAbstractState(this);
  operator_delete(this);
  return this;
}
