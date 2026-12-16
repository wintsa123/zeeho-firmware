// 功能：内部函数：中止执行流程或报告断言失败；调用 block、android::RefBase::RefBase、operator_new、pthread_mutex_init、FUN_00020cf4，使用字符串 "UsbDetectorQueue"，并访问全局量 DAT_00042240，根据条件分支处理。
// 名称：FUN_00021870
// 地址：0x21870
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002183e) */
/* WARNING: Removing unreachable block (ram,0x00021738) */

undefined4 * FUN_00021870(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  MessageQueue *this;
  undefined4 uStack_24;
  undefined4 uStack_20;

  uStack_20 = 0;
  uStack_24 = 1;
  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  *param_1 = &DAT_00042240;
  param_1[2] = &PTR_LAB_000219a4_1_00042264;
  puVar1 = operator_new(0x70);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 1;
  puVar1[5] = 0xffffffff;
  pthread_mutex_init((pthread_mutex_t *)(puVar1 + 6),(pthread_mutexattr_t *)0x0);
  FUN_00020cf4(puVar1 + 0xc);
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(puVar1 + 0x11),4,0);
  puVar1[0x1b] = 1;
  puVar1[0x11] = &PTR_FUN_000202f8_1_00042140;
  puVar1[0x16] = 0;
  puVar1[0x17] = 0;
  puVar1[0x18] = 0;
  puVar1[0x19] = 0;
  *(undefined8 *)(puVar1 + 3) = 0;
  puVar1[0x1a] = 0;
  pvVar2 = operator_new(0x10);
  FUN_000209f8(pvVar2,puVar1);
  FUN_000216e2((sp *)&uStack_24,pvVar2);
  this = operator_new(0x88);
  service_utils::MessageQueue::MessageQueue(this,(sp *)&uStack_24,100,"UsbDetectorQueue");
  FUN_00019438(puVar1 + 0x16,this);
  android::sp<android::MessageHandler>::~sp((sp<android::MessageHandler> *)&uStack_24);
  if (puVar1[0x16] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("detector->mMessageQueue.get()","UsbDetector.cpp",0x362,
                  "usb::UsbDetector::UsbDetector()");
  }
  param_1[1] = puVar1;
  return param_1;
}
