// 功能：SPNetworkManagerImpl：检查 Verion。
// 名称：checkVerion
// 地址：0x140cc
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* spnetwork::SPNetworkManagerImpl::checkVerion(std::__cxx11::string const&) */

undefined4 __thiscall
spnetwork::SPNetworkManagerImpl::checkVerion(SPNetworkManagerImpl *this,string *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_60 [24];
  char *local_48;
  undefined4 local_44;
  char acStack_40 [16];
  undefined4 local_30 [6];

  FUN_000131f4(auStack_60,"SPNetworkManagerImpl","SPNetworkManagerImpl","checkVerion",0);
  local_48 = acStack_40;
  std::__cxx11::string::_S_copy_chars(local_48,"1.1","");
  local_44 = 3;
  local_48[3] = '\0';
  (**(code **)(**(int **)(this + 4) + 8))((string *)local_30);
  __android_log_print(4,"SPNetworkManagerImpl",
                      "SPNetworkManagerImpl::checkVersion, version:%s, curApiVersion:%s, curServerVersion:%s"
                      ,*(undefined4 *)param_1,local_48,local_30[0]);
  iVar1 = std::operator==(param_1,(string *)&local_48);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = std::operator==(param_1,(string *)local_30);
  }
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  FUN_000132d8(auStack_60);
  return uVar2;
}
