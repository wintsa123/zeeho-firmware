// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x2cc1e
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::sp<android::Thread>::~sp() */

sp<android::Thread> * __thiscall android::sp<android::Thread>::~sp(sp<android::Thread> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
