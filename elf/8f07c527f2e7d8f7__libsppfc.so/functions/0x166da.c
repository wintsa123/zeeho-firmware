// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x166da
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* android::sp<spplfctrl::IPlatformControl>::~sp() */

sp<spplfctrl::IPlatformControl> * __thiscall
android::sp<spplfctrl::IPlatformControl>::~sp(sp<spplfctrl::IPlatformControl> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
