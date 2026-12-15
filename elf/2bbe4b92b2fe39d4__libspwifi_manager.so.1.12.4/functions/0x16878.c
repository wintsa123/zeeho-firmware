// 功能：SPWifiManagerImpl：清除 SupplicantApConfig。
// 名称：clearSupplicantApConfig
// 地址：0x16878
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::clearSupplicantApConfig() */

undefined4 __thiscall spnetwork::SPWifiManagerImpl::clearSupplicantApConfig(SPWifiManagerImpl *this)

{
  undefined4 uVar1;
  undefined1 auStack_28 [28];

  FUN_00016324(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","clearSupplicantApConfig",0);
  uVar1 = (**(code **)(**(int **)(this + 0x10) + 0x48))();
  FUN_00016408(auStack_28);
  return uVar1;
}
