// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x110f8
// 组件：libspaccessory_manager.so.2.20.4
// 反编译器：Ghidra 12.2

/* android::sp<android::ProcessState>::~sp() */

sp<android::ProcessState> * __thiscall
android::sp<android::ProcessState>::~sp(sp<android::ProcessState> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
