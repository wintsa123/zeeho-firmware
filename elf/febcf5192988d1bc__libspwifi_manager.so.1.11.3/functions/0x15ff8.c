// 功能：SPWifiManagerImpl：设置 WifiApAttribute。
// 名称：setWifiApAttribute
// 地址：0x15ff8
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::setWifiApAttribute(std::__cxx11::string const&,
   std::__cxx11::string const&) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::setWifiApAttribute
          (SPWifiManagerImpl *this,string *param_1,string *param_2)

{
  undefined4 uVar1;
  undefined1 auStack_30 [28];

  FUN_00015e20(auStack_30,"SPWifiManagerImpl","SPWifiManagerImpl","setWifiApAttribute",0);
  uVar1 = (**(code **)(**(int **)(this + 0x10) + 0xc))(*(int **)(this + 0x10),param_1,param_2);
  FUN_00015f04(auStack_30);
  return uVar1;
}
