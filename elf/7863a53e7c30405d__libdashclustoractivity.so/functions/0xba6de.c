// 功能：读取 QList 的尺寸。
// 名称：size
// 地址：0xba6de
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QPoint>::size() const */

int __thiscall QList<QPoint>::size(QList<QPoint> *this)

{
  return *(int *)(*(int *)this + 0xc) - *(int *)(*(int *)this + 8);
}
