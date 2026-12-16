// 功能：SPWifiManagerImpl：禁用 WifiP2p。
// 名称：disableWifiP2p
// 地址：0x16470
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::disableWifiP2p(std::__cxx11::string const&) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::disableWifiP2p(SPWifiManagerImpl *this,string *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_28 [24];

  FUN_00015e20(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","disableWifiP2p",0);
  uVar1 = (**(code **)(**(int **)(this + 0x10) + 0x54))(*(int **)(this + 0x10),param_1);
  FUN_00015f04(auStack_28);
  return uVar1;
}
