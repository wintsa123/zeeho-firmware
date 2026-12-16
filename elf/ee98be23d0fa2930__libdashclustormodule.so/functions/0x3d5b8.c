// 功能：BleControl：初始化 设置。
// 名称：initSetting
// 地址：0x3d5b8
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::initSetting() */

void __thiscall BleControl::initSetting(BleControl *this)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  QTimer *pQVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  BleControl BVar7;
  Connection aCStack_3a4 [4];
  code *local_3a0;
  undefined4 local_39c;
  code *local_398;
  undefined4 uStack_394;
  code *local_390;
  undefined4 local_38c;
  code *local_388;
  undefined4 uStack_384;
  code *local_380;
  undefined4 local_37c;
  code *local_378;
  undefined4 uStack_374;
  code *local_370;
  undefined4 local_36c;
  code *local_368;
  undefined4 uStack_364;
  code *local_360;
  undefined4 local_35c;
  byte local_354;
  code *local_344;
  undefined4 uStack_340;
  char *local_33c;
  char *local_338;
  char *local_334;
  char local_328 [128];
  char local_2a8 [128];
  char local_228 [128];
  char local_1a8 [128];
  code *local_128;
  undefined4 local_124 [31];
  code *local_a8;
  undefined4 uStack_a4;
  char *local_a0;
  char *local_9c;
  char *local_98;

  IpcModule::get_ipc_cfgwordfun();
  BVar7 = (BleControl)((local_354 & 0xc0) == 0x40);
  this[0x75] = BVar7;
  if ((bool)BVar7) {
    local_a8 = (code *)0x1;
    uStack_a4 = 0x79;
    local_a0 = "dashclustor_ble/blecontrol.cpp";
    local_9c = "void BleControl::initSetting()";
    local_98 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_128,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bleControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"bleService is enbale ");
    QDebug::operator<<(pQVar1,(bool)this[0x75]);
    QDebug::~QDebug((QDebug *)&local_128);
    local_328[0] = '\0';
    local_328[1] = '\0';
    local_328[2] = '\0';
    local_328[3] = '\0';
    memset(local_328 + 4,0,0x7c);
    property_get("persist.sys.front_data",local_328,&DAT_0004c8f5);
    local_2a8[0] = '\0';
    local_2a8[1] = '\0';
    local_2a8[2] = '\0';
    local_2a8[3] = '\0';
    memset(local_2a8 + 4,0,0x7c);
    property_get("persist.sys.rear_data",local_2a8,&DAT_0004c8f5);
    local_228[0] = '\0';
    local_228[1] = '\0';
    local_228[2] = '\0';
    local_228[3] = '\0';
    memset(local_228 + 4,0,0x7c);
    property_get("persist.sys.front_is_learn",local_228,&DAT_00049f17);
    local_1a8[0] = '\0';
    local_1a8[1] = '\0';
    local_1a8[2] = '\0';
    local_1a8[3] = '\0';
    memset(local_1a8 + 4,0,0x7c);
    property_get("persist.sys.rear_is_learn",local_1a8,&DAT_00049f17);
    local_128 = (code *)0x0;
    memset(local_124,0,0x7c);
    property_get("persist.sys.front_is_lose",(QDebug *)&local_128,&DAT_0004a3a9);
    local_a8 = (code *)0x0;
    memset(&uStack_a4,0,0x7c);
    property_get("persist.sys.rear_is_lose",&local_a8,&DAT_0004a3a9);
    iVar2 = strcmp(local_228,"1");
    this[0x28] = (BleControl)(iVar2 == 0);
    iVar3 = strcmp(local_1a8,"1");
    this[0x3c] = (BleControl)(iVar3 == 0);
    if (iVar2 == 0) {
      this[0x29] = (BleControl)0x0;
    }
    if (iVar3 == 0) {
      this[0x3d] = (BleControl)0x0;
    }
    *(undefined4 *)(this + 0x1c) = 0xff;
    *(undefined4 *)(this + 0x30) = 0xff;
    local_344 = (code *)0x1;
    uStack_340 = 0x9b;
    local_33c = "dashclustor_ble/blecontrol.cpp";
    local_338 = "void BleControl::initSetting()";
    local_334 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_360,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bleControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"frontP=");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,local_328);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"  rearP=");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,local_2a8);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"frontInfo.isLearn");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(bool)this[0x28]);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"rearInfo.isLearn");
    QDebug::operator<<(pQVar1,(bool)this[0x3c]);
    QDebug::~QDebug((QDebug *)&local_360);
    *(undefined4 *)(this + 0x18) = 0xffffffff;
    *(undefined4 *)(this + 0x2c) = 0xffffffff;
    if (*(int *)(this + 0x50) == 0) {
      pQVar4 = operator_new(0x18);
      QTimer::QTimer(pQVar4,(QObject *)this);
      *(QTimer **)(this + 0x50) = pQVar4;
      local_39c = 0;
      local_3a0 = QTimer::timeout;
      local_398 = slotFrontWheelLoss;
      uStack_394 = 0;
      QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(BleControl::*)()>
                ((Connection *)&local_344,pQVar4,QTimer::timeout,0,this,slotFrontWheelLoss,0,0);
      QMetaObject::Connection::~Connection((Connection *)&local_344);
    }
    if (*(int *)(this + 0x54) == 0) {
      pQVar4 = operator_new(0x18);
      QTimer::QTimer(pQVar4,(QObject *)this);
      *(QTimer **)(this + 0x54) = pQVar4;
      local_38c = 0;
      local_390 = QTimer::timeout;
      local_388 = slotRearWheelLoss;
      uStack_384 = 0;
      QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(BleControl::*)()>
                ((Connection *)&local_344,pQVar4,QTimer::timeout,0,this,slotRearWheelLoss,0,0);
      QMetaObject::Connection::~Connection((Connection *)&local_344);
    }
    if (*(int *)(this + 0x58) == 0) {
      pQVar4 = operator_new(0x18);
      QTimer::QTimer(pQVar4,(QObject *)this);
      *(QTimer **)(this + 0x58) = pQVar4;
      local_37c = 0;
      local_380 = QTimer::timeout;
      local_378 = slotFrontLeakage;
      uStack_374 = 0;
      QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(BleControl::*)()>
                ((Connection *)&local_344,pQVar4,QTimer::timeout,0,this,slotFrontLeakage,0,0);
      QMetaObject::Connection::~Connection((Connection *)&local_344);
    }
    if (*(int *)(this + 0x5c) == 0) {
      pQVar4 = operator_new(0x18);
      QTimer::QTimer(pQVar4,(QObject *)this);
      *(QTimer **)(this + 0x5c) = pQVar4;
      local_36c = 0;
      local_370 = QTimer::timeout;
      local_368 = slotRearLeakage;
      uStack_364 = 0;
      QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(BleControl::*)()>
                ((Connection *)&local_344,pQVar4,QTimer::timeout,0,this,slotRearLeakage,0,0);
      QMetaObject::Connection::~Connection((Connection *)&local_344);
    }
    uVar6 = *(undefined4 *)(this + 0x78);
    local_35c = 0;
    local_360 = IpcModule::m_signal_triggermatch;
    local_344 = adapterDevice;
    uStack_340 = 0;
    puVar5 = operator_new(0x10);
    *puVar5 = 1;
    puVar5[3] = uStack_340;
    puVar5[1] = QtPrivate::
                QSlotObject<void(BleControl::*)(unsigned_char),QtPrivate::List<unsigned_char>,void>
                ::impl;
    puVar5[2] = local_344;
    QObject::connectImpl
              (aCStack_3a4,uVar6,(QDebug *)&local_360,this,
               (vector<unsigned_char,std::allocator<unsigned_char>> *)&local_344,puVar5,0,0,
               &IpcModule::staticMetaObject);
    QMetaObject::Connection::~Connection(aCStack_3a4);
    uVar6 = *(undefined4 *)(this + 0x7c);
    local_360 = MCUCOMModule::mcucom_signal_bletpmsid;
    local_35c = 0;
    local_344 = slotsDeivceIds;
    uStack_340 = 0;
    puVar5 = operator_new(0x10);
    *puVar5 = 1;
    puVar5[3] = uStack_340;
    puVar5[1] = QtPrivate::
                QSlotObject<void(BleControl::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>),QtPrivate::List<std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
                ::impl;
    puVar5[2] = local_344;
    QObject::connectImpl
              (aCStack_3a4,uVar6,(QDebug *)&local_360,this,
               (vector<unsigned_char,std::allocator<unsigned_char>> *)&local_344,puVar5,0,0,
               &MCUCOMModule::staticMetaObject);
    QMetaObject::Connection::~Connection(aCStack_3a4);
    uVar6 = *(undefined4 *)(this + 0x7c);
    local_360 = MCUCOMModule::MCUCOM_SIGNAL_WHEEL_SPD;
    local_35c = 0;
    local_344 = updateSpeed;
    uStack_340 = 0;
    puVar5 = operator_new(0x10);
    *puVar5 = 1;
    puVar5[3] = uStack_340;
    puVar5[1] = QtPrivate::QSlotObject<void(BleControl::*)(int),QtPrivate::List<int>,void>::impl;
    puVar5[2] = local_344;
    QObject::connectImpl
              (aCStack_3a4,uVar6,(QDebug *)&local_360,this,
               (vector<unsigned_char,std::allocator<unsigned_char>> *)&local_344,puVar5,0,0,
               &MCUCOMModule::staticMetaObject);
    QMetaObject::Connection::~Connection(aCStack_3a4);
    MCUCOMModule::mcucom_get_vehicle_info1();
    updateSpeed(this,(int)local_344);
    if (*(char *)(*(int *)(this + 0x7c) + 0x1488) != '\0') {
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_344,
                 (vector *)(*(int *)(this + 0x7c) + 0x147c));
      slotsDeivceIds(this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_344);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_344);
    }
  }
  local_128 = IpcModule::m_signal_get_keyword;
  local_124[0] = 0;
  local_a8 = initSetting;
  uStack_a4 = 0;
  QObject::disconnectImpl
            (*(QObject **)(this + 0x78),(void **)&local_128,(QObject *)this,&local_a8,
             (QMetaObject *)&IpcModule::staticMetaObject);
  return;
}
