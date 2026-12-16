// 功能：NetworkManager：设置 LocalIpAddr。
// 名称：setLocalIpAddr
// 地址：0x155a8
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NetworkManager::setLocalIpAddr(std::__cxx11::string const&, std::__cxx11::string const&)
    */

int network::NetworkManager::setLocalIpAddr(string *param_1,string *param_2)

{
  NMSItemManagerCommon *this;
  int iVar1;
  int *piVar2;
  int local_44;
  sp<accessory::ServiceItem> asStack_40 [4];
  int *local_3c;
  undefined1 auStack_38 [28];

  FUN_00014330(auStack_38,"NetworkManager","NetworkManager","setLocalIpAddr",0);
  this = operator_new(0x58);
  NMSItemManagerCommon::NMSItemManagerCommon(this,8);
  android::sp<network::NMSItemManagerCommon>::sp
            ((sp<network::NMSItemManagerCommon> *)&local_44,this);
  std::__cxx11::string::_M_assign((string *)(local_44 + 0x18));
  std::__cxx11::string::_M_assign((string *)(local_44 + 0x34));
  android::sp<accessory::ServiceItem>::sp<network::NMSItemManagerCommon>
            (asStack_40,(sp<network::NMSItemManagerCommon> *)&local_44);
  piVar2 = *(int **)(param_1 + 4);
  if (piVar2 == (int *)0x0) {
    iVar1 = -1;
  }
  else {
    (**(code **)(*piVar2 + 8))((sp<accessory::ServiceReply> *)&local_3c,piVar2,asStack_40);
    if (local_3c == (int *)0x0) {
      iVar1 = -1;
    }
    else {
      iVar1 = (**(code **)(*local_3c + 0x10))();
      if (iVar1 != 1) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("(reply->type() == NMServiceReply::COMMON)","NetworkManager.cpp",0x133,
                      "virtual int network::NetworkManager::setLocalIpAddr(const string&, const string&)"
                     );
      }
      iVar1 = local_3c[1];
    }
    android::sp<accessory::ServiceReply>::~sp((sp<accessory::ServiceReply> *)&local_3c);
  }
  android::sp<accessory::ServiceItem>::~sp(asStack_40);
  android::sp<network::NMSItemManagerCommon>::~sp((sp<network::NMSItemManagerCommon> *)&local_44);
  FUN_00014414(auStack_38);
  return iVar1;
}
