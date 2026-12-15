// 功能：WifiControl：停止 StaWifi。
// 名称：stopStaWifi
// 地址：0x56d1c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::stopStaWifi() */

void __thiscall WifiControl::stopStaWifi(WifiControl *this)

{
  int iVar1;
  code *pcVar2;
  undefined1 auStack_30 [24];

  (**(code **)(**(int **)(this + 8) + 0x30))(*(int **)(this + 8),listerner);
  if (*(int *)(this + 0xc) != 0) {
    QTimer::stop();
  }
  QMutex::lock();
  this[0x12] = (WifiControl)0x0;
  if (this[0x11] != (WifiControl)0x0) {
    iVar1 = *(int *)(this + 8);
    pcVar2 = *(code **)(*(int *)(iVar1 + 4) + 0xc);
    FUN_0005690c(auStack_30,"wlan0");
    (*pcVar2)(iVar1 + 4,auStack_30);
    std::__cxx11::string::_M_dispose();
    this[0x11] = (WifiControl)0x0;
  }
  QMutex::unlock();
  return;
}
