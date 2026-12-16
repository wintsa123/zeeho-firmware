// 功能：发出 QDrag 的 targetChanged 信号。
// 名称：targetChanged
// 地址：0x41bc004c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDrag::targetChanged(QObject*) */

void __thiscall QDrag::targetChanged(QDrag *this,QObject *param_1)

{
  QObject *local_14;
  void *local_10;
  QObject **local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
