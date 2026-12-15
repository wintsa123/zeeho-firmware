// 功能：WifiControl：设置 StaState。
// 名称：setStaState
// 地址：0x58594
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::setStaState(bool) */

void __thiscall WifiControl::setStaState(WifiControl *this,bool param_1)

{
  int iVar1;
  code *pcVar2;
  undefined1 auStack_30 [28];

  if (param_1) {
    startStaWifi(this);
    get_save_wifi_info_from_sys(this,0);
    get_save_wifi_info_from_sys(this,1);
    get_save_wifi_info_from_sys(this,2);
    return;
  }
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
