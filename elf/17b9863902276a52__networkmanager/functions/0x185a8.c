// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00017c9c、__android_log_print、operator_new、FUN_00018138、android::RefBase::incStrong，使用字符串 "NetworkServiceImpl"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000185a8
// 地址：0x185a8
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_000185a8(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *local_3c;
  sp<accessory::ServiceNotify> asStack_38 [4];
  Mutex *local_34;
  undefined1 auStack_30 [24];

  FUN_00017c9c(auStack_30,"NetworkServiceImpl","NetworkServiceImpl","detach",0);
  __android_log_print(4,"NetworkServiceImpl","NetworkMsgListener Net Device:[%s] Detach",
                      *(undefined4 *)(*param_2 + 4));
  iVar2 = *param_2;
  piVar1 = operator_new(0x44);
  FUN_00018138(piVar1,2,iVar2 + 4);
  local_3c = piVar1;
  android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  std::__cxx11::string::_M_assign((string *)(local_3c + 8));
  FUN_000183d2(asStack_38,&local_3c);
  local_34 = (Mutex *)(*(int *)(param_1 + 4) + 0xc);
  android::Mutex::lock(local_34);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(5,"NetworkServiceImpl","%s, notifier not set","detach");
  }
  else {
    (**(code **)(*piVar1 + 8))(piVar1,asStack_38);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_34);
  android::sp<accessory::ServiceNotify>::~sp(asStack_38);
  FUN_000183b8(&local_3c);
  FUN_00017d80(auStack_30);
  return 0;
}
