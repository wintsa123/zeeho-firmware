// 功能：OTAModule：检查 IfRegister。
// 名称：checkIfRegister
// 地址：0x194cc
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::checkIfRegister() */

void __thiscall OTAModule::checkIfRegister(OTAModule *this)

{
  int iVar1;
  QDebug *pQVar2;
  code *pcVar3;
  QDebug aQStack_d8 [4];
  int *local_d4 [2];
  QSharedPointer<spappframework::Module> aQStack_cc [8];
  int local_c4 [2];
  int local_bc [2];
  undefined4 local_b4;
  undefined4 local_b0;
  char *local_ac;
  char *local_a8;
  char *local_a4;
  char local_a0 [4];
  undefined4 uStack_9c;
  char *local_98;
  char *local_94;
  char *local_90;

  iVar1 = OTAControl::checkDeviceRegister();
  if (iVar1 != 0) {
    local_a0[0] = '\x01';
    local_a0[1] = '\0';
    local_a0[2] = '\0';
    local_a0[3] = '\0';
    uStack_9c = 0x1f2;
    local_98 = "otamodule.cpp";
    local_94 = "void OTAModule::checkIfRegister()";
    local_90 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_b4,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[OTAModule]");
    QDebug::operator<<(pQVar2,"Device have registed......");
    QDebug::~QDebug((QDebug *)&local_b4);
    local_a0[0] = '\0';
    local_a0[1] = '\0';
    local_a0[2] = '\0';
    local_a0[3] = '\0';
    memset(&uStack_9c,0,0x7c);
    property_get("persist.sys.upgrade",local_a0,&DAT_0001d1ec);
    iVar1 = strcmp(local_a0,"yes");
    local_b4 = 1;
    if (iVar1 == 0) {
      local_b0 = 0x1f7;
      local_ac = "otamodule.cpp";
      local_a8 = "void OTAModule::checkIfRegister()";
      local_a4 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_bc,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[OTAModule]");
      QDebug::operator<<(pQVar2,"Device has upgraded, report success to tbox");
      QDebug::~QDebug((QDebug *)local_bc);
      spappframework::ModuleManager::self();
      pcVar3 = *(code **)(*local_d4[0] + 0x30);
      QString::QString((QString *)&local_b4,"mcucom");
      (*pcVar3)(aQStack_cc,local_d4[0],(QDebug *)&local_b4);
      QString::~QString((QString *)&local_b4);
      qSharedPointerDynamicCast<MCUCOMPlugin,spappframework::Module>((QSharedPointer *)local_c4);
      if (local_c4[0] != 0) {
        MCUCOMPlugin::getMCUCOMModule();
        if (local_bc[0] == 0) {
          local_b4 = 1;
          local_b0 = 0x202;
          local_ac = "otamodule.cpp";
          local_a8 = "void OTAModule::checkIfRegister()";
          local_a4 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_d8,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[OTAModule]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x202);
          QDebug::operator<<(pQVar2,"spMCUCOMModule NULL!!!");
          QDebug::~QDebug(aQStack_d8);
        }
        else {
          MCUCOMModule::mcucom_set_Tbox_update_complate(local_bc[0]);
          property_set("persist.sys.upgrade",&DAT_0001d1ec);
        }
        QSharedPointer<MCUCOMModule>::~QSharedPointer((QSharedPointer<MCUCOMModule> *)local_bc);
      }
      QSharedPointer<MCUCOMPlugin>::~QSharedPointer((QSharedPointer<MCUCOMPlugin> *)local_c4);
      QSharedPointer<spappframework::Module>::~QSharedPointer(aQStack_cc);
      QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
                ((QSharedPointer<spappframework::ModuleManager> *)local_d4);
    }
    else {
      local_b0 = 0x206;
      local_ac = "otamodule.cpp";
      local_a8 = "void OTAModule::checkIfRegister()";
      local_a4 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_bc,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[OTAModule]");
      QDebug::operator<<(pQVar2,"Device not upgraded");
      QDebug::~QDebug((QDebug *)local_bc);
    }
  }
  if ((*(int *)(this + 0x14) != 0) && (-1 < *(int *)(*(int *)(this + 0x14) + 8))) {
    QTimer::stop();
  }
  return;
}
