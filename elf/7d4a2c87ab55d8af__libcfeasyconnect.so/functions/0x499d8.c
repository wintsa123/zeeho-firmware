// 功能：析构 CfEasyConnectActivity 对象。
// 名称：~CfEasyConnectActivity
// 地址：0x499d8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* CfEasyConnectActivity::~CfEasyConnectActivity() */

CfEasyConnectActivity * __thiscall
CfEasyConnectActivity::~CfEasyConnectActivity(CfEasyConnectActivity *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)(this + 8) = &PTR__CfEasyConnectActivity_000cc20c;
  local_24 = 1;
  uStack_20 = 0x32;
  *(undefined ***)this = &PTR_metaObject_000cc1c0;
  local_1c = "cfeasyconnectactivity.cpp";
  local_18 = "virtual CfEasyConnectActivity::~CfEasyConnectActivity()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[cfeasyconnectactivity]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x32);
  QDebug::operator<<(pQVar1,"~CfEasyConnectActivity");
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(this + 0x10) != 0) {
    FUN_000493fc();
  }
  QObject::~QObject((QObject *)this);
  return this;
}
