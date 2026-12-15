// 功能：构造 sp 对象。
// 名称：sp
// 地址：0x11c7e
// 组件：libservice_common.so
// 反编译器：Ghidra 12.2

/* android::sp<android::IInterface>::sp(android::sp<android::IInterface> const&) */

sp<android::IInterface> * __thiscall
android::sp<android::IInterface>::sp(sp<android::IInterface> *this,sp *param_1)

{
  int *piVar1;

  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
