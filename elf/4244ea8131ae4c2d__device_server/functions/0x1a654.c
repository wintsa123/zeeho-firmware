// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、device::DeviceObserver::~DeviceObserver、android::VectorImpl::clear、FUN_0001a4d2、service_utils::UeventObserver::remove，使用字符串 "observer"，并访问全局量 DAT_000412c4，根据条件分支处理。
// 名称：FUN_0001a654
// 地址：0x1a654
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001a654(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined **ppuVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  pthread_mutex_t *__mutex;
  sp *psVar5;
  int iStack_24;

  if (param_2 == 0) {
    puVar2 = (undefined *)*param_3;
  }
  else {
    puVar2 = &DAT_000412c4;
  }
  *param_1 = puVar2;
  if (param_2 == 0) {
    ppuVar1 = (undefined **)param_3[1];
    iVar3 = *(int *)(puVar2 + -0xc);
  }
  else {
    iVar3 = 8;
    ppuVar1 = &PTR_LAB_0001a754_1_000412e8;
  }
  __mutex = (pthread_mutex_t *)param_1[1];
  *(undefined ***)((int)param_1 + iVar3) = ppuVar1;
  iStack_24 = param_2;
  if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("observer","DeviceObserver.cpp",0x85,
                  "virtual device::DeviceObserver::~DeviceObserver()");
  }
  android::VectorImpl::clear();
  psVar5 = *(sp **)((int)__mutex + 0x2c);
  FUN_0001a4d2((sp<service_utils::UeventObserverNotifier> *)&iStack_24,__mutex + 2);
  service_utils::UeventObserver::remove(psVar5);
  android::sp<service_utils::UeventObserverNotifier>::~sp
            ((sp<service_utils::UeventObserverNotifier> *)&iStack_24);
  piVar4 = *(int **)((int)__mutex + 0x2c);
  if (piVar4 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar4 + -0xc) + (int)piVar4));
  }
  *(undefined4 *)((int)__mutex + 0x2c) = 0;
  FUN_0001a4a4(__mutex + 2);
  piVar4 = (int *)__mutex[2].__data.__lock;
  if (piVar4 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar4 + -0xc) + (int)piVar4));
  }
  piVar4 = *(int **)((int)__mutex + 0x2c);
  if (piVar4 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar4 + -0xc) + (int)piVar4));
  }
  FUN_00019f94(__mutex + 1);
  pthread_mutex_destroy(__mutex);
  operator_delete(__mutex,0x34);
  if (param_2 << 0x1e < 0) {
    android::RefBase::~RefBase((RefBase *)(param_1 + 2));
  }
  return param_1;
}
