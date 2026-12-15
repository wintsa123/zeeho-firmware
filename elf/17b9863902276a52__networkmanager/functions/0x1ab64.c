// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、FUN_0001ab4e、FUN_0001a542、FUN_000225e0、std::__cxx11::string::_M_dispose，使用字符串 "WifiManagerImpl"，并访问全局量 DAT_00027681，根据条件分支处理。
// 名称：FUN_0001ab64
// 地址：0x1ab64
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void FUN_0001ab64(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [24];

  FUN_00017c9c(auStack_60,"WifiManagerImpl","WifiManagerImpl","setWifiApWpaConfig",0);
  iVar1 = FUN_0001ab4e(&DAT_00027681,param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_0001ab4e("wpa3-r3",param_2);
    uVar2 = *(undefined4 *)(param_1 + 4);
    if (iVar1 == 0) {
      FUN_0001a542(auStack_30,"ieee80211w");
      FUN_000225e0(uVar2,auStack_30);
      std::__cxx11::string::_M_dispose();
      uVar2 = *(undefined4 *)(param_1 + 4);
      FUN_0001a542(auStack_30,"sae_require_mfp");
      FUN_000225e0(uVar2,auStack_30);
      std::__cxx11::string::_M_dispose();
      uVar2 = *(undefined4 *)(param_1 + 4);
      FUN_0001a542(auStack_30,"sae_pwe");
      FUN_000225e0(uVar2,auStack_30);
      std::__cxx11::string::_M_dispose();
      iVar1 = FUN_0001ab4e("wpa-psk",param_2);
      if (iVar1 == 0) {
        iVar1 = FUN_0001ab4e(&DAT_000276f0,param_2);
        if (iVar1 == 0) {
          iVar1 = FUN_0001ab4e(&DAT_000276f9,param_2);
          if (iVar1 == 0) {
            __android_log_print(6,"WifiManagerImpl","Error AP security type!");
            goto LAB_0001afe8;
          }
          __android_log_print(4,"WifiManagerImpl","WiFi AP\'s security is Open!");
          uVar2 = *(undefined4 *)(param_1 + 4);
          FUN_0001a542(auStack_48,&DAT_000276a1);
          FUN_0001a542(auStack_30,&DAT_00028f49);
          FUN_000229bc(uVar2,auStack_48,auStack_30);
        }
        else {
          uVar2 = *(undefined4 *)(param_1 + 4);
          FUN_0001a542(auStack_48,&DAT_000276a1);
          FUN_0001a542(auStack_30,&DAT_000276a5);
          FUN_000229bc(uVar2,auStack_48,auStack_30);
          std::__cxx11::string::_M_dispose();
          std::__cxx11::string::_M_dispose();
          uVar2 = *(undefined4 *)(param_1 + 4);
          FUN_0001a542(auStack_48,"wpa_pairwise");
          FUN_0001a542(auStack_30,"CCMP");
          FUN_000229bc(uVar2,auStack_48,auStack_30);
          std::__cxx11::string::_M_dispose();
          std::__cxx11::string::_M_dispose();
          uVar2 = *(undefined4 *)(param_1 + 4);
          FUN_0001a542(auStack_48,"rsn_pairwise");
          FUN_0001a542(auStack_30,"CCMP");
          FUN_000229bc(uVar2,auStack_48,auStack_30);
          std::__cxx11::string::_M_dispose();
          std::__cxx11::string::_M_dispose();
          uVar2 = *(undefined4 *)(param_1 + 4);
          FUN_0001a542(auStack_48,"wpa_key_mgmt");
          FUN_0001a542(auStack_30,"WPA-PSK");
          FUN_000229bc(uVar2,auStack_48,auStack_30);
        }
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 4);
        FUN_0001a542(auStack_48,&DAT_000276a1);
        FUN_0001a542(auStack_30,&DAT_00029b08);
        FUN_000229bc(uVar2,auStack_48,auStack_30);
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        uVar2 = *(undefined4 *)(param_1 + 4);
        FUN_0001a542(auStack_48,"wpa_pairwise");
        FUN_0001a542(auStack_30,"TKIP CCMP");
        FUN_000229bc(uVar2,auStack_48,auStack_30);
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        uVar2 = *(undefined4 *)(param_1 + 4);
        FUN_0001a542(auStack_48,"wpa_key_mgmt");
        FUN_0001a542(auStack_30,"WPA-PSK");
        FUN_000229bc(uVar2,auStack_48,auStack_30);
      }
    }
    else {
      FUN_0001a542(auStack_48,"ieee80211w");
      FUN_0001a542(auStack_30,&DAT_00029b08);
      FUN_000229bc(uVar2,auStack_48,auStack_30);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      uVar2 = *(undefined4 *)(param_1 + 4);
      FUN_0001a542(auStack_48,"sae_require_mfp");
      FUN_0001a542(auStack_30,&DAT_00029b08);
      FUN_000229bc(uVar2,auStack_48,auStack_30);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      uVar2 = *(undefined4 *)(param_1 + 4);
      FUN_0001a542(auStack_48,&DAT_000276a1);
      FUN_0001a542(auStack_30,&DAT_000276a5);
      FUN_000229bc(uVar2,auStack_48,auStack_30);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      uVar2 = *(undefined4 *)(param_1 + 4);
      FUN_0001a542(auStack_48,"wpa_pairwise");
      FUN_0001a542(auStack_30,"CCMP");
      FUN_000229bc(uVar2,auStack_48,auStack_30);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      uVar2 = *(undefined4 *)(param_1 + 4);
      FUN_0001a542(auStack_48,"rsn_pairwise");
      FUN_0001a542(auStack_30,"CCMP");
      FUN_000229bc(uVar2,auStack_48,auStack_30);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      uVar2 = *(undefined4 *)(param_1 + 4);
      FUN_0001a542(auStack_48,"wpa_key_mgmt");
      FUN_0001a542(auStack_30,"SAE WPA-PSK");
      FUN_000229bc(uVar2,auStack_48,auStack_30);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      uVar2 = *(undefined4 *)(param_1 + 4);
      FUN_0001a542(auStack_48,"sae_pwe");
      FUN_0001a542(auStack_30,&DAT_000276a5);
      FUN_000229bc(uVar2,auStack_48,auStack_30);
    }
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 4);
    FUN_0001a542(auStack_48,"ieee80211w");
    FUN_0001a542(auStack_30,&DAT_00029b08);
    FUN_000229bc(uVar2,auStack_48,auStack_30);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    uVar2 = *(undefined4 *)(param_1 + 4);
    FUN_0001a542(auStack_48,"sae_require_mfp");
    FUN_0001a542(auStack_30,&DAT_00029b08);
    FUN_000229bc(uVar2,auStack_48,auStack_30);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    uVar2 = *(undefined4 *)(param_1 + 4);
    FUN_0001a542(auStack_48,&DAT_000276a1);
    FUN_0001a542(auStack_30,&DAT_000276a5);
    FUN_000229bc(uVar2,auStack_48,auStack_30);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    uVar2 = *(undefined4 *)(param_1 + 4);
    FUN_0001a542(auStack_48,"wpa_pairwise");
    FUN_0001a542(auStack_30,"CCMP");
    FUN_000229bc(uVar2,auStack_48,auStack_30);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    uVar2 = *(undefined4 *)(param_1 + 4);
    FUN_0001a542(auStack_48,"rsn_pairwise");
    FUN_0001a542(auStack_30,"CCMP");
    FUN_000229bc(uVar2,auStack_48,auStack_30);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    uVar2 = *(undefined4 *)(param_1 + 4);
    FUN_0001a542(auStack_48,"wpa_key_mgmt");
    FUN_0001a542(auStack_30,"SAE WPA-PSK");
    FUN_000229bc(uVar2,auStack_48,auStack_30);
  }
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
LAB_0001afe8:
  FUN_00017d80(auStack_60);
  return;
}
