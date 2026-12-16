// 功能：构造 QSharedPointer 对象。
// 名称：QSharedPointer
// 地址：0xbd7f6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<QGraphicsTextItem>::QSharedPointer(QSharedPointer<QGraphicsTextItem> const&) */

QSharedPointer<QGraphicsTextItem> * __thiscall
QSharedPointer<QGraphicsTextItem>::QSharedPointer
          (QSharedPointer<QGraphicsTextItem> *this,QSharedPointer *param_1)

{
  int iVar1;

  *(undefined4 *)this = *(undefined4 *)param_1;
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(this + 4) = iVar1;
  if (iVar1 != 0) {
    FUN_000bd794(this + 4);
  }
  return this;
}
