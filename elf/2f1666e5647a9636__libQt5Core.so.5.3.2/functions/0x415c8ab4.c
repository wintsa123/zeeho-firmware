// 功能：析构 QState 对象。
// 名称：~QState
// 地址：0x415c8ab4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QState::~QState() */

QState * __thiscall QState::~QState(QState *this)

{
  ~QState(this);
  operator_delete(this);
  return this;
}
