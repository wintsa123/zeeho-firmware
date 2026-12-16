// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x3137a
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::sp<android::IBinder const>::~sp() */

sp<android::IBinder_const> * __thiscall
android::sp<android::IBinder_const>::~sp(sp<android::IBinder_const> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
