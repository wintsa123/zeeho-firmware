// 功能：NetworkManager：读取 NetDeviceCount。
// 名称：getNetDeviceCount
// 地址：0x154b0
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NetworkManager::getNetDeviceCount() */

int __thiscall network::NetworkManager::getNetDeviceCount(NetworkManager *this)

{
  NMSItemManagerCommon *this_00;
  int iVar1;
  int *piVar2;
  sp<network::NMSItemManagerCommon> asStack_3c [4];
  sp<accessory::ServiceItem> asStack_38 [4];
  int *local_34;
  undefined1 auStack_30 [24];

  FUN_00014330(auStack_30,"NetworkManager","NetworkManager","getNetDeviceCount",0);
  this_00 = operator_new(0x58);
  NMSItemManagerCommon::NMSItemManagerCommon(this_00,6);
  android::sp<network::NMSItemManagerCommon>::sp(asStack_3c,this_00);
  android::sp<accessory::ServiceItem>::sp<network::NMSItemManagerCommon>(asStack_38,asStack_3c);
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
      if (iVar1 != 1) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("(reply->type() == NMServiceReply::COMMON)","NetworkManager.cpp",0x100,
                      "virtual int network::NetworkManager::getNetDeviceCount()");
      }
      iVar1 = local_34[1];
    }
    android::sp<accessory::ServiceReply>::~sp((sp<accessory::ServiceReply> *)&local_34);
  }
  android::sp<accessory::ServiceItem>::~sp(asStack_38);
  android::sp<network::NMSItemManagerCommon>::~sp(asStack_3c);
  FUN_00014414(auStack_30);
  return iVar1;
}
