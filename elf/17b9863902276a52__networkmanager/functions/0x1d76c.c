// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00017c9c、FUN_0001c424、__android_log_print、operator_new、FUN_0002144c，使用字符串 "WifiManagerImpl"，并访问全局量 LAB_0001d7c0，根据条件分支处理。
// 名称：FUN_0001d76c
// 地址：0x1d76c
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d76c(int param_1,string *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  Mutex *local_60;
  undefined1 auStack_5c [24];
  int *local_44 [6];
  void *local_2c;

  FUN_00017c9c(auStack_5c,"WifiManagerImpl","WifiManagerImpl","handleNetDevState",0);
  if (param_3 == 1) {
    iVar1 = FUN_0001c424(param_1,param_2);
    if (iVar1 != 0) {
      uVar5 = *(undefined4 *)param_2;
      pcVar4 = "Already add wifi device[%s].";
LAB_0001d7c0:
      __android_log_print(5,"WifiManagerImpl",pcVar4,uVar5);
      uVar5 = 0xffffffff;
      goto LAB_0001d79e;
    }
    pvVar2 = operator_new(0xcc);
    FUN_0002144c(pvVar2,param_2,*(undefined4 *)(param_1 + 4),param_4);
    local_44[0] = *(int **)(param_1 + 0x34);
    if (local_44[0] != (int *)0x0) {
      android::RefBase::incStrong((void *)(*(int *)(*local_44[0] + -0xc) + (int)local_44[0]));
    }
    FUN_0001fb84(pvVar2,(string *)local_44);
    FUN_0001ab34((string *)local_44);
    iVar1 = *(int *)(param_1 + 0x40);
    iVar7 = param_1 + 0x3c;
    while (iVar6 = iVar1, iVar6 != 0) {
      iVar1 = FUN_0001d746(iVar6 + 0x10,param_2);
      if (iVar1 == 0) {
        iVar1 = *(int *)(iVar6 + 8);
        iVar7 = iVar6;
      }
      else {
        iVar1 = *(int *)(iVar6 + 0xc);
      }
    }
    if ((param_1 + 0x3c != iVar7) && (iVar1 = FUN_0001d746(param_2,iVar7 + 0x10), iVar1 == 0)) {
      HierarchicalStateMachine::StateMachine::sendMessage((int)pvVar2);
    }
    local_60 = (Mutex *)(param_1 + 8);
    android::Mutex::lock(local_60);
    std::__cxx11::string::string((string *)local_44,param_2);
    local_2c = pvVar2;
    uVar5 = android::SortedVectorImpl::add((void *)(param_1 + 0x20));
  }
  else {
    if (param_3 != 4) {
      uVar5 = 0;
      goto LAB_0001d79e;
    }
    piVar3 = (int *)FUN_0001c424(param_1,param_2);
    if (piVar3 == (int *)0x0) {
      uVar5 = *(undefined4 *)param_2;
      pcVar4 = "No wifi device[%s] info.";
      goto LAB_0001d7c0;
    }
    HierarchicalStateMachine::StateMachine::sendMessage((int)piVar3);
    (**(code **)(*piVar3 + 4))(piVar3);
    local_60 = (Mutex *)(param_1 + 8);
    android::Mutex::lock(local_60);
    std::__cxx11::string::string((string *)local_44,param_2);
    uVar5 = android::SortedVectorImpl::remove((void *)(param_1 + 0x20));
  }
  std::__cxx11::string::_M_dispose();
  android::Mutex::Autolock::~Autolock((Autolock *)&local_60);
LAB_0001d79e:
  FUN_00017d80(auStack_5c);
  return uVar5;
}
