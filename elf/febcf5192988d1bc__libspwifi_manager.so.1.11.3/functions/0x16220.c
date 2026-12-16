// 功能：实现 staScan：解析输入并执行相应处理流程；调用 spnetwork::SPWifiManagerImpl::staScan、FUN_00015e20、FUN_00015f04，使用字符串 "SPWifiManagerImpl"，返回处理结果。
// 名称：staScan
// 地址：0x16220
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::staScan(std::__cxx11::string const&) */

undefined4 __thiscall spnetwork::SPWifiManagerImpl::staScan(SPWifiManagerImpl *this,string *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_28 [24];

  FUN_00015e20(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","staScan",0);
  uVar1 = (**(code **)(**(int **)(this + 0x10) + 0x34))(*(int **)(this + 0x10),param_1);
  FUN_00015f04(auStack_28);
  return uVar1;
}
