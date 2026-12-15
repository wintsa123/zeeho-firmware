// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：mapped
// 地址：0x415af2c0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSignalMapper::mapped(QObject*) */

void __thiscall QSignalMapper::mapped(QSignalMapper *this,QObject *param_1)

{
  QObject *local_14;
  void *local_10;
  QObject **local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,&local_10);
  return;
}
