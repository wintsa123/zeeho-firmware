// 功能：CallStack：按下标访问元素。
// 名称：operator[]
// 地址：0x1fc20
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::CallStack::operator[](int) const */

undefined4 __thiscall android::CallStack::operator[](CallStack *this,int param_1)

{
  undefined4 uVar1;

  if (param_1 < *(int *)this) {
    uVar1 = *(undefined4 *)(this + param_1 * 0xc + 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
