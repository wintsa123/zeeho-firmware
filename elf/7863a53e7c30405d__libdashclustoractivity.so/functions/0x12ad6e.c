// 功能：读取 QList 的尺寸。
// 名称：size
// 地址：0x12ad6e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<RideInfo_t>::size() const */

int __thiscall QList<RideInfo_t>::size(QList<RideInfo_t> *this)

{
  return *(int *)(*(int *)this + 0xc) - *(int *)(*(int *)this + 8);
}
