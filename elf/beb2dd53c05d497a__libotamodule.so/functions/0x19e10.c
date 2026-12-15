// 功能：OTAModule：启动 OTA。
// 名称：startOTA
// 地址：0x19e10
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::startOTA() */

void __thiscall OTAModule::startOTA(OTAModule *this)

{
  QDebug *pQVar1;
  code *pcVar2;
  QDebug aQStack_58 [4];
  int *local_54 [2];
  QSharedPointer<spappframework::Module> aQStack_4c [8];
  int local_44 [2];
  int local_3c [2];
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  if (*(int *)(this + 0x10) == 0) {
    local_30 = 0x298;
    local_2c = "otamodule.cpp";
    local_28 = "void OTAModule::startOTA()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_3c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x298);
    QDebug::operator<<(pQVar1,"OTAct null.....");
    QDebug::~QDebug((QDebug *)local_3c);
  }
  else {
    local_30 = 0x287;
    local_2c = "otamodule.cpp";
    local_28 = "void OTAModule::startOTA()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_3c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
    QDebug::operator<<(pQVar1,"->startOTA()");
    QDebug::~QDebug((QDebug *)local_3c);
    spappframework::ModuleManager::self();
    pcVar2 = *(code **)(*local_54[0] + 0x30);
    QString::QString((QString *)&local_34,"mcucom");
    (*pcVar2)(aQStack_4c,local_54[0],(QString *)&local_34);
    QString::~QString((QString *)&local_34);
    qSharedPointerDynamicCast<MCUCOMPlugin,spappframework::Module>((QSharedPointer *)local_44);
    if (local_44[0] != 0) {
      MCUCOMPlugin::getMCUCOMModule();
      local_34 = 1;
      if (local_3c[0] == 0) {
        local_30 = 0x292;
        local_2c = "otamodule.cpp";
        local_28 = "void OTAModule::startOTA()";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x292);
        QDebug::operator<<(pQVar1,"spMCUCOMModule NULL!!!");
        QDebug::~QDebug(aQStack_58);
      }
      else {
        local_30 = 0x28f;
        local_2c = "otamodule.cpp";
        local_28 = "void OTAModule::startOTA()";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
        QDebug::operator<<(pQVar1,"startOTA ok");
        QDebug::~QDebug(aQStack_58);
        MCUCOMModule::mcucom_set_system_send((ushort)local_3c[0]);
      }
      QSharedPointer<MCUCOMModule>::~QSharedPointer((QSharedPointer<MCUCOMModule> *)local_3c);
    }
    QTimer::start();
    OTAControl::startOTA();
    QSharedPointer<MCUCOMPlugin>::~QSharedPointer((QSharedPointer<MCUCOMPlugin> *)local_44);
    QSharedPointer<spappframework::Module>::~QSharedPointer(aQStack_4c);
    QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
              ((QSharedPointer<spappframework::ModuleManager> *)local_54);
  }
  return;
}
