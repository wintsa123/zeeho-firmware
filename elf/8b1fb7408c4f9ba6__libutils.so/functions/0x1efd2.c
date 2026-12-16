// 功能：构造 sp 对象。
// 名称：sp
// 地址：0x1efd2
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::sp<android::MessageHandler>::sp(android::sp<android::MessageHandler> const&) */

sp<android::MessageHandler> * __thiscall
android::sp<android::MessageHandler>::sp(sp<android::MessageHandler> *this,sp *param_1)

{
  int *piVar1;

  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
