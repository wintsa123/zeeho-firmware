// 功能：QrInfo：初始化 EcModule。
// 名称：initEcModule
// 地址：0x41eaa6b8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QrInfo::initEcModule() */

void __thiscall QrInfo::initEcModule(QrInfo *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  code *pcVar5;
  Connection aCStack_44 [4];
  Connection aCStack_40 [4];
  int *local_3c;
  int local_38;
  int *local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  spappframework::ModuleManager::self();
  pcVar5 = *(code **)(*local_3c + 0x30);
  QString::QString((QString *)&local_2c,"easyconnect");
  (*pcVar5)(&local_34,local_3c,(QString *)&local_2c);
  QString::~QString((QString *)&local_2c);
  if (local_34 == (int *)0x0) {
    local_2c = 1;
    local_28 = 0x2f;
    local_24 = "qrcode/qrinfo.cpp";
    local_20 = "void QrInfo::initEcModule()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aCStack_40,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[qrinfo]");
    QDebug::operator<<(pQVar1,"can\'t get easyconnect module!!!!!!");
  }
  else {
    *(undefined4 *)(this + 0x28) = 1;
    uVar2 = (**(code **)(*local_34 + 0x40))();
    QObject::connect(aCStack_44,this,"2getGetQRCodeUrlSig()",uVar2,"1getGetQRCodeUrlSig()",0);
    QMetaObject::Connection::~Connection(aCStack_44);
    QObject::connect(aCStack_40,uVar2,"2ecGetQRCodeUrlSigal(string)",this,"1ecGetQRCodeUrl(string)",
                     0);
    QMetaObject::Connection::~Connection(aCStack_40);
    QObject::connect((QString *)&local_2c,uVar2,"2ecSendP2pNameSigal(string)",this,
                     "1getWifiName(string)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_2c);
    local_2c = 1;
    local_28 = 0x2d;
    local_24 = "qrcode/qrinfo.cpp";
    local_20 = "void QrInfo::initEcModule()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aCStack_40,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[qrinfo]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"get easyconnect module,");
    if (local_34 == (int *)0x0) {
      iVar4 = -1;
    }
    else {
      iVar4 = 0;
    }
    if (iVar4 == 0) {
      pcVar3 = "true";
    }
    else {
      pcVar3 = "false";
    }
    QTextStream::operator<<(*(QTextStream **)pQVar1,pcVar3);
    QDebug::maybeSpace(pQVar1);
  }
  QDebug::~QDebug((QDebug *)aCStack_40);
  if (local_30 != 0) {
    FUN_41eaa5d6();
  }
  if (local_38 != 0) {
    FUN_41eaa5d6();
  }
  return;
}
