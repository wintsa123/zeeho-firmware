// 功能：构造 wp 对象。
// 名称：wp
// 地址：0x3154c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::wp<android::IBinder>::wp(android::sp<android::IBinder> const&) */

wp<android::IBinder> * __thiscall
android::wp<android::IBinder>::wp(wp<android::IBinder> *this,sp *param_1)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)param_1;
  *(int **)this = piVar2;
  *(undefined4 *)(this + 4) = 0;
  if (piVar2 != (int *)0x0) {
    uVar1 = android::RefBase::createWeak((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
    *(undefined4 *)(this + 4) = uVar1;
  }
  return this;
}
