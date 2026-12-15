// 功能：QList：按下标访问元素。
// 名称：operator[]
// 地址：0x122f78
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<BtPhoneHistoryRecord>::operator[](int) */

undefined4 __thiscall
QList<BtPhoneHistoryRecord>::operator[](QList<BtPhoneHistoryRecord> *this,int param_1)

{
  if (1 < **(uint **)this) {
    detach_helper((int)this);
  }
  return *(undefined4 *)(*(int *)this + (param_1 + *(int *)(*(int *)this + 8)) * 4 + 0x10);
}
