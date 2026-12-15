// 功能：WifiProxy::exeFunc：按 key 执行 WiFi 操作：SetupWifiSwitch 按布尔值 openWifi/closeWifi；SetupWifiPassword 调 WifiControl::setWifiPassword（拼接 "wlan0" 前缀）并发 exeFinished；Frequency 按 2.4GHz/5GHz 调 setWifiChannel。
// 名称：exeFunc
// 地址：0x763e4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiProxy::exeFunc(QString, QVariant) */

void WifiProxy::exeFunc(WifiProxy *param_1,QString *param_2)

{
  int iVar1;
  string *psVar2;
  QString aQStack_38 [28];

  iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::SetupWifiSwitch);
  if (iVar1 != 0) {
    iVar1 = QVariant::toBool();
    if (iVar1 == 0) {
      closeWifi(param_1);
    }
    else {
      openWifi(param_1);
    }
  }
  iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::SetupWifiPassword);
  if (iVar1 != 0) {
    psVar2 = *(string **)(param_1 + 8);
    FUN_00075f20(aQStack_38);
    WifiControl::setWifiPassword(psVar2);
    std::__cxx11::string::_M_dispose();
    exeFinished(param_1);
  }
  iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::Frequency);
  if (iVar1 != 0) {
    QVariant::toString();
    iVar1 = operator==(aQStack_38,(QString *)&SetupStrIdConst::Frequency2_4GHz);
    QString::~QString(aQStack_38);
    if (iVar1 == 0) {
      QVariant::toString();
      iVar1 = operator==(aQStack_38,(QString *)&SetupStrIdConst::Frequency5GHz);
      QString::~QString(aQStack_38);
      if (iVar1 == 0) goto LAB_000764d2;
      psVar2 = *(string **)(param_1 + 8);
      FUN_00075f20(aQStack_38);
      WifiControl::setWifiChannel(psVar2,(int)aQStack_38);
    }
    else {
      psVar2 = *(string **)(param_1 + 8);
      FUN_00075f20(aQStack_38);
      WifiControl::setWifiChannel(psVar2,(int)aQStack_38);
    }
    std::__cxx11::string::_M_dispose();
  }
LAB_000764d2:
  exeFinished(param_1);
  return;
}
