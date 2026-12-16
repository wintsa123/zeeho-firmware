// 功能：BleControl 后轮适配触发：BLE 可用时置位 this[0x72]，复用或创建绑定 slotAdapterTimeout 的定时器，清空适配压力表并重启定时器。
// 名称：adapterRearWheelDevice
// 地址：0x3d258
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::adapterRearWheelDevice() */

void __thiscall BleControl::adapterRearWheelDevice(BleControl *this)

{
  QDebug *pQVar1;
  QTimer *this_00;
  Connection aCStack_38 [4];
  code *local_34;
  undefined4 local_30;
  code *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (code *)0x1;
  uStack_28 = 0x244;
  local_24 = "dashclustor_ble/blecontrol.cpp";
  local_20 = "void BleControl::adapterRearWheelDevice()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bleControl]");
  QDebug::operator<<(pQVar1,"==============adapterRearWheelDevice=========");
  QDebug::~QDebug((QDebug *)&local_34);
  if (this[0x75] == (BleControl)0x0) {
    local_2c = (code *)0x1;
    uStack_28 = 0x246;
    local_24 = "dashclustor_ble/blecontrol.cpp";
    local_20 = "void BleControl::adapterRearWheelDevice()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_34,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bleControl]");
    QDebug::operator<<(pQVar1,"==============no ble=========");
    QDebug::~QDebug((QDebug *)&local_34);
  }
  else {
    if (this[0x74] == (BleControl)0x0) {
      startService(this);
    }
    this[0x72] = (BleControl)0x1;
    if (*(int *)(this + 0x44) == 0) {
      this_00 = operator_new(0x18);
      QTimer::QTimer(this_00,(QObject *)this);
      *(QTimer **)(this + 0x44) = this_00;
      local_34 = QTimer::timeout;
      local_30 = 0;
      local_2c = slotAdapterTimeout;
      uStack_28 = 0;
      QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(BleControl::*)()>
                (aCStack_38,this_00,QTimer::timeout,0,this,slotAdapterTimeout,0,0);
      QMetaObject::Connection::~Connection(aCStack_38);
    }
    QMap<QString,AdapterPressure>::clear();
    QTimer::start(*(int *)(this + 0x44));
  }
  return;
}
