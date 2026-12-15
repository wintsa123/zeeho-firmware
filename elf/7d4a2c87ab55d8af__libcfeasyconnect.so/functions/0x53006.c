// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x53006
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<QGraphicsScene>::~QSharedPointer() */

QSharedPointer<QGraphicsScene> * __thiscall
QSharedPointer<QGraphicsScene>::~QSharedPointer(QSharedPointer<QGraphicsScene> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_00052fb0();
  }
  return this;
}
