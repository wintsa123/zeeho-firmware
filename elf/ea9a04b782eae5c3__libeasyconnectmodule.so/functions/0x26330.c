// 功能：EasyConnectModule::customEvent：处理 UserType 的 SysEvent；事件码 13 取参数 toBool 调 Activate_EasyConnctctrl 切换投屏模式，事件码 14 取参数 toInt，0 调 closeWifiEcService 关闭服务、非 0 调 openWifiEcService 开启服务（需 getActiveState > -3）。
// 名称：customEvent
// 地址：0x26330
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModule::customEvent(QEvent*) */

void __thiscall EasyConnectModule::customEvent(EasyConnectModule *this,QEvent *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  EasyConnectModuleImpl *this_00;
  QDebug aQStack_4c [4];
  QDebug aQStack_48 [16];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = 1;
  uStack_34 = 0xf3;
  local_30 = "easyconnectmodule.cpp";
  local_2c = "virtual void EasyConnectModule::customEvent(QEvent*)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"easyconnect module");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"customEvent");
  QDebug::operator<<(pQVar1,(uint)*(ushort *)(param_1 + 8));
  QDebug::~QDebug(aQStack_48);
  if (*(int *)(this + 8) == 0) {
    local_38 = 1;
    uStack_34 = 0xf5;
    local_30 = "easyconnectmodule.cpp";
    local_2c = "virtual void EasyConnectModule::customEvent(QEvent*)";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Warning]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xf5);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"customEvent");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xf5);
    QDebug::operator<<(pQVar1,"mImpl is NULL");
  }
  else {
    if (UserType != *(ushort *)(param_1 + 8)) {
      return;
    }
    iVar2 = SysEvent::getEventIdx();
    if (iVar2 == 0xd) {
      if (*(int *)(this + 8) == 0) {
        return;
      }
      local_38 = 1;
      uStack_34 = 0xfd;
      local_30 = "easyconnectmodule.cpp";
      local_2c = "virtual void EasyConnectModule::customEvent(QEvent*)";
      local_28 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"set easy connect mode to :");
      SysEvent::getParameterData();
      iVar2 = QVariant::toBool();
      if (iVar2 == 0) {
        pcVar3 = "false";
      }
      else {
        pcVar3 = "true";
      }
      QTextStream::operator<<(*(QTextStream **)pQVar1,pcVar3);
      QDebug::maybeSpace(pQVar1);
      QVariant::~QVariant((QVariant *)aQStack_48);
      QDebug::~QDebug(aQStack_4c);
      uVar4 = *(undefined4 *)(this + 8);
      SysEvent::getParameterData();
      QVariant::toBool();
      EasyConnectModuleImpl::Activate_EasyConnctctrl(SUB41(uVar4,0));
LAB_0002655c:
      QVariant::~QVariant((QVariant *)&local_38);
      return;
    }
    if (iVar2 != 0xe) {
      return;
    }
    if (*(int *)(this + 8) == 0) {
      return;
    }
    local_38 = 1;
    uStack_34 = 0x103;
    local_30 = "easyconnectmodule.cpp";
    local_2c = "virtual void EasyConnectModule::customEvent(QEvent*)";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"set easy connect action to :");
    SysEvent::getParameterData();
    iVar2 = QVariant::toInt((bool *)aQStack_48);
    QDebug::operator<<(pQVar1,iVar2);
    QVariant::~QVariant((QVariant *)aQStack_48);
    QDebug::~QDebug(aQStack_4c);
    SysEvent::getParameterData();
    iVar2 = QVariant::toInt((bool *)&local_38);
    QVariant::~QVariant((QVariant *)&local_38);
    if (iVar2 == 0) {
      iVar2 = EasyConnectModuleImpl::getActiveState(*(EasyConnectModuleImpl **)(this + 8));
      if (-3 < iVar2) {
        EasyConnectModuleImpl::closeWifiEcService(*(EasyConnectModuleImpl **)(this + 8));
        return;
      }
      local_38 = 1;
      uStack_34 = 0x10e;
      local_30 = "easyconnectmodule.cpp";
      local_2c = "virtual void EasyConnectModule::customEvent(QEvent*)";
      local_28 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
      QDebug::operator<<(pQVar1,
                         "EasyConnect service is not active,please active EasyConnect service\n");
    }
    else {
      iVar2 = EasyConnectModuleImpl::getActiveState(*(EasyConnectModuleImpl **)(this + 8));
      if (-3 < iVar2) {
        this_00 = *(EasyConnectModuleImpl **)(this + 8);
        SysEvent::getParameterData();
        iVar2 = QVariant::toInt((bool *)&local_38);
        EasyConnectModuleImpl::openWifiEcService(this_00,iVar2);
        goto LAB_0002655c;
      }
      local_38 = 1;
      uStack_34 = 0x108;
      local_30 = "easyconnectmodule.cpp";
      local_2c = "virtual void EasyConnectModule::customEvent(QEvent*)";
      local_28 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
      QDebug::operator<<(pQVar1,
                         "EasyConnect service is not active,please active EasyConnect service\n");
    }
  }
  QDebug::~QDebug(aQStack_48);
  return;
}
