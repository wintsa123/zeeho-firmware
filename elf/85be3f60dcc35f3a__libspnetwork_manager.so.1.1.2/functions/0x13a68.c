// 功能：实现 down：处理相关业务逻辑；调用 spnetwork::SPNetworkMsgListenerImpl::down、FUN_000131f4、android::Mutex::lock、__android_log_print、android::Mutex::Autolock::~Autolock，使用字符串 "SPNetworkManagerImpl"，根据条件分支处理，包含循环遍历。
// 名称：down
// 地址：0x13a68
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* spnetwork::SPNetworkMsgListenerImpl::down(std::__cxx11::string const&) */

undefined4 __thiscall
spnetwork::SPNetworkMsgListenerImpl::down(SPNetworkMsgListenerImpl *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  Mutex *local_34;
  undefined1 auStack_30 [24];

  FUN_000131f4(auStack_30,"SPNetworkManagerImpl","SPNetworkManagerImpl","down",0);
  local_34 = (Mutex *)(this + 0x18);
  android::Mutex::lock(local_34);
  iVar4 = *(int *)(this + 0xc);
  for (iVar2 = 0; iVar2 != iVar4; iVar2 = iVar2 + 1) {
    piVar1 = *(int **)(*(int *)(this + 8) + iVar2 * 8 + 4);
    (**(code **)(*piVar1 + 0x14))(piVar1,param_1);
  }
  if (iVar2 == 0) {
    __android_log_print(5,"SPNetworkManagerImpl","[%s:%d] no callback object!\n","down",0xab);
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_34);
  FUN_000132d8(auStack_30);
  return uVar3;
}
