// 功能：构造 Api_BtDevice 对象。
// 名称：Api_BtDevice
// 地址：0x399ac
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::Api_BtDevice() */

Api_BtDevice * __thiscall Api_BtDevice::Api_BtDevice(Api_BtDevice *this)

{
  int *piVar1;
  QString *pQVar2;
  QDebug *pQVar3;
  int iVar4;
  code *pcVar5;
  QDebug aQStack_64 [4];
  QDebug aQStack_60 [4];
  QDebug aQStack_5c [4];
  undefined4 local_58;
  int *local_54 [2];
  QDebug aQStack_4c [8];
  undefined4 local_44 [2];
  QString *local_3c;
  int local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined ***)this = &PTR_metaObject_00067e54;
  *(Api_BtDevice **)(this + 0x20) = this + 0x28;
  *(undefined4 *)(this + 0x24) = 0;
  *(Api_BtDevice **)(this + 0x38) = this + 0x40;
  *(undefined4 *)(this + 0x3c) = 0;
  *(Api_BtDevice **)(this + 0x50) = this + 0x58;
  *(undefined4 *)(this + 0x54) = 0;
  *(Api_BtDevice **)(this + 0x68) = this + 0x70;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x8c) = 0xff;
  *(undefined4 *)(this + 0x90) = 0xff;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x28] = (Api_BtDevice)0x0;
  this[0x40] = (Api_BtDevice)0x0;
  this[0x58] = (Api_BtDevice)0x0;
  this[0x70] = (Api_BtDevice)0x0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  FUN_00039090(this + 0x94);
  FUN_00039090(this + 0xac);
  *(undefined4 *)(this + 0xc4) = 1;
  *(undefined4 *)(this + 200) = 0;
  local_3c = (QString *)0x1;
  local_38 = 0x1a;
  *(undefined4 *)(this + 0xcc) = 0;
  local_34 = "dashclustor_btDevice/api_btdevice.cpp";
  this[0xd0] = (Api_BtDevice)0x0;
  local_30 = "Api_BtDevice::Api_BtDevice()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [apiBtDevice]:");
  QDebug::QDebug((QDebug *)local_54,pQVar3);
  local_44[0] = QTime::currentTime();
  ::operator<<((QDebug *)&local_58,(QDebug *)local_54,(QSharedPointer *)local_44);
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"Api_BtDevice");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x1a);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,&DAT_0004bfdc);
  QDebug::operator<<(pQVar3,endl);
  QDebug::~QDebug((QDebug *)&local_58);
  QDebug::~QDebug((QDebug *)local_54);
  QDebug::~QDebug(aQStack_4c);
  spappframework::ModuleManager::self();
  piVar1 = local_54[0];
  pcVar5 = *(code **)(*local_54[0] + 0x30);
  QString::QString((QString *)&local_3c,"info");
  (*pcVar5)(aQStack_4c,piVar1,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  qSharedPointerDynamicCast<InfoModulePlugin,spappframework::Module>((QSharedPointer *)local_44);
  InfoModulePlugin::getInfoModule();
  pQVar2 = local_3c;
  QString::QString((QString *)&local_58,"bt936");
  iVar4 = InfoModule::isModuleReady(pQVar2);
  QString::~QString((QString *)&local_58);
  if (local_38 != 0) {
    FUN_000392a0();
  }
  if (iVar4 == 0) {
    QObject::connect((QString *)&local_3c,local_54[0],
                     "2moduleStateChanged(QString, ModuleManager::ModuleState)",this,
                     "1moduleStateChanged(QString, ModuleManager::ModuleState)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_3c);
  }
  else {
    local_3c = (QString *)0x1;
    local_38 = 0x2f;
    local_34 = "dashclustor_btDevice/api_btdevice.cpp";
    local_30 = "Api_BtDevice::Api_BtDevice()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_5c,"[QT] [apiBtDevice]:");
    QDebug::QDebug(aQStack_60,pQVar3);
    local_58 = QTime::currentTime();
    ::operator<<(aQStack_64,aQStack_60,(QDebug *)&local_58);
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_64,"Api_BtDevice");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x2f);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"xxModule load success!");
    QDebug::operator<<(pQVar3,endl);
    QDebug::~QDebug(aQStack_64);
    QDebug::~QDebug(aQStack_60);
    QDebug::~QDebug(aQStack_5c);
    api_device_bt960init(this);
  }
  QSharedPointer<InfoModulePlugin>::~QSharedPointer((QSharedPointer<InfoModulePlugin> *)local_44);
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)aQStack_4c);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_54);
  return this;
}
