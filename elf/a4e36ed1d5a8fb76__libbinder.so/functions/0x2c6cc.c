// 功能：构造 sp 对象。
// 名称：sp
// 地址：0x2c6cc
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::sp<android::ProcessState>::sp(android::sp<android::ProcessState> const&) */

sp<android::ProcessState> * __thiscall
android::sp<android::ProcessState>::sp(sp<android::ProcessState> *this,sp *param_1)

{
  int *piVar1;

  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
