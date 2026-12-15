// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0xbdfda
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<QGraphicsScene>::~QSharedPointer() */

QSharedPointer<QGraphicsScene> * __thiscall
QSharedPointer<QGraphicsScene>::~QSharedPointer(QSharedPointer<QGraphicsScene> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_000bdf40();
  }
  return this;
}
