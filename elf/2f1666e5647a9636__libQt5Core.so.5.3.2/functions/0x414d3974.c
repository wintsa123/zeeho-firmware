// 功能：发出 QAbstractAnimation 的 stateChanged 信号。
// 名称：stateChanged
// 地址：0x414d3974
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractAnimation::stateChanged(QAbstractAnimation::State, QAbstractAnimation::State) */

void __thiscall
QAbstractAnimation::stateChanged(QAbstractAnimation *this,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_20;
  undefined4 auStack_1c [2];
  void *local_14;
  undefined4 *local_10;
  undefined4 *local_c;

  local_14 = (void *)0x0;
  local_10 = auStack_1c;
  local_c = &local_20;
  local_20 = param_3;
  auStack_1c[0] = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_14);
  return;
}
