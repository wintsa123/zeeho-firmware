// 功能：发出 QGraphicsObject 的 childrenChanged 信号。
// 名称：childrenChanged
// 地址：0x419543e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsObject::childrenChanged() */

void __thiscall QGraphicsObject::childrenChanged(QGraphicsObject *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,9,(void **)0x0);
  return;
}
