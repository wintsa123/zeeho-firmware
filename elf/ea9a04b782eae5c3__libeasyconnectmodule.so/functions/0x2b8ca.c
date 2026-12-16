// 功能：QList：按下标访问元素。
// 名称：operator[]
// 地址：0x2b8ca
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* QList<QTouchEvent::TouchPoint>::operator[](int) */

int __thiscall
QList<QTouchEvent::TouchPoint>::operator[](QList<QTouchEvent::TouchPoint> *this,int param_1)

{
  if (1 < **(uint **)this) {
    detach_helper((int)this);
  }
  return *(int *)this + 0x10 + (param_1 + *(int *)(*(int *)this + 8)) * 4;
}
