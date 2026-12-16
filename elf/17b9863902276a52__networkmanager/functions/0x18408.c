// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00017c9c、__android_log_print、operator_new、FUN_00018138、android::RefBase::incStrong，使用字符串 "NetworkServiceImpl"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00018408
// 地址：0x18408
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00018408(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int *local_38;
  Mutex *local_34;
  undefined1 auStack_30 [28];

  FUN_00017c9c(auStack_30,"NetworkServiceImpl","NetworkServiceImpl","down",0);
  __android_log_print(4,"NetworkServiceImpl","NetworkMsgListener Net Device:[%s] Down",*param_2);
  piVar1 = operator_new(0x44);
  FUN_00018138(piVar1,4,param_2);
  local_38 = piVar1;
  android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  local_34 = (Mutex *)(*(int *)(param_1 + 4) + 0xc);
  android::Mutex::lock(local_34);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(5,"NetworkServiceImpl","%s, notifier not set","down");
  }
  else {
    (**(code **)(*piVar1 + 8))(piVar1,(sp<accessory::ServiceNotify> *)&local_38);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_34);
  android::sp<accessory::ServiceNotify>::~sp((sp<accessory::ServiceNotify> *)&local_38);
  FUN_00017d80(auStack_30);
  return 0;
}
