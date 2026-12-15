// 功能：ipc_getMCUComModule_init：从模块管理器查找 mcucom，注册元类型并把 11 个 mcucom 信号连接到本对象，最后保存 MCUCOMModule 单例。
// 名称：ipc_getMCUComModule_init
// 地址：0x19868
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00019a86 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* IpcModule::ipc_getMCUComModule_init() */

void __thiscall IpcModule::ipc_getMCUComModule_init(IpcModule *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  Connection aCStack_70 [4];
  Connection aCStack_6c [4];
  Connection aCStack_68 [4];
  QDebug aQStack_64 [4];
  undefined4 local_60;
  QDebug aQStack_5c [4];
  undefined4 local_58;
  QDebug aQStack_54 [4];
  undefined4 local_50;
  int *local_4c [2];
  int *local_44 [2];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0xa1;
  local_34 = "ipcmodule.cpp";
  local_30 = "void IpcModule::ipc_getMCUComModule_init()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT] [ipcModule]:");
  QDebug::QDebug((QDebug *)local_4c,pQVar1);
  local_50 = QTime::currentTime();
  operator<<((QDebug *)local_44,(QDebug *)local_4c,(QDebug *)&local_50);
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_44,"ipc_getMCUComModule_init");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xa1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"MCUComModuleInit");
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug((QDebug *)local_44);
  QDebug::~QDebug((QDebug *)local_4c);
  QDebug::~QDebug(aQStack_54);
  spappframework::ModuleManager::self();
  pcVar4 = *(code **)(*local_4c[0] + 0x30);
  QString::QString((QString *)&local_3c,"mcucom");
  (*pcVar4)((QDebug *)local_44,local_4c[0],(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  if ((local_44[0] == (int *)0x0) || (iVar3 = (**(code **)(*local_44[0] + 0x40))(), iVar3 == 0)) {
    local_3c = 1;
    uStack_38 = 199;
    local_34 = "ipcmodule.cpp";
    local_30 = "void IpcModule::ipc_getMCUComModule_init()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_5c,"[QT] [ipcModule]:");
    QDebug::QDebug(aQStack_54,pQVar1);
    local_58 = QTime::currentTime();
    operator<<((QDebug *)&local_50,aQStack_54,(QDebug *)&local_58);
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"ipc_getMCUComModule_init");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,199);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_module not find!");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,local_44[0] != (int *)0x0);
    QDebug::operator<<(pQVar1,endl);
    QDebug::~QDebug((QDebug *)&local_50);
    QDebug::~QDebug(aQStack_54);
    QDebug::~QDebug(aQStack_5c);
  }
  else {
    local_3c = 1;
    uStack_38 = 0xa9;
    local_34 = "ipcmodule.cpp";
    local_30 = "void IpcModule::ipc_getMCUComModule_init()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_5c,"[QT] [ipcModule]:");
    QDebug::QDebug(aQStack_54,pQVar1);
    local_58 = QTime::currentTime();
    operator<<((QDebug *)&local_50,aQStack_54,(QDebug *)&local_58);
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"ipc_getMCUComModule_init");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xa9);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Connect:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,local_44[0] != (int *)0x0);
    QDebug::operator<<(pQVar1,endl);
    QDebug::~QDebug((QDebug *)&local_50);
    QDebug::~QDebug(aQStack_54);
    QDebug::~QDebug(aQStack_5c);
    local_3c = 1;
    uStack_38 = 0xaa;
    local_34 = "ipcmodule.cpp";
    local_30 = "void IpcModule::ipc_getMCUComModule_init()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_64,"[QT] [ipcModule]:");
    QDebug::QDebug(aQStack_5c,pQVar1);
    local_60 = QTime::currentTime();
    operator<<((QDebug *)&local_58,aQStack_5c,(Connection *)&local_60);
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"ipc_getMCUComModule_init");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xaa);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Connect:");
    QDebug::QDebug(aQStack_54,pQVar1);
    uVar2 = (**(code **)(*local_44[0] + 0x40))();
    operator<<((QDebug *)&local_50,aQStack_54,uVar2);
    QDebug::operator<<((QDebug *)&local_50,endl);
    QDebug::~QDebug((QDebug *)&local_50);
    QDebug::~QDebug(aQStack_54);
    QDebug::~QDebug((QDebug *)&local_58);
    QDebug::~QDebug(aQStack_5c);
    QDebug::~QDebug(aQStack_64);
    QMetaObject::normalizedType((char *)&local_3c);
    qRegisterNormalizedMetaType<std::vector<int,std::allocator<int>>>(uVar2,0,1);
    QByteArray::~QByteArray((QByteArray *)&local_3c);
    QMetaObject::normalizedType((char *)&local_3c);
    qRegisterNormalizedMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>>(uVar2,0,1)
    ;
    QByteArray::~QByteArray((QByteArray *)&local_3c);
    uVar2 = (**(code **)(*local_44[0] + 0x40))();
    QObject::connect(aCStack_70,uVar2,"2mcucom_signal_cfgword(vector<uint8_t>)",this);
    QMetaObject::Connection::~Connection(aCStack_70);
    uVar2 = (**(code **)(*local_44[0] + 0x40))();
    QObject::connect(aCStack_6c,uVar2,"2mcucom_signal_setitem1(vector<uint8_t>)",this);
    QMetaObject::Connection::~Connection(aCStack_6c);
    uVar2 = (**(code **)(*local_44[0] + 0x40))();
    QObject::connect(aCStack_68,uVar2,"2mcucom_signal_setitem2(vector<uint8_t>)",this);
    QMetaObject::Connection::~Connection(aCStack_68);
    uVar2 = (**(code **)(*local_44[0] + 0x40))();
    QObject::connect(aQStack_64,uVar2,"2mcucom_signal_setitem3(vector<uint8_t>)",this);
    QMetaObject::Connection::~Connection((Connection *)aQStack_64);
    uVar2 = (**(code **)(*local_44[0] + 0x40))();
    QObject::connect((Connection *)&local_60,uVar2,"2mcucom_signal_setitem4(vector<uint8_t>)",this);
    QMetaObject::Connection::~Connection((Connection *)&local_60);
    uVar2 = (**(code **)(*local_44[0] + 0x40))();
    QObject::connect((Connection *)aQStack_5c,uVar2,"2mcucom_signal_setitem6(vector<uint8_t>)",this)
    ;
    QMetaObject::Connection::~Connection((Connection *)aQStack_5c);
    uVar2 = (**(code **)(*local_44[0] + 0x40))();
    QObject::connect((Connection *)&local_58,uVar2,"2MCUCOM_SIGNAL_REMAIND_FUEL(int)",this);
    QMetaObject::Connection::~Connection((Connection *)&local_58);
    uVar2 = (**(code **)(*local_44[0] + 0x40))();
    QObject::connect(aQStack_54,uVar2,"2mcucom_signal_update_setitem4_ride_eggs_notice(int)",this);
    QMetaObject::Connection::~Connection((Connection *)aQStack_54);
    uVar2 = (**(code **)(*local_44[0] + 0x40))();
    QObject::connect((Connection *)&local_50,uVar2,"2MCU_SIGNAL_VEHICLE_SELECTION(int)",this);
    QMetaObject::Connection::~Connection((Connection *)&local_50);
    uVar2 = (**(code **)(*local_44[0] + 0x40))();
    QObject::connect((QByteArray *)&local_3c,uVar2,
                     "2MCUCOM_SIGNAL_VEHICLE_TBOX_CONFIG_LIST(vector<uint8_t>)",this);
    QMetaObject::Connection::~Connection((Connection *)&local_3c);
    uVar2 = MCUCOMModule::getInstance();
    *(undefined4 *)(this + 0xc) = uVar2;
  }
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)local_44);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_4c);
  return;
}
