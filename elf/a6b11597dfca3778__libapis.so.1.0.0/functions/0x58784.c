// 功能：WifiControl：读取 save_wifi_info。
// 名称：get_save_wifi_info
// 地址：0x58784
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::get_save_wifi_info(WifiControl::WifiStaInfo*, int) */

int __thiscall WifiControl::get_save_wifi_info(WifiControl *this,WifiStaInfo *param_1,int param_2)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  QDebug aQStack_60 [4];
  undefined4 local_5c;
  undefined4 uStack_58;
  char *local_54;
  char *local_50;
  char *local_4c;
  undefined4 *local_48;
  int local_44;
  undefined4 *local_40;
  undefined4 *puStack_3c;
  undefined4 *local_38;
  undefined4 *apuStack_34 [2];
  undefined4 *local_2c;

  local_48 = &QArrayData::shared_null;
  local_40 = &QArrayData::shared_null;
  puStack_3c = &QArrayData::shared_null;
  local_2c = &QArrayData::shared_null;
  local_38 = &QListData::shared_null;
  apuStack_34[0] = &QArrayData::shared_null;
  if (param_2 < 3) {
    iVar3 = 0;
  }
  else {
    iVar2 = 0x18;
    iVar3 = 0;
    do {
      if (*(int *)(*(int *)(this + iVar2) + 4) != 0) {
        WifiStaInfo::operator=((WifiStaInfo *)&local_48,(WifiStaInfo *)(this + iVar2));
        WifiStaInfo::operator=(param_1 + iVar2 + -0x18,(WifiStaInfo *)&local_48);
        local_5c = 1;
        uStack_58 = 0x20c;
        iVar3 = iVar3 + 1;
        local_54 = "wifictrl/wificontrol.cpp";
        local_50 = "int WifiControl::get_save_wifi_info(WifiControl::WifiStaInfo*, int)";
        local_4c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrol]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x20c);
        QDebug::operator<<(pQVar1,"===================");
        QDebug::~QDebug(aQStack_60);
        local_5c = 1;
        uStack_58 = 0x20d;
        local_54 = "wifictrl/wificontrol.cpp";
        local_50 = "int WifiControl::get_save_wifi_info(WifiControl::WifiStaInfo*, int)";
        local_4c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrol]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x20d);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"get_save_wifi_info mSsid:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_48);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"psk");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)apuStack_34);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mSignal");
        QDebug::operator<<(pQVar1,local_44);
        QDebug::~QDebug(aQStack_60);
        local_5c = 1;
        uStack_58 = 0x20e;
        local_54 = "wifictrl/wificontrol.cpp";
        local_50 = "int WifiControl::get_save_wifi_info(WifiControl::WifiStaInfo*, int)";
        local_4c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrol]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x20e);
        QDebug::operator<<(pQVar1,"===================");
        QDebug::~QDebug(aQStack_60);
      }
      iVar2 = iVar2 + 0x20;
    } while (iVar2 != 0x78);
  }
  WifiStaInfo::~WifiStaInfo((WifiStaInfo *)&local_48);
  return iVar3;
}
