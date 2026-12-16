// 功能：把 Wi-Fi 信道号换算为中心频率（MHz）：1–13 信道按 2412+5*(ch-1)，36–196 信道按 5180+5*(ch-36)，非法信道记录日志后返回 5180。
// 名称：channelTurnFrequency
// 地址：0x54064
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::channelTurnFrequency(int) */

int __thiscall WifiControlPrivate::channelTurnFrequency(WifiControlPrivate *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x368;
  local_1c = "wifictrl/wificontrol_p.cpp";
  local_18 = "int WifiControlPrivate::channelTurnFrequency(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrolP]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"channelTurnFrequency: channel:");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_28);
  if (param_1 - 1U < 0xd) {
    iVar2 = param_1 * 5 + 0x96c;
  }
  else if (param_1 - 0x24U < 0xa1) {
    iVar2 = (param_1 - 0x24U) * 5 + 0x143c;
  }
  else {
    local_24 = 1;
    uStack_20 = 0x36f;
    local_1c = "wifictrl/wificontrol_p.cpp";
    local_18 = "int WifiControlPrivate::channelTurnFrequency(int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrolP]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"bad channel: ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
    QDebug::operator<<(pQVar1,", please select the appropriate channel\n");
    QDebug::~QDebug(aQStack_28);
    iVar2 = 0x143c;
  }
  return iVar2;
}
