// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x1f448
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* android::sp<spplfctrl::IPlfCtrlCallback>::~sp() */

sp<spplfctrl::IPlfCtrlCallback> * __thiscall
android::sp<spplfctrl::IPlfCtrlCallback>::~sp(sp<spplfctrl::IPlfCtrlCallback> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
