// 功能：WifiControlPrivate：处理 WifiApEvent 事件。
// 名称：onWifiApEvent
// 地址：0x52c30
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::onWifiApEvent(network::WifiApEventDetail const&) */

undefined4 __thiscall
WifiControlPrivate::onWifiApEvent(WifiControlPrivate *this,WifiApEventDetail *param_1)

{
  QDebug *pQVar1;
  WifiControl *this_00;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x166;
  this_00 = *(WifiControl **)(this + 0x1c);
  local_24 = "wifictrl/wificontrol_p.cpp";
  local_20 = "virtual int WifiControlPrivate::onWifiApEvent(const network::WifiApEventDetail&)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrolP]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"onWifiApEvent");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," event:");
  QDebug::operator<<(pQVar1,*(int *)(param_1 + 0x30));
  QDebug::~QDebug(aQStack_30);
  switch(*(undefined4 *)(param_1 + 0x30)) {
  case 0:
  case 3:
  case 4:
    releaseWifiNotify();
    goto switchD_00052c9a_default;
  case 1:
    QString::fromStdString((QString *)aQStack_30,(string *)(param_1 + 0x18));
    QString::QString((QString *)&local_2c,"");
    updateApP2pInfo(this,param_1,aQStack_30,(QString *)&local_2c,0);
    break;
  case 2:
    QString::fromStdString((QString *)aQStack_30,(string *)(param_1 + 0x18));
    QString::QString((QString *)&local_2c,"");
    updateApP2pInfo(this,param_1,aQStack_30,(QString *)&local_2c,1);
    break;
  default:
    goto switchD_00052c9a_default;
  }
  QString::~QString((QString *)&local_2c);
  QString::~QString((QString *)aQStack_30);
switchD_00052c9a_default:
  WifiControl::setWifiStateChanged(this_00,1,*(int *)(param_1 + 0x30));
  return 0;
}
