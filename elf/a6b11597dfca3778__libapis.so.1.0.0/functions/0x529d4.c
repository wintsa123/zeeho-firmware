// 功能：WifiControlPrivate：处理 NetlinkEvent 事件。
// 名称：onNetlinkEvent
// 地址：0x529d4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::onNetlinkEvent(service_utils::NetlinkEventDetail const&) */

void __thiscall
WifiControlPrivate::onNetlinkEvent(WifiControlPrivate *this,NetlinkEventDetail *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QList<WifiControl::WifiApP2pInfo> *this_00;
  WifiApP2pInfo *pWVar3;
  undefined4 uVar4;
  string *psVar5;
  string *psVar6;
  WifiControl *pWVar7;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if (*(int *)param_1 == 5) {
    pWVar7 = *(WifiControl **)(this + 0x1c);
    local_34 = 1;
    uStack_30 = 0x14f;
    local_2c = "wifictrl/wificontrol_p.cpp";
    local_28 =
    "virtual void WifiControlPrivate::onNetlinkEvent(const service_utils::NetlinkEventDetail&)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrolP]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Example-- ifName:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(char **)(param_1 + 4));
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," ipv4:");
    QDebug::operator<<(pQVar1,*(char **)(param_1 + 0x4c));
    psVar6 = (string *)(param_1 + 4);
    QDebug::~QDebug(aQStack_38);
    QString::fromStdString((QString *)&local_34,(string *)(param_1 + 0x34));
    iVar2 = findDevicesMap(this,psVar6,(QString *)&local_34);
    QString::~QString((QString *)&local_34);
    if (iVar2 < 0) {
      local_34 = 1;
      uStack_30 = 0x15c;
      local_2c = "wifictrl/wificontrol_p.cpp";
      local_28 =
      "virtual void WifiControlPrivate::onNetlinkEvent(const service_utils::NetlinkEventDetail&)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrolP]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x15c);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"cannot find in the findDevicesMap by");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(char **)(param_1 + 4));
      QDebug::operator<<(pQVar1,*(char **)(param_1 + 0x34));
    }
    else {
      this_00 = (QList<WifiControl::WifiApP2pInfo> *)
                QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::operator[]
                          ((QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> *)
                           (this + 0x58),psVar6);
      pWVar3 = (WifiApP2pInfo *)QList<WifiControl::WifiApP2pInfo>::operator[](this_00,iVar2);
      psVar5 = (string *)(param_1 + 0x4c);
      iVar2 = std::__cxx11::string::compare((char *)psVar5);
      if (iVar2 != 0) {
        QString::fromStdString((QString *)&local_34,psVar5);
        iVar2 = operator==((QString *)(pWVar3 + 4),(QString *)&local_34);
        QString::~QString((QString *)&local_34);
        if (iVar2 == 0) {
          QString::fromStdString((QString *)&local_34,psVar5);
          uVar4 = *(undefined4 *)(pWVar3 + 4);
          *(undefined4 *)(pWVar3 + 4) = local_34;
          local_34 = uVar4;
          QString::~QString((QString *)&local_34);
          WifiControl::WifiApP2pInfo::WifiApP2pInfo((WifiApP2pInfo *)&local_34,pWVar3);
          WifiControl::apP2pNetlinkEvent(pWVar7,psVar6,(QString *)&local_34);
          WifiControl::WifiApP2pInfo::~WifiApP2pInfo((WifiApP2pInfo *)&local_34);
          return;
        }
        return;
      }
      local_34 = 1;
      uStack_30 = 0x159;
      local_2c = "wifictrl/wificontrol_p.cpp";
      local_28 =
      "virtual void WifiControlPrivate::onNetlinkEvent(const service_utils::NetlinkEventDetail&)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrolP]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x159);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mPeerIpAddr is null");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(char **)(param_1 + 4));
      QDebug::operator<<(pQVar1,*(char **)(param_1 + 0x4c));
    }
    QDebug::~QDebug(aQStack_38);
  }
  return;
}
