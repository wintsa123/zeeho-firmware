// 功能：析构 QFinalState 对象。
// 名称：~QFinalState
// 地址：0x415c95ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFinalState::~QFinalState() */

QFinalState * __thiscall QFinalState::~QFinalState(QFinalState *this)

{
  ~QFinalState(this);
  operator_delete(this);
  return this;
}
