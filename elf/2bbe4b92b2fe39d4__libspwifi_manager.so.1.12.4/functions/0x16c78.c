// 功能：实现 p2pDisconnect：清理、释放相关资源或注销对象；调用 spnetwork::SPWifiManagerImpl::p2pDisconnect、FUN_00016324、FUN_00016408，使用字符串 "SPWifiManagerImpl"，返回处理结果。
// 名称：p2pDisconnect
// 地址：0x16c78
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::p2pDisconnect(std::__cxx11::string const&) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::p2pDisconnect(SPWifiManagerImpl *this,string *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_28 [24];

  FUN_00016324(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","p2pDisconnect",0);
  uVar1 = (**(code **)(**(int **)(this + 0x10) + 0x7c))(*(int **)(this + 0x10),param_1);
  FUN_00016408(auStack_28);
  return uVar1;
}
