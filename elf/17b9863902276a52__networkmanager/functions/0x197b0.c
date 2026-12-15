// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00017c9c、android::Mutex::lock、FUN_00019792、std::__cxx11::string::_M_assign、FUN_00019778，使用字符串 "NetworkManagerImpl"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000197b0
// 地址：0x197b0
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_000197b0(int param_1,uint param_2,string *param_3,string *param_4)

{
  undefined4 uVar1;
  Mutex *local_40;
  undefined1 local_3c [4];
  undefined1 auStack_38 [24];

  FUN_00017c9c(auStack_38,"NetworkManagerImpl","NetworkManagerImpl","getNetDeviceInfo",0);
  local_40 = (Mutex *)(param_1 + 0x14);
  android::Mutex::lock(local_40);
  if (param_2 < *(uint *)(param_1 + 0x34)) {
    FUN_00019792(local_3c,param_2 * 0x1c + *(int *)(param_1 + 0x30) + 0x18);
    std::__cxx11::string::_M_assign(param_3);
    std::__cxx11::string::_M_assign(param_4);
    uVar1 = 0;
    FUN_00019778(local_3c);
  }
  else {
    __android_log_print(6,"NetworkManagerImpl","Error param index=%d, DeviceList size=%zd",param_2,
                        *(uint *)(param_1 + 0x34));
    uVar1 = 0xffffffff;
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_40);
  FUN_00017d80(auStack_38);
  return uVar1;
}
