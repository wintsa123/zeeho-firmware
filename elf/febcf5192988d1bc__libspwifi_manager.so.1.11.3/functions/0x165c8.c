// 功能：SPWifiManagerImpl：停止 P2pListen。
// 名称：stopP2pListen
// 地址：0x165c8
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::stopP2pListen(std::__cxx11::string const&) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::stopP2pListen(SPWifiManagerImpl *this,string *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_28 [24];

  FUN_00015e20(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","stopP2pListen",0);
  uVar1 = (**(code **)(**(int **)(this + 0x10) + 100))(*(int **)(this + 0x10),param_1);
  FUN_00015f04(auStack_28);
  return uVar1;
}
