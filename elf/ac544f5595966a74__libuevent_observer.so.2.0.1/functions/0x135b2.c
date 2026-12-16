// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x135b2
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* android::sp<service_utils::UeventObserverNotifier>::~sp() */

sp<service_utils::UeventObserverNotifier> * __thiscall
android::sp<service_utils::UeventObserverNotifier>::~sp
          (sp<service_utils::UeventObserverNotifier> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
