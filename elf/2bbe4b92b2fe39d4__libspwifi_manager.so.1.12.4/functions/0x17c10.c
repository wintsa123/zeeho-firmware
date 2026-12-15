// 功能：SPWifiManagerImpl：检查 Verion。
// 名称：checkVerion
// 地址：0x17c10
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::checkVerion(std::__cxx11::string const&) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::checkVerion(SPWifiManagerImpl *this,string *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_60 [24];
  undefined1 *local_48 [2];
  undefined1 auStack_40 [16];
  undefined4 local_30 [6];

  FUN_00016324(auStack_60,"SPWifiManagerImpl","SPWifiManagerImpl","checkVerion",0);
  local_48[0] = auStack_40;
  std::__cxx11::string::_M_construct<char_const*>((string *)local_48,&DAT_00018017,&DAT_0001801b,0);
  (**(code **)(**(int **)(this + 0x10) + 0x20))((string *)local_30);
  __android_log_print(4,"SPWifiManagerImpl",
                      "SPWifiManagerImpl::checkVersion, version:%s, curApiVersion:%s, curServerVersion:%s"
                      ,*(undefined4 *)param_1,local_48[0],local_30[0]);
  iVar1 = std::operator==(param_1,(string *)local_48);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = std::operator==(param_1,(string *)local_30);
  }
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  FUN_00016408(auStack_60);
  return uVar2;
}
