// 功能：WifiControl：启动 StaWifi。
// 名称：startStaWifi
// 地址：0x56c10
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::startStaWifi() */

void __thiscall WifiControl::startStaWifi(WifiControl *this)

{
  QTimer *this_00;
  int iVar1;
  WifiControlPrivate *this_01;
  code *pcVar2;
  Connection aCStack_44 [4];
  code *local_40;
  undefined4 local_3c;
  code *local_38;
  undefined4 uStack_34;

  this_01 = *(WifiControlPrivate **)(this + 0x7c);
  FUN_0005690c((string *)&local_38,"wlan0");
  WifiControlPrivate::staReset(this_01,(string *)&local_38);
  std::__cxx11::string::_M_dispose();
  if (listerner == (undefined4 *)0x0) {
    listerner = operator_new(4);
    *listerner = &PTR__WifiStaListener_0007db64;
  }
  (**(code **)(**(int **)(this + 8) + 0x2c))(*(int **)(this + 8),listerner);
  QMutex::lock();
  this[0x12] = (WifiControl)0x1;
  if (this[0x10] != (WifiControl)0x0) {
    iVar1 = *(int *)(this + 8);
    pcVar2 = *(code **)(*(int *)(iVar1 + 8) + 0x28);
    FUN_0005690c((string *)&local_38,"wlan0");
    (*pcVar2)(iVar1 + 8,(string *)&local_38);
    std::__cxx11::string::_M_dispose();
    this[0x10] = (WifiControl)0x0;
  }
  QMutex::unlock();
  if (*(int *)(this + 0xc) == 0) {
    this_00 = operator_new(0x18);
    QTimer::QTimer(this_00,(QObject *)0x0);
    *(QTimer **)(this + 0xc) = this_00;
    local_40 = QTimer::timeout;
    local_3c = 0;
    local_38 = slots_refresh_scan;
    uStack_34 = 0;
    QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(WifiControl::*)()>
              (aCStack_44,this_00,QTimer::timeout,0,this,slots_refresh_scan,0,0);
    QMetaObject::Connection::~Connection(aCStack_44);
  }
  return;
}
