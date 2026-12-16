// 功能：发出 QGraphicsScene 的 selectionChanged 信号。
// 名称：selectionChanged
// 地址：0x41966470
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::selectionChanged() */

void __thiscall QGraphicsScene::selectionChanged(QGraphicsScene *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,(void **)0x0);
  return;
}
