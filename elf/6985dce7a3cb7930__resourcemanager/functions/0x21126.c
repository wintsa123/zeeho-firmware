// 功能：构造 sp 对象。
// 名称：sp
// 地址：0x21126
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* android::sp<android::IBinder>::sp(android::sp<android::IBinder> const&) */

sp<android::IBinder> * __thiscall
android::sp<android::IBinder>::sp(sp<android::IBinder> *this,sp *param_1)

{
  int *piVar1;

  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
