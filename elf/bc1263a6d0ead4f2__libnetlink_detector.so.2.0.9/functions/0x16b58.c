// 功能：构造 sp 对象。
// 名称：sp
// 地址：0x16b58
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* android::sp<service_utils::NetworkDetectorListener>::sp(android::sp<service_utils::NetworkDetectorListener>
   const&) */

sp<service_utils::NetworkDetectorListener> * __thiscall
android::sp<service_utils::NetworkDetectorListener>::sp
          (sp<service_utils::NetworkDetectorListener> *this,sp *param_1)

{
  int *piVar1;

  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
