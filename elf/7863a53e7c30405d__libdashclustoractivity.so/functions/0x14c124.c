// 功能：构造 SystemInfo 对象。
// 名称：SystemInfo
// 地址：0x14c124
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemInfo::SystemInfo(QWidget*) */

SystemInfo * __thiscall SystemInfo::SystemInfo(SystemInfo *this,QWidget *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  SystemInfo *pSVar4;
  SystemInfo *pSVar3;
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [4];
  code *local_98;
  undefined4 local_94;
  code *local_90;
  undefined4 uStack_8c;
  code *local_88;
  undefined4 local_84;
  code *local_80;
  undefined4 uStack_7c;
  code *local_78;
  undefined4 local_74;
  code *local_70;
  undefined4 uStack_6c;
  code *local_68;
  undefined4 local_64;
  code *local_60;
  undefined4 uStack_5c;
  code *local_58;
  undefined4 local_54;
  code *local_50;
  undefined4 local_4c;
  code *local_48;
  undefined4 local_44;
  code *local_40;
  undefined4 local_3c;
  code *local_38;
  undefined4 local_34;
  code *local_30;
  undefined4 local_2c;

  FirstBaseWidget::FirstBaseWidget((FirstBaseWidget *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212e294;
  *(undefined **)(this + 8) = &DAT_0212e3d8;
  pSVar4 = this + 0xac;
  do {
    pSVar3 = pSVar4 + 4;
    *(undefined4 **)pSVar4 = &QArrayData::shared_null;
    pSVar4 = pSVar3;
  } while (pSVar3 != this + 0xd0);
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 **)(this + 0xd4) = &QListData::shared_null;
  *(undefined4 **)(this + 0xd8) = &QListData::shared_null;
  QString::QString((QString *)&local_30,"border: 2px white solid;background:transparent;");
  QWidget::setStyleSheet((QString *)this);
  QString::~QString((QString *)&local_30);
  uVar1 = MCUCOMModule::getInstance();
  local_98 = MCUCOMModule::MCUCOM_SIGNAL_VERSION_GAUGE;
  local_94 = 0;
  local_90 = slot_VERSION_GAUGE;
  uStack_8c = 0;
  QObject::
  connect<void(MCUCOMModule::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>),void(SystemInfo::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>)>
            (auStack_b4,uVar1,MCUCOMModule::MCUCOM_SIGNAL_VERSION_GAUGE,0,this,slot_VERSION_GAUGE,0,
             0);
  QMetaObject::Connection::~Connection(auStack_b4);
  uVar1 = MCUCOMModule::getInstance();
  local_88 = MCUCOMModule::MCUCOM_SIGNAL_VERSION_TBOX;
  local_84 = 0;
  local_80 = slot_VERSION_TBOX;
  uStack_7c = 0;
  QObject::
  connect<void(MCUCOMModule::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>),void(SystemInfo::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>)>
            (auStack_b0,uVar1,MCUCOMModule::MCUCOM_SIGNAL_VERSION_TBOX,0,this,slot_VERSION_TBOX,0,0)
  ;
  QMetaObject::Connection::~Connection(auStack_b0);
  uVar1 = MCUCOMModule::getInstance();
  local_78 = MCUCOMModule::MCUCOM_SIGNAL_VERSION_MOTOR;
  local_74 = 0;
  local_70 = slot_VERSION_MOTOR;
  uStack_6c = 0;
  QObject::
  connect<void(MCUCOMModule::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>),void(SystemInfo::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>)>
            (auStack_ac,uVar1,MCUCOMModule::MCUCOM_SIGNAL_VERSION_MOTOR,0,this,slot_VERSION_MOTOR,0,
             0);
  QMetaObject::Connection::~Connection(auStack_ac);
  uVar1 = MCUCOMModule::getInstance();
  local_68 = MCUCOMModule::MCUCOM_SIGNAL_VERSION_LIDAR;
  local_64 = 0;
  local_60 = slot_VERSION_BMS2;
  uStack_5c = 0;
  QObject::
  connect<void(MCUCOMModule::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>),void(SystemInfo::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>)>
            (auStack_a8,uVar1,MCUCOMModule::MCUCOM_SIGNAL_VERSION_LIDAR,0,this,slot_VERSION_BMS2,0,0
            );
  QMetaObject::Connection::~Connection(auStack_a8);
  uVar1 = MCUCOMModule::getInstance();
  local_58 = MCUCOMModule::MCUCOM_SIGNAL_POWER_BATTERY_LELECTRICITY_LEVEL1;
  local_54 = 0;
  local_50 = slot_SocUpdate;
  local_4c = 0;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = QtPrivate::QSlotObject<void(SystemInfo::*)(int),QtPrivate::List<int>,void>::impl;
  puVar2[2] = local_50;
  puVar2[3] = local_4c;
  QObject::connectImpl
            (auStack_a4,uVar1,&local_58,this,&local_50,puVar2,0,0,&MCUCOMModule::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_a4);
  uVar1 = MCUCOMModule::getInstance();
  local_48 = MCUCOMModule::MCUCOM_SIGNAL_POWER_BATTERY_LELECTRICITY_LEVEL2;
  local_44 = 0;
  local_40 = slot_SocUpdate;
  local_3c = 0;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = QtPrivate::QSlotObject<void(SystemInfo::*)(int),QtPrivate::List<int>,void>::impl;
  puVar2[2] = local_40;
  puVar2[3] = local_3c;
  QObject::connectImpl
            (auStack_a0,uVar1,&local_48,this,&local_40,puVar2,0,0,&MCUCOMModule::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_a0);
  uVar1 = Menu::GetInstance((QWidget *)0x0);
  local_38 = Menu::signal_clearSelect;
  local_34 = 0;
  local_30 = slot_ClearSelect;
  local_2c = 0;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = QtPrivate::QSlotObject<void(SystemInfo::*)(),QtPrivate::List<>,void>::impl;
  puVar2[2] = local_30;
  puVar2[3] = local_2c;
  QObject::connectImpl
            (auStack_9c,uVar1,&local_38,this,(QString *)&local_30,puVar2,0,0,Menu::staticMetaObject)
  ;
  QMetaObject::Connection::~Connection(auStack_9c);
  return this;
}
