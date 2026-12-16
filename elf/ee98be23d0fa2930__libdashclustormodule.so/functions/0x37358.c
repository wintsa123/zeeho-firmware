// 功能：get_btphone_PairReqInfoTouch，打印配对请求触摸参数；模块存在且蓝牙服务启用时发出 m_signal_btphone_touch_BtPairingReq 配对请求信号。
// 名称：get_btphone_PairReqInfoTouch
// 地址：0x37358
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::get_btphone_PairReqInfoTouch(bool) */

void __thiscall Api_BtPhone::get_btphone_PairReqInfoTouch(Api_BtPhone *this,bool param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_4c [4];
  undefined4 local_48;
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x5da;
  local_34 = "dashclustor_btPhone/api_btphone.cpp";
  local_30 = "void Api_BtPhone::get_btphone_PairReqInfoTouch(bool)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [apiBtphone]:");
  QDebug::QDebug(aQStack_44,pQVar1);
  local_48 = QTime::currentTime();
  ::operator<<(aQStack_40,aQStack_44,&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"get_btphone_PairReqInfoTouch");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x5da);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"get_btphone_PairReqInfoTouch:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_4c);
  if ((*(int *)(this + 0x4d0) != 0) && (iVar2 = BlueToothModule::IsBtServiceEable(), iVar2 != 0)) {
    local_3c = 1;
    uStack_38 = 0x5de;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::get_btphone_PairReqInfoTouch(bool)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [apiBtphone]:");
    QDebug::QDebug(aQStack_44,pQVar1);
    local_48 = QTime::currentTime();
    ::operator<<(aQStack_40,aQStack_44,&local_48);
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"get_btphone_PairReqInfoTouch");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x5de);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"get_btphone_PairReqInfoTouch2");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
    QDebug::operator<<(pQVar1,endl);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_44);
    QDebug::~QDebug(aQStack_4c);
    m_signal_btphone_touch_BtPairingReq(SUB41(this,0));
    local_3c = 1;
    uStack_38 = 0x5e0;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::get_btphone_PairReqInfoTouch(bool)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [apiBtphone]:");
    QDebug::QDebug(aQStack_44,pQVar1);
    local_48 = QTime::currentTime();
    ::operator<<(aQStack_40,aQStack_44,&local_48);
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"get_btphone_PairReqInfoTouch");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x5e0);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," get_btphone_PairReqInfoTouch3 ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
    QDebug::operator<<(pQVar1,endl);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_44);
    QDebug::~QDebug(aQStack_4c);
  }
  return;
}
