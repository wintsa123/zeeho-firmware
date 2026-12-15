// 功能：从 ModuleManager 获取"bt936"插件并初始化 Api_BtDevice：动态转换为 BT936Plugin、缓存 BT936Module 指针（this+0xc8/0xcc），连接 13 个 2bt936CallBack* 信号槽，随后调用 getPairedList/getAddr/getVersion/getName，this[0xd0]!=0 时调用 ScanDevice 扫描。
// 名称：api_device_bt960init
// 地址：0x394c8
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0003955a */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* Api_BtDevice::api_device_bt960init() */

void __thiscall Api_BtDevice::api_device_bt960init(Api_BtDevice *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  Connection aCStack_88 [4];
  Connection aCStack_84 [4];
  Connection aCStack_80 [4];
  Connection aCStack_7c [4];
  Connection aCStack_78 [4];
  Connection aCStack_74 [4];
  Connection aCStack_70 [4];
  Connection aCStack_6c [4];
  Connection aCStack_68 [4];
  Connection aCStack_64 [4];
  undefined4 local_60;
  Connection aCStack_5c [4];
  Connection aCStack_58 [4];
  int *local_54 [2];
  int *local_4c [2];
  int local_44 [2];
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  spappframework::ModuleManager::self();
  pcVar4 = *(code **)(*local_54[0] + 0x30);
  QString::QString((QString *)&local_3c,"bt936");
  (*pcVar4)((QSharedPointer<spappframework::Module> *)local_4c,local_54[0],(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  qSharedPointerDynamicCast<BT936Plugin,spappframework::Module>((QSharedPointer *)local_44);
  QMetaObject::normalizedType((char *)&local_3c);
  QMetaType::registerNormalizedType
            ((QString *)&local_3c,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_Scan_Device_List,true>::Delete,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_Scan_Device_List,true>::Create,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_Scan_Device_List,true>::Destruct);
  QByteArray::~QByteArray((QByteArray *)&local_3c);
  qRegisterMetaType<std::vector<_Pair_List,std::allocator<_Pair_List>>>(this,0,1);
  if (local_44[0] != 0) {
    BT936Plugin::getBT936Module();
    uVar2 = *(undefined4 *)(this + 0xcc);
    *(undefined4 *)(this + 0xcc) = local_38;
    uVar3 = *(undefined4 *)(this + 200);
    *(undefined4 *)(this + 200) = local_3c;
    local_3c = uVar3;
    local_38 = uVar2;
    QSharedPointer<BT936Module>::~QSharedPointer((QSharedPointer<BT936Module> *)&local_3c);
    if (*(int *)(this + 200) != 0) {
      uVar2 = (**(code **)(*local_4c[0] + 0x40))();
      QObject::connect(aCStack_88,uVar2,"2bt936CallBackScan(Scan_Device_List,int)",this);
      QMetaObject::Connection::~Connection(aCStack_88);
      QObject::connect(aCStack_84,uVar2,"2bt936CallBackConnMode(int)",this);
      QMetaObject::Connection::~Connection(aCStack_84);
      QObject::connect(aCStack_80,uVar2,"2bt936CallBackConnectionStatus(int, string)",this);
      QMetaObject::Connection::~Connection(aCStack_80);
      QObject::connect(aCStack_7c,uVar2,"2bt936CallBackName(string)",this);
      QMetaObject::Connection::~Connection(aCStack_7c);
      QObject::connect(aCStack_78,uVar2,"2bt936CallBackVersion(string)",this);
      QMetaObject::Connection::~Connection(aCStack_78);
      QObject::connect(aCStack_74,uVar2,"2bt936CallBackAddr(string)",this);
      QMetaObject::Connection::~Connection(aCStack_74);
      QObject::connect(aCStack_70,uVar2,"2bt936CallBackPairList(vector<Pair_List>)",this);
      QMetaObject::Connection::~Connection(aCStack_70);
      QObject::connect(aCStack_6c,uVar2,"2bt936CallBackOTAMode(int)",this);
      QMetaObject::Connection::~Connection(aCStack_6c);
      QObject::connect(aCStack_68,uVar2,"2bt936CallBackATEMode(int)",this);
      QMetaObject::Connection::~Connection(aCStack_68);
      QObject::connect(aCStack_64,uVar2,"2bt936CallBackBatteryStatus(int, string)",this);
      QMetaObject::Connection::~Connection(aCStack_64);
      QObject::connect((Connection *)&local_60,uVar2,"2bt936CallBackPrimaryDevice(string, int)",this
                      );
      QMetaObject::Connection::~Connection((Connection *)&local_60);
      QObject::connect(aCStack_5c,uVar2,"2bt936CallBackCallingStatus(int)",this);
      QMetaObject::Connection::~Connection(aCStack_5c);
      QObject::connect(aCStack_58,uVar2,"2bt936CallBackMusicStatus(int)",this);
      QMetaObject::Connection::~Connection(aCStack_58);
      local_3c = 1;
      local_38 = 0x70;
      local_34 = "dashclustor_btDevice/api_btdevice.cpp";
      local_30 = "void Api_BtDevice::api_device_bt960init()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aCStack_58,"[QT] [apiBtDevice]:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"api_device_bt960init");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x70);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"start:bt960 get version......");
      QDebug::operator<<(pQVar1,endl);
      QDebug::~QDebug((QDebug *)aCStack_58);
      BT936Module::getPairedList();
      if (this[0xd0] != (Api_BtDevice)0x0) {
        BT936Module::ScanDevice(*(int *)(this + 200));
      }
      BT936Module::getAddr();
      BT936Module::getVersion();
      BT936Module::getName();
    }
  }
  local_3c = 1;
  local_38 = 0x80;
  local_34 = "dashclustor_btDevice/api_btdevice.cpp";
  local_30 = "void Api_BtDevice::api_device_bt960init()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aCStack_64,"[QT] [apiBtDevice]:");
  QDebug::QDebug((QDebug *)aCStack_5c,pQVar1);
  local_60 = QTime::currentTime();
  ::operator<<((QDebug *)aCStack_58,aCStack_5c,(Connection *)&local_60);
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aCStack_58,"api_device_bt960init");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x80);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"end");
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug((QDebug *)aCStack_58);
  QDebug::~QDebug((QDebug *)aCStack_5c);
  QDebug::~QDebug((QDebug *)aCStack_64);
  QSharedPointer<BT936Plugin>::~QSharedPointer((QSharedPointer<BT936Plugin> *)local_44);
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)local_4c);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_54);
  return;
}
