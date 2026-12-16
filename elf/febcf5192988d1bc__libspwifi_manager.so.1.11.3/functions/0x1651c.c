// 功能：SPWifiManagerImpl：停止 P2pGroup。
// 名称：stopP2pGroup
// 地址：0x1651c
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::stopP2pGroup(std::__cxx11::string const&) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::stopP2pGroup(SPWifiManagerImpl *this,string *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_28 [24];

  FUN_00015e20(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","stopP2pGroup",0);
  uVar1 = (**(code **)(**(int **)(this + 0x10) + 0x5c))(*(int **)(this + 0x10),param_1);
  FUN_00015f04(auStack_28);
  return uVar1;
}
