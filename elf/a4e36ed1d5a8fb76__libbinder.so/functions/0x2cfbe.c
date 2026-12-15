// 功能：移动可重叠的内存区间（memmove）。
// 名称：do_move_backward
// 地址：0x2cfbe
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::BBinder*>::do_move_backward(void*, void const*, unsigned int) const */

void __thiscall
android::Vector<android::BBinder*>::do_move_backward
          (Vector<android::BBinder*> *this,void *param_1,void *param_2,uint param_3)

{
  memmove(param_1,param_2,param_3 << 2);
  return;
}
