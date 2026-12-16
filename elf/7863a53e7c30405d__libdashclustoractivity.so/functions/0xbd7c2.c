// 功能：构造 QSharedPointer 对象。
// 名称：QSharedPointer<MyQGraphicsPixmapItem>
// 地址：0xbd7c2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<QGraphicsPixmapItem>::QSharedPointer<MyQGraphicsPixmapItem>(QSharedPointer<MyQGraphicsPixmapItem>
   const&) */

QSharedPointer<QGraphicsPixmapItem> * __thiscall
QSharedPointer<QGraphicsPixmapItem>::QSharedPointer<MyQGraphicsPixmapItem>
          (QSharedPointer<QGraphicsPixmapItem> *this,QSharedPointer *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  if (iVar1 != 0) {
    iVar1 = iVar1 + 8;
  }
  *(int *)this = iVar1;
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(this + 4) = iVar1;
  if (iVar1 != 0) {
    FUN_000bd794(this + 4);
  }
  return this;
}
