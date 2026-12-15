// 功能：SetupWifiPage：处理 Wifi 事件。
// 名称：onWifi
// 地址：0x76170
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupWifiPage::onWifi() */

void SetupWifiPage::onWifi(void)

{
  RefCount *local_24;
  QVariant aQStack_20 [20];

  local_24 = SetupStrIdConst::SetupWifiSwitch;
  QtPrivate::RefCount::ref(SetupStrIdConst::SetupWifiSwitch);
  QVariant::QVariant(aQStack_20,true);
  SetupControl::saveItemSetting((QString *)&local_24,aQStack_20);
  QVariant::~QVariant(aQStack_20);
  QString::~QString((QString *)&local_24);
  return;
}
