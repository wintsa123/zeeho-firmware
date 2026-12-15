// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0xbdfca
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<QGraphicsTextItem>::~QSharedPointer() */

QSharedPointer<QGraphicsTextItem> * __thiscall
QSharedPointer<QGraphicsTextItem>::~QSharedPointer(QSharedPointer<QGraphicsTextItem> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_000bdf40();
  }
  return this;
}
