// 功能：QList：按位置访问元素。
// 名称：at
// 地址：0x8fd10
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<float>::at(int) const */

int __thiscall QList<float>::at(QList<float> *this,int param_1)

{
  return *(int *)this + 0x10 + (param_1 + *(int *)(*(int *)this + 8)) * 4;
}
