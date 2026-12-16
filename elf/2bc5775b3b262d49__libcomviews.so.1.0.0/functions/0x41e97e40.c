// 功能：BaseControl：初始化 Connection。
// 名称：initConnection
// 地址：0x41e97e40
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::initConnection() */

void __thiscall BaseControl::initConnection(BaseControl *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  code *pcVar3;
  Connection aCStack_80 [4];
  Connection aCStack_7c [4];
  Connection aCStack_78 [4];
  Connection aCStack_74 [4];
  Connection aCStack_70 [4];
  Connection aCStack_6c [4];
  Connection aCStack_68 [4];
  Connection aCStack_64 [4];
  Connection aCStack_60 [4];
  Connection aCStack_5c [4];
  Connection aCStack_58 [4];
  Connection aCStack_54 [4];
  Connection aCStack_50 [4];
  Connection aCStack_4c [4];
  Connection aCStack_48 [4];
  Connection aCStack_44 [4];
  QString aQStack_40 [4];
  int *local_3c [2];
  int *local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = (int *)0x1;
  uStack_30 = 0x1d5;
  local_2c = "base/basecontrol.cpp";
  local_28 = "void BaseControl::initConnection()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_3c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[basecontrol]");
  QDebug::operator<<(pQVar1,"initConnection");
  QDebug::~QDebug((QDebug *)local_3c);
  spappframework::ModuleManager::self();
  pcVar3 = *(code **)(*local_3c[0] + 0x30);
  QString::QString(aQStack_40,"info");
  (*pcVar3)((QSharedPointer<spappframework::Module> *)&local_34,local_3c[0],aQStack_40);
  QString::~QString(aQStack_40);
  if (local_34 != (int *)0x0) {
    uVar2 = (**(code **)(*local_34 + 0x40))();
    QObject::connect(aCStack_80,this,"2baseKeyEvent(int, bool)",uVar2,"1baseKeyEvent(int, bool)",0);
    QMetaObject::Connection::~Connection(aCStack_80);
    uVar2 = (**(code **)(*local_34 + 0x40))();
    QObject::connect(aCStack_7c,uVar2,"2volumeChanged(QString, int, bool)",this,
                     "1volumeChanged(QString, int, bool)",0);
    QMetaObject::Connection::~Connection(aCStack_7c);
    uVar2 = (**(code **)(*local_34 + 0x40))();
    QObject::connect(aCStack_78,uVar2,"2streamTypeVolumeChanged(QMap<QString, int>, bool, bool)",
                     this,"1streamTypeVolumeChanged(QMap<QString, int>, bool, bool)",0);
    QMetaObject::Connection::~Connection(aCStack_78);
    uVar2 = (**(code **)(*local_34 + 0x40))();
    QObject::connect(aCStack_74,uVar2,"2refreshStreamTypeVolumes(QMap<QString, int>)",this,
                     "1refreshStreamTypeVolumesSlot(QMap<QString, int>)",0);
    QMetaObject::Connection::~Connection(aCStack_74);
    uVar2 = (**(code **)(*local_34 + 0x40))();
    QObject::connect(aCStack_70,uVar2,"2unsupportDevicePlugin()",this,"1unsupportedDevicePlugin()",0
                    );
    QMetaObject::Connection::~Connection(aCStack_70);
    uVar2 = (**(code **)(*local_34 + 0x40))();
    QObject::connect(aCStack_6c,uVar2,"2notifyUSBIFTest(QString, int)",this,
                     "1notifyUSBIFTest(QString, int)",0);
    QMetaObject::Connection::~Connection(aCStack_6c);
    uVar2 = (**(code **)(*local_34 + 0x40))();
    QObject::connect(aCStack_68,uVar2,"2notifyMFiTest(QString, int)",this,
                     "1notifyMFiTest(QString, int)",0);
    QMetaObject::Connection::~Connection(aCStack_68);
    uVar2 = (**(code **)(*local_34 + 0x40))();
    QObject::connect(aCStack_64,this,"2enableCarplay(bool)",uVar2,"2enableCarplaySgl(bool)",0);
    QMetaObject::Connection::~Connection(aCStack_64);
    uVar2 = (**(code **)(*local_34 + 0x40))();
    QObject::connect(aCStack_60,this,"2enableWirelessCarPlay(bool)",uVar2,
                     "2enableCarplayWifiSgl(bool)",0);
    QMetaObject::Connection::~Connection(aCStack_60);
    uVar2 = (**(code **)(*local_34 + 0x40))();
    QObject::connect(aCStack_5c,this,"2enableWirelessAutolink(bool)",uVar2,
                     "2enableAutolinkWifiSgl(bool)",0);
    QMetaObject::Connection::~Connection(aCStack_5c);
    uVar2 = (**(code **)(*local_34 + 0x40))();
    QObject::connect(aCStack_58,uVar2,"2btSendPairInfo(unsigned int)",this,
                     "1showPairInfoInfo(unsigned int)",0);
    QMetaObject::Connection::~Connection(aCStack_58);
    uVar2 = (**(code **)(*local_34 + 0x40))();
    QObject::connect(aCStack_54,uVar2,"2CallRequestInfo(void)",this,"1ShowCallRequestInfo(void)",0);
    QMetaObject::Connection::~Connection(aCStack_54);
    uVar2 = (**(code **)(*local_34 + 0x40))();
    QObject::connect(aCStack_50,this,"2ShowCallRequestInfo_OKClicked(void)",uVar2,
                     "2ShowCallRequestInfo_okbtnClicked(void)",0);
    QMetaObject::Connection::~Connection(aCStack_50);
    uVar2 = (**(code **)(*local_34 + 0x40))();
    QObject::connect(aCStack_4c,this,"2ShowCallRequestInfo_NOClicked(void)",uVar2,
                     "2ShowCallRequestInfo_nobtnClicked(void)",0);
    QMetaObject::Connection::~Connection(aCStack_4c);
    uVar2 = (**(code **)(*local_34 + 0x40))();
    QObject::connect(aCStack_48,uVar2,"2ShowCallRequestInfo_DialogInVisible(void)",this,
                     "1ShowCallRequestInfo_DialogInVisibleSlot(void)",0);
    QMetaObject::Connection::~Connection(aCStack_48);
    uVar2 = (**(code **)(*local_34 + 0x40))();
    QObject::connect(aCStack_44,uVar2,"2HiCarInitFailed(QString)",this,"1showModuleDialog(QString)",
                     0);
    QMetaObject::Connection::~Connection(aCStack_44);
    uVar2 = (**(code **)(*local_34 + 0x40))();
    QObject::connect((Connection *)aQStack_40,uVar2,"2sysStateChanged(QString, QVariant)",this,
                     "1sysStateChangedSlot(QString, QVariant)",0);
    QMetaObject::Connection::~Connection((Connection *)aQStack_40);
  }
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)&local_34);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_3c);
  return;
}
