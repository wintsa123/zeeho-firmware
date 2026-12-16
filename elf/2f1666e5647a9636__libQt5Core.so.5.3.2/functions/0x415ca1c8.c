// 功能：析构 QEventTransition 对象。
// 名称：~QEventTransition
// 地址：0x415ca1c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventTransition::~QEventTransition() */

QEventTransition * __thiscall QEventTransition::~QEventTransition(QEventTransition *this)

{
  ~QEventTransition(this);
  operator_delete(this);
  return this;
}
