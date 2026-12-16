// 功能：发出 QGraphicsObject 的 enabledChanged 信号。
// 名称：enabledChanged
// 地址：0x41954324
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsObject::enabledChanged() */

void __thiscall QGraphicsObject::enabledChanged(QGraphicsObject *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,(void **)0x0);
  return;
}
