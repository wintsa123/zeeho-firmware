// 功能：析构 QAbstractTransition 对象。
// 名称：~QAbstractTransition
// 地址：0x415c98f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTransition::~QAbstractTransition() */

QAbstractTransition * __thiscall
QAbstractTransition::~QAbstractTransition(QAbstractTransition *this)

{
  ~QAbstractTransition(this);
  operator_delete(this);
  return this;
}
