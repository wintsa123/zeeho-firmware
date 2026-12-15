// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x1f1cc
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::sp<android::LooperCallback>::~sp() */

sp<android::LooperCallback> * __thiscall
android::sp<android::LooperCallback>::~sp(sp<android::LooperCallback> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    RefBase::decStrong((RefBase *)(*(int *)(*piVar1 + -0xc) + (int)piVar1),this);
  }
  return this;
}
