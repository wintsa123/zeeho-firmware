// 功能：构造 QSharedPointer 对象。
// 名称：QSharedPointer
// 地址：0xcdd42
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer(QSharedPointer<MyQGraphicsPixmapItem>
   const&) */

QSharedPointer<MyQGraphicsPixmapItem> * __thiscall
QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
          (QSharedPointer<MyQGraphicsPixmapItem> *this,QSharedPointer *param_1)

{
  int iVar1;

  *(undefined4 *)this = *(undefined4 *)param_1;
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(this + 4) = iVar1;
  if (iVar1 != 0) {
    FUN_000cdd2c(this + 4);
  }
  return this;
}
