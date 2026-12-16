// 功能：WifiManager：设置 MiraCastDeviceType。
// 名称：setMiraCastDeviceType
// 地址：0x18b70
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WifiManager::setMiraCastDeviceType(int) */

int __thiscall network::WifiManager::setMiraCastDeviceType(WifiManager *this,int param_1)

{
  WMSItemCommon *this_00;
  int iVar1;
  int *piVar2;
  int local_3c;
  sp<accessory::ServiceItem> asStack_38 [4];
  int *local_34;
  undefined1 auStack_30 [24];

  FUN_000167a4(auStack_30,"WifiManager","WifiManager","setMiraCastDeviceType",0);
  this_00 = operator_new(0x88);
  WMSItemCommon::WMSItemCommon(this_00,0x11);
  android::sp<network::WMSItemCommon>::sp((sp<network::WMSItemCommon> *)&local_3c,this_00);
  *(int *)(local_3c + 8) = param_1;
  android::sp<accessory::ServiceItem>::sp<network::WMSItemCommon>
            (asStack_38,(sp<network::WMSItemCommon> *)&local_3c);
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
                      0x24e,"virtual int network::WifiManager::setMiraCastDeviceType(int)");
      }
      iVar1 = local_34[1];
    }
    android::sp<accessory::ServiceReply>::~sp((sp<accessory::ServiceReply> *)&local_34);
  }
  android::sp<accessory::ServiceItem>::~sp(asStack_38);
  android::sp<network::WMSItemCommon>::~sp((sp<network::WMSItemCommon> *)&local_3c);
  FUN_00016888(auStack_30);
  return iVar1;
}
