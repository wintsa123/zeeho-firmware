// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、FUN_0001a542、FUN_00022664、std::__cxx11::string::_M_dispose、std::__cxx11::string::find，使用字符串 "WifiManagerImpl"，并访问全局量 DAT_000276a1，根据条件分支处理。
// 名称：FUN_0001b364
// 地址：0x1b364
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void FUN_0001b364(int param_1,string *param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 auStack_68 [24];
  undefined1 *local_50;
  int local_4c;
  undefined1 local_48 [16];
  undefined1 auStack_38 [28];

  FUN_00017c9c(auStack_68,"WifiManagerImpl","WifiManagerImpl","getWifiApWpaConfig",0);
  local_50 = local_48;
  local_48[0] = 0;
  local_4c = 0;
  uVar4 = *(undefined4 *)(param_1 + 4);
  FUN_0001a542(auStack_38,"ieee80211w");
  FUN_00022664(uVar4,auStack_38,(string *)&local_50);
  std::__cxx11::string::_M_dispose();
  uVar4 = *(undefined4 *)(param_1 + 4);
  if (local_4c == 0) {
    FUN_0001a542(auStack_38,&DAT_000276a1);
    FUN_00022664(uVar4,auStack_38,(string *)&local_50);
    std::__cxx11::string::_M_dispose();
    bVar1 = std::operator==((string *)&local_50,"0");
    if (bVar1) {
      pcVar3 = "open";
    }
    else {
      bVar1 = std::operator==((string *)&local_50,"1");
      if (bVar1) {
        pcVar3 = "wpa-psk";
      }
      else {
        bVar1 = std::operator==((string *)&local_50,"2");
        if (!bVar1) goto LAB_0001b3e8;
        pcVar3 = "wpa2-psk";
      }
    }
  }
  else {
    FUN_0001a542(auStack_38,"wpa_key_mgmt");
    FUN_00022664(uVar4,auStack_38,(string *)&local_50);
    std::__cxx11::string::_M_dispose();
    iVar2 = std::__cxx11::string::find((char *)&local_50,0x2776c);
    if (iVar2 == -1) goto LAB_0001b3e8;
    pcVar3 = "wpa3";
  }
  std::__cxx11::string::operator=(param_2,pcVar3);
LAB_0001b3e8:
  std::__cxx11::string::_M_dispose();
  FUN_00017d80(auStack_68);
  return;
}
