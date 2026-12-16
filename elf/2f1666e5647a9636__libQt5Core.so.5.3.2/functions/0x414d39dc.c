// 功能：发出 QAbstractAnimation 的 directionChanged 信号。
// 名称：directionChanged
// 地址：0x414d39dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractAnimation::directionChanged(QAbstractAnimation::Direction) */

void __thiscall QAbstractAnimation::directionChanged(QAbstractAnimation *this,undefined4 param_2)

{
  undefined4 local_14;
  void *local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,&local_10);
  return;
}
