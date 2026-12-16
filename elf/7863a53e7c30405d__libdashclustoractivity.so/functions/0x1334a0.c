// 功能：StatusDataInfo::Init：缓存 IpcModule/MCUCOMModule 单例指针到 this+0x84/0x88；连接 MCU 的 MAINTANCE_MILAGE→slots_update_remain_meil、MAINTANCE_DAY→slots_update_remain_day、SERVICE_EXPIRATION_TIMESTAMP→slots_update_timeunix 信号，注册 _tStrInfo_SetIt1 元类型，连接 IpcModule 的 m_signal_setItem1→slots_unit_data；再连接 DashTheme04 的前/后胎压（sig_updateFrontPressure/sig_updateRearPressure）、前/后温度（sig_updateFrontTemperature/sig_updateRearTemperature）QString,bool 信号与前/后设备未学习 bool 信号到对应 update* 槽，并调用 BaseWidget::reinitTire 重新初始化轮胎控件。
// 名称：Init
// 地址：0x1334a0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StatusDataInfo::Init() */

void __thiscall StatusDataInfo::Init(StatusDataInfo *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_7c [4];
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

  uVar1 = IpcModule::getInstance();
  *(undefined4 *)(this + 0x84) = uVar1;
  uVar1 = MCUCOMModule::getInstance();
  *(undefined4 *)(this + 0x88) = uVar1;
  QObject::connect((QByteArray *)&local_30,uVar1,"2MCUCOM_SIGNAL_MAINTANCE_MILAGE(int)",this,
                   "1slots_update_remain_meil(int)",0);
  QMetaObject::Connection::~Connection((QByteArray *)&local_30);
  QObject::connect((QByteArray *)&local_30,*(undefined4 *)(this + 0x88),
                   "2MCUCOM_SIGNAL_MAINTANCE_DAY(int)",this,"1slots_update_remain_day(int)",0);
  QMetaObject::Connection::~Connection((QByteArray *)&local_30);
  QMetaObject::normalizedType((char *)&local_30);
  QMetaType::registerNormalizedType
            ((QByteArray *)&local_30,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Delete,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Create,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Destruct,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Construct,0xb,3,0);
  QByteArray::~QByteArray((QByteArray *)&local_30);
  QObject::connect((QByteArray *)&local_30,*(undefined4 *)(this + 0x84),
                   "2m_signal_setItem1(_tStrInfo_SetIt1)",this,"1slots_unit_data(_tStrInfo_SetIt1)",
                   0);
  QMetaObject::Connection::~Connection((QByteArray *)&local_30);
  QObject::connect((QByteArray *)&local_30,*(undefined4 *)(this + 0x88),
                   "2MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP(int)",this,
                   "1slots_update_timeunix(int)",0);
  QMetaObject::Connection::~Connection((QByteArray *)&local_30);
  uVar1 = DashTheme04::getInstance((QWidget *)0x0);
  local_78 = DashTheme04::sig_updateFrontPressure;
  uStack_74 = 0;
  local_70 = updateFrontPressure;
  uStack_6c = 0;
  QObject::connect<void(DashTheme04::*)(QString,bool),void(StatusDataInfo::*)(QString,bool)>
            ((QByteArray *)&local_30,uVar1,DashTheme04::sig_updateFrontPressure,0,this,
             updateFrontPressure,0,0);
  QMetaObject::Connection::~Connection((QByteArray *)&local_30);
  uVar1 = DashTheme04::getInstance((QWidget *)0x0);
  local_68 = DashTheme04::sig_updateRearPressure;
  uStack_64 = 0;
  local_60 = updateRearPressure;
  uStack_5c = 0;
  QObject::connect<void(DashTheme04::*)(QString,bool),void(StatusDataInfo::*)(QString,bool)>
            ((QByteArray *)&local_30,uVar1,DashTheme04::sig_updateRearPressure,0,this,
             updateRearPressure,0,0);
  QMetaObject::Connection::~Connection((QByteArray *)&local_30);
  uVar1 = DashTheme04::getInstance((QWidget *)0x0);
  local_58 = DashTheme04::sig_updateFrontTemperature;
  uStack_54 = 0;
  local_50 = updateFrontTemperature;
  uStack_4c = 0;
  QObject::connect<void(DashTheme04::*)(QString,bool),void(StatusDataInfo::*)(QString,bool)>
            ((QByteArray *)&local_30,uVar1,DashTheme04::sig_updateFrontTemperature,0,this,
             updateFrontTemperature,0,0);
  QMetaObject::Connection::~Connection((QByteArray *)&local_30);
  uVar1 = DashTheme04::getInstance((QWidget *)0x0);
  local_48 = DashTheme04::sig_updateRearTemperature;
  uStack_44 = 0;
  local_40 = updateRearTemperature;
  uStack_3c = 0;
  QObject::connect<void(DashTheme04::*)(QString,bool),void(StatusDataInfo::*)(QString,bool)>
            ((QByteArray *)&local_30,uVar1,DashTheme04::sig_updateRearTemperature,0,this,
             updateRearTemperature,0,0);
  QMetaObject::Connection::~Connection((QByteArray *)&local_30);
  uVar1 = DashTheme04::getInstance((QWidget *)0x0);
  local_38 = DashTheme04::sig_updateFrontDeviceNoLearn;
  uStack_34 = 0;
  local_30 = updateFrontDeviceNoLearn;
  local_2c = 0;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = QtPrivate::QSlotObject<void(StatusDataInfo::*)(bool),QtPrivate::List<bool>,void>::impl
  ;
  puVar2[2] = local_30;
  puVar2[3] = local_2c;
  QObject::connectImpl
            (auStack_7c,uVar1,&local_38,this,(QByteArray *)&local_30,puVar2,0,0,
             DashTheme04::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_7c);
  uVar1 = DashTheme04::getInstance((QWidget *)0x0);
  local_38 = DashTheme04::sig_updateRearDeviceNoLearn;
  uStack_34 = 0;
  local_30 = updateRearDeviceNoLearn;
  local_2c = 0;
  puVar2 = operator_new(0x10);
  puVar2[1] = QtPrivate::QSlotObject<void(StatusDataInfo::*)(bool),QtPrivate::List<bool>,void>::impl
  ;
  *puVar2 = 1;
  puVar2[2] = local_30;
  puVar2[3] = local_2c;
  QObject::connectImpl
            (auStack_7c,uVar1,&local_38,this,(QByteArray *)&local_30,puVar2,0,0,
             DashTheme04::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_7c);
  iVar3 = DashTheme04::getInstance((QWidget *)0x0);
  BaseWidget::reinitTire(*(BaseWidget **)(*(int *)(iVar3 + 4) + 8));
  return;
}
