// 功能：通过过程链接表转发对 QState::addTransition 的调用。
// 名称：addTransition
// 地址：0x414d2b4c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QState::addTransition(QState *this,QAbstractTransition *param_1)

{
  addTransition(this,param_1);
  return;
}
