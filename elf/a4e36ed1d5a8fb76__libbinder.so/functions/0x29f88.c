// 功能：构造 wp 对象。
// 名称：wp<android::BpBinder>
// 地址：0x29f88
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::wp<android::IBinder>::wp<android::BpBinder>(android::BpBinder*) */

wp<android::IBinder> * __thiscall
android::wp<android::IBinder>::wp<android::BpBinder>(wp<android::IBinder> *this,BpBinder *param_1)

{
  undefined4 uVar1;

  *(BpBinder **)this = param_1;
  *(undefined4 *)(this + 4) = 0;
  if (param_1 != (BpBinder *)0x0) {
    uVar1 = android::RefBase::createWeak(param_1 + *(int *)(*(int *)param_1 + -0xc));
    *(undefined4 *)(this + 4) = uVar1;
  }
  return this;
}
