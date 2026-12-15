// 功能：通过过程链接表转发对 QStateMachinePrivate::microstep 的调用。
// 名称：microstep
// 地址：0x414d0590
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QStateMachinePrivate::microstep(QStateMachinePrivate *this,QEvent *param_1,QList *param_2)

{
  microstep(this,param_1,param_2);
  return;
}
