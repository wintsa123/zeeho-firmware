// 功能：启动 CFCP 并连接车辆属性回调，将电量、剩余续航、当前车速和功率等变化转发给模块订阅者。
// 名称：connectSlots
// 地址：0x2fad8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0002fb62 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* VehicleSignalModule::connectSlots() */

undefined4 __thiscall VehicleSignalModule::connectSlots(VehicleSignalModule *this)

{
  QDebug *pQVar1;
  uint uVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x3bc;
  local_24 = "vehiclesignalmodule.cpp";
  local_20 = "int VehicleSignalModule::connectSlots()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"VehicleSignalModule");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"connectSlots");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3bc);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  uVar2 = CfcpControl::getInstance();
  if (uVar2 == 0) {
    local_2c = 1;
    uStack_28 = 0x3cb;
    local_24 = "vehiclesignalmodule.cpp";
    local_20 = "int VehicleSignalModule::connectSlots()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Warning]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"VehicleSignalModule");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3cb);
    QDebug::operator<<(pQVar1,"---get cfcpctl error---");
    QDebug::~QDebug(aQStack_30);
  }
  else {
    CfcpControl::startCFCP(uVar2);
    QMetaObject::normalizedType((char *)&local_2c);
    qRegisterNormalizedMetaType<std::vector<int,std::allocator<int>>>(uVar2,0,1);
    QByteArray::~QByteArray((QByteArray *)&local_2c);
    QMetaObject::normalizedType((char *)&local_2c);
    qRegisterNormalizedMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>>(uVar2,0,1)
    ;
    QByteArray::~QByteArray((QByteArray *)&local_2c);
    QObject::connect((QByteArray *)&local_2c,uVar2,"2sendIntVehiclePropValue(int, int, int)",this,
                     "1updateIntVehiclePropValue(int, int, int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_2c);
    QObject::connect((QByteArray *)&local_2c,uVar2,
                     "2sendIntVectorVehiclePropValue(int, int, int, vector<int>)",this,
                     "1updateIntVectorVehiclePropValue(int, int, int, vector<int>)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_2c);
    QObject::connect((QByteArray *)&local_2c,uVar2,
                     "2sendBytesVehiclePropValue(int, int, int, vector<uint8_t>)",this,
                     "1updateBytesVehiclePropValue(int, int, int, vector<uint8_t>)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_2c);
    QObject::connect((QByteArray *)&local_2c,uVar2,
                     "2sendStringVehiclePropValue(int, int, int, string)",this,
                     "1updateStringVehiclePropValue(int, int, int, string)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_2c);
  }
  QObject::connect((QByteArray *)&local_2c,*(undefined4 *)(this + 0x10),
                   "2updateElectricPercent(int)",this,"2updateElectricPercent(int)",1);
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  QObject::connect((QByteArray *)&local_2c,*(undefined4 *)(this + 0x10),
                   "2updateElectricDistanceRemain(int)",this,"2updateElectricDistanceRemain(int)",1)
  ;
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  QObject::connect((QByteArray *)&local_2c,*(undefined4 *)(this + 0x10),"2updateCurrentSpeend(int)",
                   this,"2updateCurrentSpeend(int)",1);
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  QObject::connect((QByteArray *)&local_2c,*(undefined4 *)(this + 0x10),"2updateCurrentPower(int)",
                   this,"2updateCurrentPower(int)",1);
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  QObject::connect((QByteArray *)&local_2c,*(undefined4 *)(this + 0x10),"2updateAverageSpeend(int)",
                   this,"2updateAverageSpeend(int)",1);
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  QObject::connect((QByteArray *)&local_2c,*(undefined4 *)(this + 0x10),"2updateDriveTime(int)",this
                   ,"2updateDriveTime(int)",1);
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  QObject::connect((QByteArray *)&local_2c,*(undefined4 *)(this + 0x10),"2updateDriveDistance(int)",
                   this,"2updateDriveDistance(int)",1);
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  QObject::connect((QByteArray *)&local_2c,*(undefined4 *)(this + 0x10),"2updateWarningInfo(int8_t)"
                   ,this,"2updateWarningInfo(int8_t)",1);
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  QObject::connect((QByteArray *)&local_2c,*(undefined4 *)(this + 0x10),"2updateLampStatus(int8_t)",
                   this,"2updateLampStatus(int8_t)",1);
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  QObject::connect((QByteArray *)&local_2c,*(undefined4 *)(this + 0x10),
                   "2updateTirePressureFront(float)",this,"2updateTirePressureFront(float)",1);
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  QObject::connect((QByteArray *)&local_2c,*(undefined4 *)(this + 0x10),
                   "2updateTirePressureBack(float)",this,"2updateTirePressureBack(float)",1);
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  QObject::connect((QByteArray *)&local_2c,*(undefined4 *)(this + 0x10),"2updateMileage(float)",this
                   ,"2updateMileage(float)",1);
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  QObject::connect((QByteArray *)&local_2c,*(undefined4 *)(this + 0x10),"2updateTemperapture(float)"
                   ,this,"2updateTemperapture(float)",1);
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  QObject::connect((QByteArray *)&local_2c,*(undefined4 *)(this + 0x10),"2updateEngineOil(float)",
                   this,"2updateEngineOil(float)",1);
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  QObject::connect((QByteArray *)&local_2c,*(undefined4 *)(this + 0x10),"2updateOil(float)",this,
                   "2updateOil(float)",1);
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  QObject::connect((QByteArray *)&local_2c,*(undefined4 *)(this + 0x10),"2updateRPM(int)",this,
                   "2updateRPM(int)",1);
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  QObject::connect((QByteArray *)&local_2c,*(undefined4 *)(this + 0x10),"2updateGear(float)",this,
                   "2updateGear(float)",1);
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  return 0;
}
