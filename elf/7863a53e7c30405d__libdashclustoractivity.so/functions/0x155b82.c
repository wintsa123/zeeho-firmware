// 功能：QList：按下标访问元素。
// 名称：operator[]
// 地址：0x155b82
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<WifiControl::WifiStaInfo>::operator[](int) */

undefined4 __thiscall
QList<WifiControl::WifiStaInfo>::operator[](QList<WifiControl::WifiStaInfo> *this,int param_1)

{
  detach(this);
  return *(undefined4 *)(*(int *)this + (param_1 + *(int *)(*(int *)this + 8)) * 4 + 0x10);
}
