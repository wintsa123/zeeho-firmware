// 功能：构造 QSharedPointer 对象。
// 名称：QSharedPointer
// 地址：0xbd68c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<QGraphicsPixmapItem>::QSharedPointer(QGraphicsPixmapItem*) */

QSharedPointer<QGraphicsPixmapItem> * __thiscall
QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
          (QSharedPointer<QGraphicsPixmapItem> *this,QGraphicsPixmapItem *param_1)

{
  undefined4 *puVar1;

  *(QGraphicsPixmapItem **)this = param_1;
  if (param_1 == (QGraphicsPixmapItem *)0x0) {
    *(undefined4 *)(this + 4) = 0;
  }
  else {
    puVar1 = operator_new(0x10);
    puVar1[3] = param_1;
    *(undefined4 **)(this + 4) = puVar1;
    puVar1[2] = QtSharedPointer::
                ExternalRefCountWithCustomDeleter<QGraphicsPixmapItem,QtSharedPointer::NormalDeleter>
                ::deleter;
    *puVar1 = 1;
    puVar1[1] = 1;
  }
  return this;
}
