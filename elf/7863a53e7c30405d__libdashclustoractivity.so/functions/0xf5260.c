// 功能：BaseTheme::acceptPairingReq：接受蓝牙配对请求；打日志后若配对信息对象 this+0x170 为空则打 Variable is null 日志，否则取 Api_BtPhone::get_btphone_BtPairingReqInfo() 结果，调用 api_btphone_confirm_btPair(this+0x170, 结果) 确认配对，并调用 (vtable+0x4fc)(this) 通知界面刷新。
// 名称：acceptPairingReq
// 地址：0xf5260
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::acceptPairingReq() */

void __thiscall BaseTheme::acceptPairingReq(BaseTheme *this)

{
  bool bVar1;
  QDebug *pQVar2;
  QDebug aQStack_44 [4];
  QDateTime aQStack_40 [4];
  QDebug aQStack_3c [4];
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x40a;
  local_2c = "../../../baseview/basetheme.cpp";
  local_28 = "virtual void BaseTheme::acceptPairingReq()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseTheme]");
  QDebug::QDebug(aQStack_3c,pQVar2);
  QDateTime::currentDateTime();
  ::operator<<(aQStack_38,aQStack_3c,aQStack_40);
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"acceptPairingReq");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x40a);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|acceptPairingReq");
  QDebug::operator<<(pQVar2,endl);
  QDebug::~QDebug(aQStack_38);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  if (*(int *)(this + 0x170) == 0) {
    local_34 = 1;
    uStack_30 = 0x40c;
    local_2c = "../../../baseview/basetheme.cpp";
    local_28 = "virtual void BaseTheme::acceptPairingReq()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseTheme]");
    QDebug::QDebug(aQStack_3c,pQVar2);
    QDateTime::currentDateTime();
    ::operator<<(aQStack_38,aQStack_3c,aQStack_40);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"acceptPairingReq");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x40c);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|acceptPairingReq Variable is null ");
    QDebug::operator<<(pQVar2,endl);
    QDebug::~QDebug(aQStack_38);
    QDateTime::~QDateTime(aQStack_40);
    QDebug::~QDebug(aQStack_3c);
    QDebug::~QDebug(aQStack_44);
  }
  else {
    bVar1 = (bool)Api_BtPhone::get_btphone_BtPairingReqInfo();
    Api_BtPhone::api_btphone_confirm_btPair(*(_BTAddr **)(this + 0x170),bVar1);
    (**(code **)(*(int *)this + 0x4fc))(this);
  }
  return;
}
