// 功能：连接蓝牙查找页信号：取 Api_BtPhone 单例存入 +0xb0，把三个 QTimer::timeout 连到搜索/超时/连接失败槽，并把 Api_BtPhone 四个蓝牙信号连到本对象槽函数。
// 名称：ConnectSignal
// 地址：0x166d34
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::ConnectSignal() */

void __thiscall BtFindDevice::ConnectSignal(BtFindDevice *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 auStack_6c [4];
  code *local_68;
  undefined4 local_64;
  code *local_60;
  undefined4 uStack_5c;
  code *local_58;
  undefined4 uStack_54;
  code *local_50;
  undefined4 uStack_4c;
  code *local_48;
  undefined4 uStack_44;
  code *local_40;
  undefined4 uStack_3c;
  code *local_38;
  undefined4 uStack_34;
  code *local_30;
  undefined4 local_2c;

  uVar1 = Api_BtPhone::getInstance();
  *(undefined4 *)(this + 0xb0) = uVar1;
  local_64 = 0;
  local_68 = QTimer::timeout;
  local_60 = slot_searchCircleTimeOut;
  uStack_5c = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(BtFindDevice::*)()>
            (&local_30,*(undefined4 *)(this + 0xd4),QTimer::timeout,0,this,slot_searchCircleTimeOut,
             0,0x80);
  QMetaObject::Connection::~Connection(&local_30);
  local_58 = QTimer::timeout;
  uStack_54 = 0;
  local_50 = slot_searchTimeOut;
  uStack_4c = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(BtFindDevice::*)()>
            (&local_30,*(undefined4 *)(this + 0xd8),QTimer::timeout,0,this,slot_searchTimeOut,0,0x80
            );
  QMetaObject::Connection::~Connection(&local_30);
  local_48 = QTimer::timeout;
  uStack_44 = 0;
  local_40 = slot_connectFailedTimer;
  uStack_3c = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(BtFindDevice::*)()>
            (&local_30,*(undefined4 *)(this + 0xdc),QTimer::timeout,0,this,slot_connectFailedTimer,0
             ,0x80);
  QMetaObject::Connection::~Connection(&local_30);
  uVar1 = *(undefined4 *)(this + 0xb0);
  local_38 = Api_BtPhone::m_signal_btDiscover;
  uStack_34 = 0;
  local_30 = slot_btDiscover;
  local_2c = 0;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = QtPrivate::
              QSlotObject<void(BtFindDevice::*)(unsigned_int,unsigned_int,unsigned_int),QtPrivate::List<unsigned_int,unsigned_int,unsigned_int>,void>
              ::impl;
  puVar2[2] = local_30;
  puVar2[3] = local_2c;
  QObject::connectImpl
            (auStack_6c,uVar1,&local_38,this,&local_30,puVar2,0x80,0,&Api_BtPhone::staticMetaObject)
  ;
  QMetaObject::Connection::~Connection(auStack_6c);
  uVar1 = *(undefined4 *)(this + 0xb0);
  local_38 = Api_BtPhone::m_signal_btphone_both_connect;
  uStack_34 = 0;
  local_30 = slot_btphone_both_connect;
  local_2c = 0;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = QtPrivate::
              QSlotObject<void(BtFindDevice::*)(QByteArray),QtPrivate::List<QByteArray>,void>::impl;
  puVar2[2] = local_30;
  puVar2[3] = local_2c;
  QObject::connectImpl
            (auStack_6c,uVar1,&local_38,this,&local_30,puVar2,0x80,0,&Api_BtPhone::staticMetaObject)
  ;
  QMetaObject::Connection::~Connection(auStack_6c);
  uVar1 = *(undefined4 *)(this + 0xb0);
  local_38 = Api_BtPhone::m_signal_btphone_both_disconnect;
  uStack_34 = 0;
  local_30 = slot_btphone_both_disconnect;
  local_2c = 0;
  puVar2 = operator_new(0x10);
  puVar2[1] = QtPrivate::
              QSlotObject<void(BtFindDevice::*)(QByteArray),QtPrivate::List<QByteArray>,void>::impl;
  *puVar2 = 1;
  puVar2[2] = local_30;
  puVar2[3] = local_2c;
  QObject::connectImpl
            (auStack_6c,uVar1,&local_38,this,&local_30,puVar2,0x80,0,&Api_BtPhone::staticMetaObject)
  ;
  QMetaObject::Connection::~Connection(auStack_6c);
  uVar1 = *(undefined4 *)(this + 0xb0);
  local_38 = Api_BtPhone::m_signal_local_bt_name;
  uStack_34 = 0;
  local_30 = slot_local_bt_name;
  local_2c = 0;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = QtPrivate::QSlotObject<void(BtFindDevice::*)(QString),QtPrivate::List<QString>,void>::
              impl;
  puVar2[2] = local_30;
  puVar2[3] = local_2c;
  QObject::connectImpl
            (auStack_6c,uVar1,&local_38,this,&local_30,puVar2,0x80,0,&Api_BtPhone::staticMetaObject)
  ;
  QMetaObject::Connection::~Connection(auStack_6c);
  return;
}
