// 功能：Wi-Fi 连接页信号连接：连接 WifiControl 与 MCUCOMModule 的扫描/连接/回调信号到本页槽。
// 名称：ConnectSignal
// 地址：0x159028
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::ConnectSignal() */

void __thiscall WifiConnect::ConnectSignal(WifiConnect *this)

{
  code **ppcVar1;
  undefined4 uVar2;
  code *local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 *puStack_68;
  code *local_60;
  code **local_5c;
  undefined4 *local_58;
  undefined4 local_54;
  undefined1 auStack_4c [4];
  code *local_48;
  undefined4 local_44;
  code *local_40;
  undefined4 uStack_3c;
  code *local_38;
  undefined4 uStack_34;
  code *local_30;
  undefined4 local_2c;

  local_44 = 0;
  local_48 = QTimer::timeout;
  local_60 = QTimer::timeout;
  local_6c = 0x80;
  local_40 = slot_connectFailedTimer;
  uStack_3c = 0;
  local_5c = &local_74;
  local_74 = slot_connectFailedTimer;
  uStack_70 = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(WifiConnect::*)()>
            (&local_30,*(undefined4 *)(this + 0x108),QTimer::timeout,0,this);
  QMetaObject::Connection::~Connection(&local_30);
  uVar2 = *(undefined4 *)(this + 0xbc);
  local_38 = WifiControl::staConnComplete;
  uStack_34 = 0;
  local_30 = slot_staConnectSuccess;
  local_2c = 0;
  local_74 = operator_new(0x10);
  *(undefined4 *)local_74 = 1;
  *(code **)(local_74 + 4) =
       QtPrivate::
       QSlotObject<void(WifiConnect::*)(std::__cxx11::string_const&,std::__cxx11::string_const&,bool),QtPrivate::List<std::__cxx11::string_const&,std::__cxx11::string_const&,bool>,void>
       ::impl;
  *(code **)(local_74 + 8) = local_30;
  *(undefined4 *)(local_74 + 0xc) = local_2c;
  uStack_70 = 0x80;
  local_58 = &WifiControl::staticMetaObject;
  local_6c = 0;
  puStack_68 = &WifiControl::staticMetaObject;
  QObject::connectImpl(auStack_4c,uVar2,&local_38,this,&local_30);
  QMetaObject::Connection::~Connection(auStack_4c);
  local_54 = *(undefined4 *)(this + 0xbc);
  local_38 = WifiControl::staUpateNetworks;
  uStack_34 = 0;
  local_30 = slot_staScanSuccess;
  local_2c = 0;
  local_74 = operator_new(0x10);
  *(undefined4 *)local_74 = 1;
  *(code **)(local_74 + 4) =
       QtPrivate::
       QSlotObject<void(WifiConnect::*)(std::__cxx11::string_const&,QList<WifiControl::WifiStaInfo>),QtPrivate::List<std::__cxx11::string_const&,QList<WifiControl::WifiStaInfo>>,void>
       ::impl;
  *(code **)(local_74 + 8) = local_30;
  *(undefined4 *)(local_74 + 0xc) = local_2c;
  uStack_70 = 0x80;
  local_6c = 0;
  puStack_68 = local_58;
  QObject::connectImpl(auStack_4c,local_54,&local_38,this,&local_30);
  QMetaObject::Connection::~Connection(auStack_4c);
  local_58 = (undefined4 *)MCUCOMModule::GetInstance();
  local_38 = MCUCOMModule::MCU_SIGNAL_INTER_OAT_BACKDOOE;
  uStack_34 = 0;
  local_30 = slots_checkVersion;
  local_2c = 0;
  local_74 = operator_new(0x10);
  *(undefined4 *)local_74 = 1;
  *(code **)(local_74 + 4) =
       QtPrivate::QSlotObject<void(WifiConnect::*)(int),QtPrivate::List<int>,void>::impl;
  *(code **)(local_74 + 8) = local_30;
  *(undefined4 *)(local_74 + 0xc) = local_2c;
  uStack_70 = 0x80;
  local_6c = 0;
  puStack_68 = &MCUCOMModule::staticMetaObject;
  QObject::connectImpl(auStack_4c,local_58,&local_38,this,&local_30);
  QMetaObject::Connection::~Connection(auStack_4c);
  ppcVar1 = local_5c;
  local_38 = local_60;
  uStack_34 = 0;
  local_6c = 0x80;
  local_30 = slots_scanNetTimeout;
  local_2c = 0;
  *local_5c = slots_scanNetTimeout;
  ppcVar1[1] = (code *)0x0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(WifiConnect::*)()>
            (auStack_4c,this + 0x168,local_38,uStack_34,this);
  QMetaObject::Connection::~Connection(auStack_4c);
  return;
}
