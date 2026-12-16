// 功能：WifiProxy：打开 Wifi。
// 名称：openWifi
// 地址：0x76300
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiProxy::openWifi() */

void __thiscall WifiProxy::openWifi(WifiProxy *this)

{
  undefined4 uVar1;
  RefCount *local_2c;
  QVariant aQStack_28 [24];

  uVar1 = *(undefined4 *)(this + 8);
  FUN_00075f20(aQStack_28);
  WifiControl::enable(uVar1,aQStack_28,1);
  std::__cxx11::string::_M_dispose();
  local_2c = SetupStrIdConst::SetupWifiSwitch;
  QtPrivate::RefCount::ref(SetupStrIdConst::SetupWifiSwitch);
  QVariant::QVariant(aQStack_28,true);
  SetupControl::saveItemSetting((QString *)&local_2c,aQStack_28);
  QVariant::~QVariant(aQStack_28);
  QString::~QString((QString *)&local_2c);
  return;
}
