// 功能：升级页信号连接：取 "ota" 插件，连接 appPhoneDownloadProgress、appPrepareTransfer、transferDataProgress、startVerifyDownloadMd5File 等信号到本页槽。
// 名称：ConnectSignal
// 地址：0x16044c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::ConnectSignal() */

void __thiscall Upgrade::ConnectSignal(Upgrade *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  QDebug aQStack_58 [4];
  int *local_54;
  int local_50;
  int *local_4c;
  int local_48;
  int local_44 [2];
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  local_30 = 0x148;
  local_2c = "../Menu/Upgrade/upgrade.cpp";
  local_28 = "void Upgrade::ConnectSignal()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"Upgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ConnectSignal");
  QDebug::operator<<(pQVar1,0x148);
  QDebug::~QDebug((QDebug *)&local_3c);
  spappframework::ModuleManager::self();
  pcVar3 = *(code **)(*local_54 + 0x30);
  QString::QString((QString *)&local_34,"ota");
  (*pcVar3)(&local_4c,local_54,(QString *)&local_34);
  QString::~QString((QString *)&local_34);
  qSharedPointerDynamicCast<OTAModulePlugin,spappframework::Module>
            ((QSharedPointer<OTAModulePlugin> *)local_44);
  if (local_44[0] != 0) {
    OTAModulePlugin::getOTAModule();
    local_34 = 1;
    if (local_3c == 0) {
      local_30 = 0x17c;
      local_2c = "../Menu/Upgrade/upgrade.cpp";
      local_28 = "void Upgrade::ConnectSignal()";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"Upgrade");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Failed to get OTAModule instance.");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ConnectSignal");
      QDebug::operator<<(pQVar1,0x17c);
      QDebug::~QDebug(aQStack_58);
    }
    else {
      local_30 = 0x163;
      local_2c = "../Menu/Upgrade/upgrade.cpp";
      local_28 = "void Upgrade::ConnectSignal()";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"Upgrade");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"connect ota signal.");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ConnectSignal");
      QDebug::operator<<(pQVar1,0x163);
      QDebug::~QDebug(aQStack_58);
      uVar2 = (**(code **)(*local_4c + 0x40))();
      QObject::connect(auStack_8c,uVar2,"2signal_appPhoneDownloadProgress(int)",this,
                       "1slot_appPhoneDownloadProgress(int)",0x80);
      QMetaObject::Connection::~Connection(auStack_8c);
      QObject::connect(auStack_88,uVar2,"2signal_appPrepareTransfer(int)",this,
                       "1slot_appPrepareTransfer(int)",0x80);
      QMetaObject::Connection::~Connection(auStack_88);
      QObject::connect(auStack_84,uVar2,"2signal_transferDataProgress(int)",this,
                       "1slot_transferDataProgress(int)",0x80);
      QMetaObject::Connection::~Connection(auStack_84);
      QObject::connect(auStack_80,uVar2,"2signal_startVerifyDownloadMd5File()",this,
                       "1slot_startVerifyDownloadMd5File()",0x80);
      QMetaObject::Connection::~Connection(auStack_80);
      QObject::connect(auStack_7c,uVar2,"2signal_startVerifyDownloadMd5FileProgress(int)",this,
                       "1slot_startVerifyDownloadMd5FileProgress(int)",0x80);
      QMetaObject::Connection::~Connection(auStack_7c);
      QObject::connect(auStack_78,uVar2,"2signal_finishedVerifyDownloadMd5File(int)",this,
                       "1slot_finishedVerifyDownloadMd5File(int)",0x80);
      QMetaObject::Connection::~Connection(auStack_78);
      QObject::connect(auStack_74,uVar2,"2startUnZIP()",this,"1slot_startUnZIP()",0x80);
      QMetaObject::Connection::~Connection(auStack_74);
      QObject::connect(auStack_70,uVar2,"2progressUnZIP(int)",this,"1slot_progressUnZIP(int)",0x80);
      QMetaObject::Connection::~Connection(auStack_70);
      QObject::connect(auStack_6c,uVar2,"2finishedUnZIP()",this,"1slot_finishedUnZIP()",0x80);
      QMetaObject::Connection::~Connection(auStack_6c);
      QObject::connect(auStack_68,uVar2,"2signal_startVerifyPackBinFile()",this,
                       "1slot_startVerifyPackBinFile()",0x80);
      QMetaObject::Connection::~Connection(auStack_68);
      QObject::connect(auStack_64,uVar2,"2signal_startVerifyPackBinFileProgress(int)",this,
                       "1slot_startVerifyPackBinFileProgress(int)",0x80);
      QMetaObject::Connection::~Connection(auStack_64);
      QObject::connect(auStack_60,uVar2,"2signal_finishedVerifyPackBinFile(int)",this,
                       "1slot_finishedVerifyPackBinFile(int)",0x80);
      QMetaObject::Connection::~Connection(auStack_60);
      QObject::connect(auStack_5c,uVar2,"2signal_otaWifiDisconnectedState()",this,
                       "1slot_connectFailed()",0x80);
      QMetaObject::Connection::~Connection(auStack_5c);
      QObject::connect(aQStack_58,uVar2,"2signal_otaCancelOtaReq()",this,"1slot_otaCancelOtaReq()",
                       0x80);
      QMetaObject::Connection::~Connection(aQStack_58);
      QObject::connect((QString *)&local_34,uVar2,"2signal_startPhoneAppOta(int)",this,
                       "1slot_startPhoneAppOta(int)",0x80);
      QMetaObject::Connection::~Connection(&local_34);
    }
    if (local_38 != 0) {
      FUN_0015ffa4();
    }
  }
  QSharedPointer<OTAModulePlugin>::~QSharedPointer((QSharedPointer<OTAModulePlugin> *)local_44);
  if (local_48 != 0) {
    FUN_0015ffa4();
  }
  if (local_50 != 0) {
    FUN_0015ffa4();
  }
  return;
}
