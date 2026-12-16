// 功能：析构 QVector 对象。
// 名称：~QVector
// 地址：0xbdfa4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QVector<QSharedPointer<QGraphicsPixmapItem> >::~QVector() */

QVector<QSharedPointer<QGraphicsPixmapItem>> * __thiscall
QVector<QSharedPointer<QGraphicsPixmapItem>>::~QVector
          (QVector<QSharedPointer<QGraphicsPixmapItem>> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_000bdf76(*(undefined4 *)this);
  }
  return this;
}
