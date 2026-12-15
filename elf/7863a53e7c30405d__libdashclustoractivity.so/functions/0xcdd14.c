// 功能：读取 QList 的尺寸。
// 名称：size
// 地址：0xcdd14
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QSharedPointer<ClipQGraphicsTextItem> >::size() const */

int __thiscall
QList<QSharedPointer<ClipQGraphicsTextItem>>::size
          (QList<QSharedPointer<ClipQGraphicsTextItem>> *this)

{
  return *(int *)(*(int *)this + 0xc) - *(int *)(*(int *)this + 8);
}
