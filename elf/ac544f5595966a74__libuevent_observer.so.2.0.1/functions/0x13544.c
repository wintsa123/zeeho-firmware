// 功能：构造 sp 对象。
// 名称：sp
// 地址：0x13544
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* android::sp<service_utils::UeventObserverNotifier>::sp(android::sp<service_utils::UeventObserverNotifier>
   const&) */

sp<service_utils::UeventObserverNotifier> * __thiscall
android::sp<service_utils::UeventObserverNotifier>::sp
          (sp<service_utils::UeventObserverNotifier> *this,sp *param_1)

{
  int *piVar1;

  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
