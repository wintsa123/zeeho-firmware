// 功能：SPWifiEventListenerImpl：处理 WifiP2pEvent 事件。
// 名称：onWifiP2pEvent
// 地址：0x17030
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiEventListenerImpl::onWifiP2pEvent(network::WifiP2pEventDetail const&) */

undefined4 __thiscall
spnetwork::SPWifiEventListenerImpl::onWifiP2pEvent
          (SPWifiEventListenerImpl *this,WifiP2pEventDetail *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  Mutex *local_34;
  undefined1 auStack_30 [24];

  FUN_00016324(auStack_30,"SPWifiManagerImpl","SPWifiManagerImpl","onWifiP2pEvent",0);
  local_34 = (Mutex *)(this + 0x40);
  android::Mutex::lock(local_34);
  iVar4 = *(int *)(this + 0x34);
  for (iVar2 = 0; iVar2 != iVar4; iVar2 = iVar2 + 1) {
    piVar1 = *(int **)(*(int *)(this + 0x30) + iVar2 * 8 + 4);
    (**(code **)(*piVar1 + 8))(piVar1,param_1);
  }
  if (iVar2 == 0) {
    __android_log_print(5,"SPWifiManagerImpl","[%s:%d] no callback object!\n","onWifiP2pEvent",0xaf)
    ;
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_34);
  FUN_00016408(auStack_30);
  return uVar3;
}
