// 功能：实现 staDisconnect：中止执行流程或报告断言失败；调用 network::WifiManager::staDisconnect、FUN_00015b90、operator_new、WMSItemCommon::WMSItemCommon、sp，使用字符串 "WifiManager"，根据条件分支处理，读写参数对象字段。
// 名称：staDisconnect
// 地址：0x17424
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WifiManager::staDisconnect(std::__cxx11::string const&) */

int network::WifiManager::staDisconnect(string *param_1)

{
  WMSItemCommon *this;
  char *__assertion;
  int iVar1;
  uint __line;
  int local_3c;
  sp<accessory::ServiceItem> asStack_38 [4];
  int *local_34;
  undefined1 auStack_30 [24];

  FUN_00015b90(auStack_30,"WifiManager","WifiManager","staDisconnect",0);
  this = operator_new(0x88);
  WMSItemCommon::WMSItemCommon(this,0xc);
  android::sp<network::WMSItemCommon>::sp((sp<network::WMSItemCommon> *)&local_3c,this);
  std::__cxx11::string::_M_assign((string *)(local_3c + 0x18));
  android::sp<accessory::ServiceItem>::sp<network::WMSItemCommon>
            (asStack_38,(sp<network::WMSItemCommon> *)&local_3c);
  (**(code **)(**(int **)(param_1 + 4) + 8))
            ((sp<accessory::ServiceReply> *)&local_34,*(int **)(param_1 + 4),asStack_38);
  if (local_34 == (int *)0x0) {
    __line = 0x146;
    __assertion = "(reply != NULL)";
  }
  else {
    iVar1 = (**(code **)(*local_34 + 0x10))();
    if (iVar1 == 2) {
      iVar1 = local_34[1];
      android::sp<accessory::ServiceReply>::~sp((sp<accessory::ServiceReply> *)&local_34);
      android::sp<accessory::ServiceItem>::~sp(asStack_38);
      android::sp<network::WMSItemCommon>::~sp((sp<network::WMSItemCommon> *)&local_3c);
      FUN_00015c74(auStack_30);
      return iVar1;
    }
    __line = 0x147;
    __assertion = "(reply->type() == WMServiceReply::WIFI_REPLY_TYPE_COMMON)";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"WifiManager.cpp",__line,
                "virtual int network::WifiManager::staDisconnect(const string&)");
}
