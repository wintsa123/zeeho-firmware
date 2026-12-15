// 功能：WifiProxy：关闭 Wifi。
// 名称：closeWifi
// 地址：0x76374
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiProxy::closeWifi() */

void __thiscall WifiProxy::closeWifi(WifiProxy *this)

{
  string *psVar1;
  RefCount *local_2c;
  QVariant aQStack_28 [24];

  psVar1 = *(string **)(this + 8);
  FUN_00075f20(aQStack_28);
  WifiControl::disable(psVar1);
  std::__cxx11::string::_M_dispose();
  local_2c = SetupStrIdConst::SetupWifiSwitch;
  QtPrivate::RefCount::ref(SetupStrIdConst::SetupWifiSwitch);
  QVariant::QVariant(aQStack_28,false);
  SetupControl::saveItemSetting((QString *)&local_2c,aQStack_28);
  QVariant::~QVariant(aQStack_28);
  QString::~QString((QString *)&local_2c);
  return;
}
