// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x1195e
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* android::sp<android::MessageHandler>::~sp() */

sp<android::MessageHandler> * __thiscall
android::sp<android::MessageHandler>::~sp(sp<android::MessageHandler> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
