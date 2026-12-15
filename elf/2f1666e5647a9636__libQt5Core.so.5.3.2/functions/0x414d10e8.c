// 功能：通过过程链接表转发对 QStateMachinePrivate::isPreempted 的调用。
// 名称：isPreempted
// 地址：0x414d10e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QStateMachinePrivate::isPreempted(QStateMachinePrivate *this,QAbstractState *param_1,QSet *param_2)

{
  isPreempted(this,param_1,param_2);
  return;
}
