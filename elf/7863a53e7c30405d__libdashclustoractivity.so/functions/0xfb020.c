// 功能：连接仪表的 MCU 信号。0xfbba4 将 POWER_BATTERY_LELECTRICITY_ALL(int) 接到本对象的 slots_battery_all(int)，由 0x1056f8 转给主题。
// 名称：initMcuSignal
// 地址：0xfb020
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000fb03e */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* BaseWidget::initMcuSignal() */

void __thiscall BaseWidget::initMcuSignal(BaseWidget *this)

{
  BaseWidget BVar1;
  QDebug *pQVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  QDebug aQStack_60 [4];
  QDebug aQStack_5c [4];
  QDateTime aQStack_58 [4];
  QString aQStack_54 [4];
  QString aQStack_50 [4];
  code *local_4c;
  undefined4 uStack_48;
  code *local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QMetaObject::normalizedType((char *)&local_3c);
  qRegisterNormalizedMetaType<std::vector<int,std::allocator<int>>>(this,0,1);
  QByteArray::~QByteArray((QByteArray *)&local_3c);
  QMetaObject::normalizedType((char *)&local_3c);
  qRegisterNormalizedMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>>(this,0,1);
  QByteArray::~QByteArray((QByteArray *)&local_3c);
  QMetaObject::normalizedType((char *)&local_3c);
  QMetaType::registerNormalizedTypedef((QByteArray *)&local_3c,0x25);
  QByteArray::~QByteArray((QByteArray *)&local_3c);
  QMetaObject::normalizedType((char *)&local_3c);
  QMetaType::registerNormalizedType
            ((QByteArray *)&local_3c,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt2,true>::Delete,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt2,true>::Create,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt2,true>::Destruct);
  QByteArray::~QByteArray((QByteArray *)&local_3c);
  QMetaObject::normalizedType((char *)&local_3c);
  QMetaType::registerNormalizedType
            ((QByteArray *)&local_3c,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Delete,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Create,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Destruct);
  QByteArray::~QByteArray((QByteArray *)&local_3c);
  QMetaObject::normalizedType((char *)&local_3c);
  QMetaType::registerNormalizedType
            ((QByteArray *)&local_3c,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStr_IndLight,true>::Delete,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStr_IndLight,true>::Create,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStr_IndLight,true>::Destruct);
  QByteArray::~QByteArray((QByteArray *)&local_3c);
  QMetaObject::normalizedType((char *)&local_3c);
  QMetaType::registerNormalizedType
            ((QByteArray *)&local_3c,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt3,true>::Delete,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt3,true>::Create,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt3,true>::Destruct);
  QByteArray::~QByteArray((QByteArray *)&local_3c);
  local_3c = 1;
  uStack_38 = 0xe7;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::initMcuSignal()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_5c,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_54,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_50);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_50);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xe7);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"initMcuSignal");
  piVar3 = (int *)QDebug::operator<<(pQVar2,"mcuCOMModule:");
  local_4c = (code *)*piVar3;
  *(int *)((int)local_4c + 0xc) = *(int *)((int)local_4c + 0xc) + 1;
  ::operator<<((QDebug *)&local_44,(QDebug *)&local_4c,*(undefined4 *)(this + 0x54));
  QDebug::operator<<((QDebug *)&local_44,endl);
  QDebug::~QDebug((QDebug *)&local_44);
  QDebug::~QDebug((QDebug *)&local_4c);
  QString::~QString(aQStack_50);
  QString::~QString(aQStack_54);
  QDateTime::~QDateTime(aQStack_58);
  QDebug::~QDebug(aQStack_5c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x50),
                   "2m_signal_setItem1(_tStrInfo_SetIt1)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),"2MCUCOM_SIGNAL_ODO(int)",
                   this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),"2MCUCOM_SIGNAL_TRIP1(int)",
                   this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),"2MCUCOM_SIGNAL_TRIP2(int)",
                   this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_ODO_AVERAGE_FUEL(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_ODO_AVERAGE_SPD(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_ODO_DRIVE_TIME(vector<int>)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_TRIP1_AVERAGE_FUEL(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_TRIP1_AVERAGE_SPD(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_TRIP1_DRIVE_TIME(vector<int>)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_TRIP2_AVERAGE_FUEL(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_TRIP2_AVERAGE_SPD(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_TRIP2_DRIVE_TIME(vector<int>)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_BATTY_VOLT(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_REMAIND_MILAGE(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_INSTANT_FUEL_CONSUM(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  iVar4 = ConfigWord::GetInstance();
  BVar1 = *(BaseWidget *)(iVar4 + 10);
  this[0x259] = BVar1;
  if (BVar1 == (BaseWidget)0x1b) {
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_FAUCET_LOCK_FAULT(int)",this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_PLEASE_TURN_HANDLE(int)",this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  }
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_UNLOCK_THE_FAUCET_LOCK_FAILED(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_DRIVING_MODE(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_DRIVE_MODE(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_MOTOR_TEMP(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_POWER_BATT_CURRENT(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_POWER_NUM(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_POWER_100(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_POWER_CHARGING_TIME(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_BATTERY_TEMP(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_ODO_AVERAGE_POWER_CONSUM(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_TRIP2_AVERAGE_FUEL(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_TRIP2_AVERAGE_POWER_CONSUM(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_POWER_LIMITING(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_POWER_BATTERY_CUT(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_POWER_BATTERY_FAULT(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_DOWNHILL(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_LOW_BRAKE_FLUID(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_EPS_FAULT(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_LOW_ENGLINE_OIL(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_BOOSTING(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_PARKING(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_OPC_ALARM(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_BATTER_FAULT(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_LOW_CHARGE(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_EV_READY(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_LOW_VOLTAGE(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_TURN_LEFT(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_TURN_RIGHT(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_BIG_LIGHT(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_POS_LIGHT(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_ENGINE_FAULT(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_ABS_fault(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_ENGINE_RPM(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_WHEEL_SPD(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_WATER_TEMPRATURE(vector<int>)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_GEAR_INFO(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_AUTO_HOLD(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_DATETIME(vector<uint8_t>)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2mcucom_signal_camera(uint8_t , uint8_t)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_TC(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x50),
                   "2m_signal_setItem2(_tStrInfo_SetIt2)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_engine_kill(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),"2mcucom_signal_RspABS(int)"
                   ,this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x50),"2m_signal_fuel(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x50),
                   "2m_signal_indLight(_tStr_IndLight)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x50),
                   "2m_signal_setItem3(_tStrInfo_SetIt3)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_HIGH_BEAM(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_AUTO_LIGHT(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_ABS_off(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_POWER_BATTERY_LELECTRICITY_ALL(int)",this,"1slots_battery_all(int)",0);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_REVERSE_ASSIST_POWER(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_CruiseControl(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_CRUISE_DEST_SPEED(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  BVar1 = this[0x259];
  if (BVar1 == (BaseWidget)0x1b) {
LAB_000fbc20:
    pcVar5 = "2MCUCOM_SIGNAL_LAMP_SYS_FAULT(int)";
  }
  else {
    if (((byte)BVar1 ^ 0x80) < 2) goto LAB_000fbc20;
    if (BVar1 != (BaseWidget)0x19) goto LAB_000fbc42;
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),"2MCUCOM_SIGNAL_MOS(int)",
                     this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_MCU_DRIVER(int)",this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_MCU_OVER_TEMPERATURE(int)",this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_MCU_OVER_VOLTAGE(int)",this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_MCU_UNDER_VOLTAGE(int)",this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_MOTOR_PHASE_LOSS(int)",this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_MOTOR_POSITION_SENSOR(int)",this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_MOTOR_STALLING(int)",this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_MOTOR_OVER_TEMPERATURE(int)",this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_TURN_AROUND(int)",this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_MOTOR_SELF_STUDY(int)",this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_CONTROLLER_OVERCURRENT(int)",this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_MOTOR_OVER_SPEED(int)",this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_POWERON_SELFTEST(int)",this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_MCU_OVER_TEMPERATURE_WARN(int)",this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_MOTOR_OVER_TEMPERATURE_WARN(int)",this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
    pcVar5 = "2MCUCOM_SIGNAL_MCU_UNDER_VOLTAGE_WARN(int)";
  }
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),pcVar5,this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
LAB_000fbc42:
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_BLUETOOTH_KEY(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_RCW_WARN_STATUS(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_BSD_STATUS(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_WEATHER_STATE(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_WEATHER_TEMPERATURE(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCU_SIGNAL_AUTOMATIC_SHUTDOWN(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCU_SIGNAL_VEHICLE_SELECTION(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_CHARGING(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_ELECTRICITY_CONNECT(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_POWER_NUM(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  local_4c = QTimer::timeout;
  uStack_48 = 0;
  local_44 = slots_lock_timeout;
  uStack_40 = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(BaseWidget::*)()>
            ((QByteArray *)&local_3c,this + 0x240,QTimer::timeout,0);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                   "2MCUCOM_SIGNAL_LAMP_DRAGON_HEAD_LOCK_DISABLE_STATE(int)",this);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  if (this[0x259] == (BaseWidget)0x1b) {
    local_3c = 1;
    uStack_38 = 0x187;
    local_34 = "../../../baseview/basewidget.cpp";
    local_30 = "void BaseWidget::initMcuSignal()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"[BaseWidget]");
    QDateTime::currentDateTime();
    QString::QString((QString *)aQStack_58,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_54);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_54);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x187);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"initMcuSignal");
    QString::QString(aQStack_50,"===|initMcuSignal: TFB70");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_50);
    QDebug::operator<<(pQVar2,endl);
    QString::~QString(aQStack_50);
    QString::~QString(aQStack_54);
    QString::~QString((QString *)aQStack_58);
    QDateTime::~QDateTime((QDateTime *)aQStack_5c);
    QDebug::~QDebug(aQStack_60);
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_RCW_WARN_LIGHT(int)",this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_FCW_WARN_LIGHT(int)",this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_BSD_LIFT_WARN_LIGHT(int)",this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_BSD_RIGHT_WARN_LIGHT(int)",this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_FCW_SWITCH_STATUS_LIGHT(int)",this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_ACC_SWITCH_STATUS_LIGHT(int)",this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_ACC_FUNCTION_STATUS_LIGHT(int)",this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_SHOW_ACC_FOLLOW_CAR_DEST(int)",this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_SHOW_ACC_DEST_SPEED(int)",this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
    QObject::connect((QByteArray *)&local_3c,*(undefined4 *)(this + 0x54),
                     "2MCUCOM_SIGNAL_FOLLOWE_CAR_DISTANCE_LIGHT(int)",this);
    QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  }
  return;
}
