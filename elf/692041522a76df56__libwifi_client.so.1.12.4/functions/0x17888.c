// 功能：WifiManager：设置 WifiApConfig。
// 名称：setWifiApConfig
// 地址：0x17888
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WifiManager::setWifiApConfig(network::SoftapConfig const&) */

int __thiscall network::WifiManager::setWifiApConfig(WifiManager *this,SoftapConfig *param_1)

{
  WMSItemConfig *this_00;
  int iVar1;
  int *piVar2;
  WMSItemConfig *local_38;
  int *local_34;
  undefined1 auStack_30 [28];

  FUN_000167a4(auStack_30,"WifiManager","WifiManager","setWifiApConfig",0);
  this_00 = operator_new(0x134);
  WMSItemConfig::WMSItemConfig(this_00,1,param_1);
  local_38 = this_00;
  android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
  piVar2 = *(int **)(this + 4);
  if (piVar2 == (int *)0x0) {
    iVar1 = -1;
  }
  else {
    (**(code **)(*piVar2 + 8))
              ((sp<accessory::ServiceReply> *)&local_34,piVar2,
               (sp<accessory::ServiceItem> *)&local_38);
    if (local_34 == (int *)0x0) {
      iVar1 = -1;
    }
    else {
      iVar1 = (**(code **)(*local_34 + 0x10))();
      if (iVar1 != 2) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("(reply->type() == WMServiceReply::WIFI_REPLY_TYPE_COMMON)","WifiManager.cpp",
                      0xd2,
                      "virtual int network::WifiManager::setWifiApConfig(const network::SoftapConfig&)"
                     );
      }
      iVar1 = local_34[1];
    }
    android::sp<accessory::ServiceReply>::~sp((sp<accessory::ServiceReply> *)&local_34);
  }
  android::sp<accessory::ServiceItem>::~sp((sp<accessory::ServiceItem> *)&local_38);
  FUN_00016888(auStack_30);
  return iVar1;
}
