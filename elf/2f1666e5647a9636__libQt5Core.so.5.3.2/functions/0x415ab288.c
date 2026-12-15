// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：destroyed
// 地址：0x415ab288
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::destroyed(QObject*) */

void __thiscall QObject::destroyed(QObject *this,QObject *param_1)

{
  QObject *local_14;
  void *local_10;
  QObject **local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate(this,(QMetaObject *)staticMetaObject,0,&local_10);
  return;
}
