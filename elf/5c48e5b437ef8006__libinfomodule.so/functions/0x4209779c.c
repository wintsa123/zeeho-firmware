// 功能：InfoModule：设置 SysState。
// 名称：setSysState
// 地址：0x4209779c
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::setSysState(QString, QVariant) */

undefined4 __thiscall InfoModule::setSysState(InfoModule *this,QString *param_2,QVariant *param_3)

{
  QDebug *pQVar1;
  int *piVar2;
  InfoModuleImpl *pIVar3;
  QDebug aQStack_44 [4];
  int local_40;
  RefCount *local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = 1;
  uStack_34 = 0x36;
  local_30 = "infomodule.cpp";
  local_2c = "int InfoModule::setSysState(QString, QVariant)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setSysState");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x36);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," id:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
  piVar2 = (int *)QDebug::operator<<(pQVar1," data:");
  local_40 = *piVar2;
  *(int *)(local_40 + 0xc) = *(int *)(local_40 + 0xc) + 1;
  operator<<((QDebug *)&local_3c,(QDebug *)&local_40,param_3);
  QDebug::~QDebug((QDebug *)&local_3c);
  QDebug::~QDebug((QDebug *)&local_40);
  QDebug::~QDebug(aQStack_44);
  pIVar3 = *(InfoModuleImpl **)(this + 8);
  if (pIVar3 != (InfoModuleImpl *)0x0) {
    local_3c = *(RefCount **)param_2;
    QtPrivate::RefCount::ref(local_3c);
    QVariant::QVariant((QVariant *)&local_38,param_3);
    InfoModuleImpl::setSysState(pIVar3,(QDebug *)&local_3c,(QVariant *)&local_38);
    QVariant::~QVariant((QVariant *)&local_38);
    QString::~QString((QString *)&local_3c);
  }
  return 0;
}
