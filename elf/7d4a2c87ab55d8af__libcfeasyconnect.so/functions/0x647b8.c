// 功能：BaseWidget：初始化 Bt。
// 名称：initBt
// 地址：0x647b8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::initBt() */

void __thiscall BaseWidget::initBt(BaseWidget *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  Connection *this_00;
  Connection aCStack_7c [4];
  code *local_78;
  undefined4 uStack_74;
  code *local_70;
  undefined4 uStack_6c;
  code *local_68;
  undefined4 uStack_64;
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
  this_00 = (Connection *)&local_30;
  *(undefined4 *)(this + 0x78) = uVar1;
  QObject::connect(this_00,uVar1,"2m_signal_btGetMusicInfo(BtMusicInfo *)",this,
                   "1update_music_info(BtMusicInfo *)",0);
  QMetaObject::Connection::~Connection(this_00);
  QObject::connect(this_00,*(undefined4 *)(this + 0x78),
                   "2m_signal_btAudioPlayStatus(const uint8_t )",this,
                   "1signal_btMusic_Play_Status(const uint8_t )",0);
  QMetaObject::Connection::~Connection(this_00);
  QObject::connect(this_00,*(undefined4 *)(this + 0x78),"2m_signal_btConnectStatus(const uint8_t )",
                   this,"1app_phone_status(const uint8_t )",0);
  QMetaObject::Connection::~Connection(this_00);
  QObject::connect(this_00,*(undefined4 *)(this + 0x78),"2m_signal_btBatteryLevel(const uint8_t )",
                   this,"1app_phone_level(const uint8_t )",0);
  QMetaObject::Connection::~Connection(this_00);
  QObject::connect(this_00,*(undefined4 *)(this + 0x78),
                   "2m_signal_btphone_callcomming(BtAddr, QString, QString)",this,
                   "1appCallComing(BtAddr, QString, QString)",0);
  QMetaObject::Connection::~Connection(this_00);
  QObject::connect(this_00,*(undefined4 *)(this + 0x78),
                   "2m_signal_btphone_outgoing(BtAddr, QString, QString)",this,
                   "1appOutGoing(BtAddr, QString, QString)",0);
  QMetaObject::Connection::~Connection(this_00);
  QObject::connect(this_00,*(undefined4 *)(this + 0x78),
                   "2m_signal_callprogressNum(BtAddr ,QString ,QString)",this,
                   "1appCallprogress(BtAddr ,QString ,QString)",0);
  QMetaObject::Connection::~Connection(this_00);
  QObject::connect(this_00,*(undefined4 *)(this + 0x78),"2m_signal_callidle()",this,"1appCallidle()"
                   ,0);
  QMetaObject::Connection::~Connection(this_00);
  local_78 = Api_BtPhone::m_signal_btphone_callcomming;
  uStack_74 = 0;
  local_70 = slots_phone_callcomming;
  uStack_6c = 0;
  QObject::
  connect<void(Api_BtPhone::*)(_BTAddr,QString,QString),void(BaseWidget::*)(_BTAddr,QString,QString)>
            (this_00,*(undefined4 *)(this + 0x78),Api_BtPhone::m_signal_btphone_callcomming,0,this,
             slots_phone_callcomming,0,0);
  QMetaObject::Connection::~Connection(this_00);
  local_68 = Api_BtPhone::m_signal_btphone_outgoing;
  uStack_64 = 0;
  local_60 = slots_phone_callout;
  uStack_5c = 0;
  QObject::
  connect<void(Api_BtPhone::*)(_BTAddr,QString,QString),void(BaseWidget::*)(_BTAddr,QString,QString)>
            (this_00,*(undefined4 *)(this + 0x78),Api_BtPhone::m_signal_btphone_outgoing,0,this,
             slots_phone_callout,0,0);
  QMetaObject::Connection::~Connection(this_00);
  uVar1 = *(undefined4 *)(this + 0x78);
  local_38 = Api_BtPhone::m_signal_btphone_finish_history;
  uStack_34 = 0;
  local_30 = slots_phone_finish_history;
  local_2c = 0;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = QtPrivate::
              QSlotObject<void(BaseWidget::*)(QList<BtPhoneHistoryRecord>),QtPrivate::List<QList<BtPhoneHistoryRecord>>,void>
              ::impl;
  puVar2[2] = local_30;
  puVar2[3] = local_2c;
  QObject::connectImpl
            ((Connection *)&local_40,uVar1,&local_38,this,this_00,puVar2,0,0,
             &Api_BtPhone::staticMetaObject);
  QMetaObject::Connection::~Connection((Connection *)&local_40);
  local_58 = Api_BtPhone::m_signal_callprogress;
  uStack_54 = 0;
  local_50 = slots_phone_call_progress;
  uStack_4c = 0;
  QObject::connect<void(Api_BtPhone::*)(),void(BaseWidget::*)()>
            (this_00,*(undefined4 *)(this + 0x78),Api_BtPhone::m_signal_callprogress,0,this,
             slots_phone_call_progress,0,0);
  QMetaObject::Connection::~Connection(this_00);
  local_48 = Api_BtPhone::m_signal_callidle;
  uStack_44 = 0;
  local_40 = slots_phone_call_idle;
  uStack_3c = 0;
  QObject::connect<void(Api_BtPhone::*)(),void(BaseWidget::*)()>
            (this_00,*(undefined4 *)(this + 0x78),Api_BtPhone::m_signal_callidle,0,this,
             slots_phone_call_idle,0,0);
  QMetaObject::Connection::~Connection(this_00);
  uVar1 = *(undefined4 *)(this + 0x78);
  local_38 = Api_BtPhone::m_signal_btphone_touch_BtPairingReq;
  uStack_34 = 0;
  local_30 = slots_bluetooth_pairing_request;
  local_2c = 0;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = QtPrivate::QSlotObject<void(BaseWidget::*)(bool),QtPrivate::List<bool>,void>::impl;
  puVar2[2] = local_30;
  puVar2[3] = local_2c;
  QObject::connectImpl
            (aCStack_7c,uVar1,&local_38,this,this_00,puVar2,0,0,&Api_BtPhone::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_7c);
  uVar1 = Api_BtDevice::getInstance();
  *(undefined4 *)(this + 0x7c) = uVar1;
  QObject::connect(this_00,uVar1,"2m_signal_bt960Device1ConnState(int)",this,
                   "1app_helmet_1_status(int)",0);
  QMetaObject::Connection::~Connection(this_00);
  QObject::connect(this_00,*(undefined4 *)(this + 0x7c),"2m_signal_bt960Device1Battery(int)",this,
                   "1app_helmet_1_level(int)",0);
  QMetaObject::Connection::~Connection(this_00);
  QObject::connect(this_00,*(undefined4 *)(this + 0x7c),"2m_signal_bt960Device2ConnState(int)",this,
                   "1app_helmet_2_status(int)",0);
  QMetaObject::Connection::~Connection(this_00);
  QObject::connect(this_00,*(undefined4 *)(this + 0x7c),"2m_signal_bt960Device2Battery(int)",this,
                   "1app_helmet_2_level(int)",0);
  QMetaObject::Connection::~Connection(this_00);
  uVar1 = BleControl::getInstance();
  *(undefined4 *)(this + 0x80) = uVar1;
  iVar3 = ConfigWord::GetInstance();
  if (*(byte *)(iVar3 + 0xc) >> 6 == 1) {
    QObject::connect(this_00,*(undefined4 *)(this + 0x80),
                     "2signalFrontWheelInfo(int , int , int,int )",this,
                     "1FW_getBleTireFront(int , int , int, int )",0);
    QMetaObject::Connection::~Connection(this_00);
    QObject::connect(this_00,*(undefined4 *)(this + 0x80),
                     "2signalRearWheelInfo(int , int , int,int )",this,
                     "1RW_getBleTireRear(int , int , int , int)",0);
    QMetaObject::Connection::~Connection(this_00);
    QObject::connect(this_00,*(undefined4 *)(this + 0x80),"2isDeviceIdLearn(bool , bool)",this,
                     "1bleDeviceIsLearn(bool , bool)",0);
    QMetaObject::Connection::~Connection(this_00);
    QObject::connect(this_00,*(undefined4 *)(this + 0x80),"2signalFrontWheelLoss()",this,
                     "1FW_device_lose()",0);
    QMetaObject::Connection::~Connection(this_00);
    QObject::connect(this_00,*(undefined4 *)(this + 0x80),"2signalRearWheelLoss()",this,
                     "1RW_device_lose()",0);
    QMetaObject::Connection::~Connection(this_00);
    this[0x170] = (BaseWidget)((byte)this[0x170] | 1);
    local_38 = QTimer::timeout;
    uStack_34 = 0;
    local_30 = slot_BLEpopupTimeout;
    local_2c = 0;
    QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(BaseWidget::*)()>
              (aCStack_7c,this + 0x15c,QTimer::timeout,0,this,slot_BLEpopupTimeout,0,0);
    this_00 = aCStack_7c;
  }
  else {
    iVar3 = ConfigWord::GetInstance();
    if (*(byte *)(iVar3 + 0xc) >> 6 != 2) {
      return;
    }
    QObject::connect(this_00,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_TIRE_PRESSURE(vector<int>)",this,
                     "1update_tire_pressure_data(vector<int>)",0);
    QMetaObject::Connection::~Connection(this_00);
    QObject::connect(this_00,*(undefined4 *)(this + 0x54),"2MCUCOM_SIGNAL_TIRE_TEMP(vector<int>)",
                     this,"1update_tire_temp_data(vector<int>)",0);
    QMetaObject::Connection::~Connection(this_00);
    QObject::connect(this_00,*(undefined4 *)(this + 0x54),"2MCUCOM_SIGNAL_TIRE_MATCH(vector<int>)",
                     this,"1update_tire_isLearn(vector<int>)",0);
    QMetaObject::Connection::~Connection(this_00);
    QObject::connect(this_00,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_TIRE_FAULT_POPUP(vector<uint8_t>)",this,
                     "1update_tire_warn(vector<uint8_t>)",0);
  }
  QMetaObject::Connection::~Connection(this_00);
  return;
}
