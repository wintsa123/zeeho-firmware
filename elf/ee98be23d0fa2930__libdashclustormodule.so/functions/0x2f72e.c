// 功能：QList：按位置访问元素。
// 名称：at
// 地址：0x2f72e
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QList<BtPhoneHistoryRecord>::at(int) const */

undefined4 __thiscall QList<BtPhoneHistoryRecord>::at(QList<BtPhoneHistoryRecord> *this,int param_1)

{
  return *(undefined4 *)(*(int *)this + (param_1 + *(int *)(*(int *)this + 8)) * 4 + 0x10);
}
