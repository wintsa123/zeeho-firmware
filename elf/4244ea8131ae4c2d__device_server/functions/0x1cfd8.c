// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、service_utils::UeventObserver::remove、android::RefBase::decStrong、android::String8::~String8、pthread_mutex_destroy，操作全局量 PTR_LAB_0001bbe8_1_00041d6c、PTR_LAB_0001cfe0_1_00041e38，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001cfd8
// 地址：0x1cfd8
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001ceb8) */
/* WARNING: Removing unreachable block (ram,0x0001ceb0) */
/* WARNING: Removing unreachable block (ram,0x0001cec4) */
/* WARNING: Removing unreachable block (ram,0x0001ced2) */

undefined4 * FUN_0001cfd8(undefined4 *param_1)

{
  int *piVar1;

  *param_1 = &PTR_LAB_0001bbe8_1_00041d6c;
  *param_1 = &PTR_LAB_0001bbe8_1_00041d6c;
  *param_1 = &PTR_LAB_0001bbe8_1_00041d6c;
  param_1[0x1e] = &PTR_LAB_0001cfe0_1_00041e38;
  service_utils::UeventObserver::remove((sp *)param_1[0xd]);
  piVar1 = (int *)param_1[0xe];
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  param_1[0xe] = 0;
  piVar1 = (int *)param_1[0xd];
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  param_1[0xd] = 0;
  android::String8::~String8((String8 *)(param_1 + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x15));
  android::sp<service_utils::UeventObserverNotifier>::~sp
            ((sp<service_utils::UeventObserverNotifier> *)(param_1 + 0xe));
  FUN_0001836c(param_1 + 0xd);
  FUN_0001ce86(param_1 + 0xc);
  FUN_0001ce6c(param_1 + 0xb);
  FUN_000193ca(param_1 + 10);
  FUN_0001ce52(param_1 + 9);
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 3));
  android::sp<usb::UsbManagerNotifierItf>::~sp((sp<usb::UsbManagerNotifierItf> *)(param_1 + 2));
  android::sp<usb::UsbHostNotifierItf>::~sp((sp<usb::UsbHostNotifierItf> *)(param_1 + 1));
  FUN_0001c020(param_1,&PTR_PTR_00040964);
  *param_1 = &PTR___cxa_pure_virtual_00041a68;
  *(undefined **)(param_1 + 0x1e) = &DAT_00041b1c;
  android::RefBase::~RefBase((RefBase *)(param_1 + 0x1e));
  return param_1;
}
