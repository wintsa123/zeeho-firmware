// 功能：通过过程链接表转发对 QStateMachinePrivate::enterStates 的调用。
// 名称：enterStates
// 地址：0x414cf330
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QStateMachinePrivate::enterStates
          (QStateMachinePrivate *this,QEvent *param_1,QList *param_2,QList *param_3,QSet *param_4,
          QHash *param_5,QList *param_6)

{
  enterStates(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
