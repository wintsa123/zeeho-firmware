// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 android::Mutex::lock、service_utils::MessageQueue::start、FUN_0001a10c、__android_log_print、android::Mutex::Autolock::~Autolock，使用字符串 "DeviceManagerImpl"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000187bc
// 地址：0x187bc
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000187bc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  Mutex *local_14;
  undefined4 uStack_10;

  local_14 = (Mutex *)(param_1 + 8);
  iVar2 = param_1;
  uStack_10 = param_3;
  android::Mutex::lock(local_14);
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 == 0) {
    service_utils::MessageQueue::start();
    FUN_0001a10c(*(undefined4 *)(param_1 + 0x34));
    *(undefined4 *)(param_1 + 0x3c) = 1;
  }
  else if (iVar1 == 1) {
    __android_log_print(5,"DeviceManagerImpl","already startup, no need re-startup",1,iVar2);
  }
  else {
    __android_log_print(6,"DeviceManagerImpl","unknown state[%d], why??",iVar1,iVar2);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_14);
  return 0;
}
