// 功能：升级服务 connect_to_checkVersion_timeout（版本） 中可见停止定时器、向 MCU 提交系统通知，间接调用目标待核。
// 名称：connect_to_checkVersion_timeout
// 地址：0x19c14
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::connect_to_checkVersion_timeout() */

void OTAModule::connect_to_checkVersion_timeout(void)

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
  local_30 = 0x270;
  local_2c = "otamodule.cpp";
  local_28 = "void OTAModule::connect_to_checkVersion_timeout()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_3c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
  QDebug::operator<<(pQVar1,"->connect_to_checkVersion_timeout()");
  QDebug::~QDebug((QDebug *)local_3c);
  QTimer::stop();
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
      local_30 = 0x27c;
      local_2c = "otamodule.cpp";
      local_28 = "void OTAModule::connect_to_checkVersion_timeout()";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x27c);
      QDebug::operator<<(pQVar1,"spMCUCOMModule NULL!!!");
      QDebug::~QDebug(aQStack_58);
    }
    else {
      local_30 = 0x279;
      local_2c = "otamodule.cpp";
      local_28 = "void OTAModule::connect_to_checkVersion_timeout()";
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
  QSharedPointer<MCUCOMPlugin>::~QSharedPointer((QSharedPointer<MCUCOMPlugin> *)local_44);
  QSharedPointer<spappframework::Module>::~QSharedPointer(aQStack_4c);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_54);
  return;
}
