// 功能：QStateMachinePrivate：查找 ErrorState。
// 名称：findErrorState
// 地址：0x415c14ba
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::findErrorState(QAbstractState*) */

int __thiscall
QStateMachinePrivate::findErrorState(QStateMachinePrivate *this,QAbstractState *param_1)

{
  QState *this_00;
  int iVar1;

  while( true ) {
    if (param_1 == (QAbstractState *)0x0) {
      return 0;
    }
    this_00 = (QState *)toStandardState(param_1);
    if ((this_00 != (QState *)0x0) && (iVar1 = QState::errorState(this_00), iVar1 != 0)) break;
    param_1 = (QAbstractState *)QAbstractState::parentState(param_1);
  }
  return iVar1;
}
