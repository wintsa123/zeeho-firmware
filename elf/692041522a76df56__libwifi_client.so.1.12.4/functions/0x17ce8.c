// 功能：WifiManager：清除 WifiApConfig。
// 名称：clearWifiApConfig
// 地址：0x17ce8
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WifiManager::clearWifiApConfig() */

int __thiscall network::WifiManager::clearWifiApConfig(WifiManager *this)

{
  WMSItemCommon *this_00;
  int iVar1;
  int *piVar2;
  sp<network::WMSItemCommon> asStack_3c [4];
  sp<accessory::ServiceItem> asStack_38 [4];
  int *local_34;
  undefined1 auStack_30 [24];

  FUN_000167a4(auStack_30,"WifiManager","WifiManager","clearWifiApConfig",0);
  this_00 = operator_new(0x88);
  WMSItemCommon::WMSItemCommon(this_00,5);
  android::sp<network::WMSItemCommon>::sp(asStack_3c,this_00);
  android::sp<accessory::ServiceItem>::sp<network::WMSItemCommon>(asStack_38,asStack_3c);
  piVar2 = *(int **)(this + 4);
  if (piVar2 == (int *)0x0) {
    iVar1 = -1;
  }
  else {
    (**(code **)(*piVar2 + 8))((sp<accessory::ServiceReply> *)&local_34,piVar2,asStack_38);
    if (local_34 == (int *)0x0) {
      iVar1 = -1;
    }
    else {
      iVar1 = (**(code **)(*local_34 + 0x10))();
      if (iVar1 != 2) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("(reply->type() == WMServiceReply::WIFI_REPLY_TYPE_COMMON)","WifiManager.cpp",
                      0x115,"virtual int network::WifiManager::clearWifiApConfig()");
      }
      iVar1 = local_34[1];
    }
    android::sp<accessory::ServiceReply>::~sp((sp<accessory::ServiceReply> *)&local_34);
  }
  android::sp<accessory::ServiceItem>::~sp(asStack_38);
  android::sp<network::WMSItemCommon>::~sp(asStack_3c);
  FUN_00016888(auStack_30);
  return iVar1;
}
