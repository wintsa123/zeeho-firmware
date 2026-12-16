// 功能：由 InfoModule::qt_metacall（0x4209be1c）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_4209b7ac
// 地址：0x4209b7ac
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

void FUN_4209b7ac(InfoModule *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  QString *this;
  undefined4 *puVar3;
  undefined4 *puVar4;
  RefCount *local_30;
  RefCount *local_2c;
  RefCount *local_28 [4];

  this = (QString *)&local_30;
  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar3 = (undefined4 *)*param_4;
    puVar4 = (undefined4 *)param_4[1];
    if (((code *)*puVar4 == InfoModule::entryChangedSig) && (puVar4[1] == 0)) {
      *puVar3 = 0;
    }
    if (((code *)*puVar4 == InfoModule::eject) && (puVar4[1] == 0)) {
      *puVar3 = 1;
    }
    if (((code *)*puVar4 == InfoModule::sendKey) && (puVar4[1] == 0)) {
      *puVar3 = 2;
    }
    if (((code *)*puVar4 == InfoModule::keyASR) && (puVar4[1] == 0)) {
      *puVar3 = 3;
    }
    if (((code *)*puVar4 == InfoModule::keyASRVir) && (puVar4[1] == 0)) {
      *puVar3 = 4;
    }
    if (((code *)*puVar4 == InfoModule::keyPower) && (puVar4[1] == 0)) {
      *puVar3 = 5;
    }
    if (((code *)*puVar4 == InfoModule::keyFlash) && (puVar4[1] == 0)) {
      *puVar3 = 6;
    }
    if (((code *)*puVar4 == InfoModule::keyVolume) && (puVar4[1] == 0)) {
      *puVar3 = 7;
    }
    if (((code *)*puVar4 == InfoModule::keyPlayCtrl) && (puVar4[1] == 0)) {
      *puVar3 = 8;
    }
    if (((code *)*puVar4 == InfoModule::volumeChanged) && (puVar4[1] == 0)) {
      *puVar3 = 9;
    }
    if (((code *)*puVar4 == InfoModule::streamTypeVolumeChanged) && (puVar4[1] == 0)) {
      *puVar3 = 10;
    }
    if (((code *)*puVar4 == InfoModule::refreshStreamTypeVolumes) && (puVar4[1] == 0)) {
      *puVar3 = 0xb;
    }
    if (((code *)*puVar4 == InfoModule::unsupportDevicePlugin) && (puVar4[1] == 0)) {
      *puVar3 = 0xc;
    }
    if (((code *)*puVar4 == InfoModule::notifyUSBIFTest) && (puVar4[1] == 0)) {
      *puVar3 = 0xd;
    }
    if (((code *)*puVar4 == InfoModule::notifyMFiTest) && (puVar4[1] == 0)) {
      *puVar3 = 0xe;
    }
    if (((code *)*puVar4 == InfoModule::activityPluginReady) && (puVar4[1] == 0)) {
      *puVar3 = 0xf;
    }
    if (((code *)*puVar4 == InfoModule::enableCarplaySgl) && (puVar4[1] == 0)) {
      *puVar3 = 0x10;
    }
    if (((code *)*puVar4 == InfoModule::enableCarplayWifiSgl) && (puVar4[1] == 0)) {
      *puVar3 = 0x11;
    }
    if (((code *)*puVar4 == InfoModule::enableWirelessAndroidAutoSgl) && (puVar4[1] == 0)) {
      *puVar3 = 0x12;
    }
    if (((code *)*puVar4 == InfoModule::enableAutolinkWifiSgl) && (puVar4[1] == 0)) {
      *puVar3 = 0x13;
    }
    if (((code *)*puVar4 == InfoModule::HiCarInitFailed) && (puVar4[1] == 0)) {
      *puVar3 = 0x14;
    }
    if (((code *)*puVar4 == InfoModule::btSendPairInfo) && (puVar4[1] == 0)) {
      *puVar3 = 0x15;
    }
    if (((code *)*puVar4 == InfoModule::CallRequestInfo) && (puVar4[1] == 0)) {
      *puVar3 = 0x16;
    }
    if (((code *)*puVar4 == InfoModule::ShowCallRequestInfo_okbtnClicked) && (puVar4[1] == 0)) {
      *puVar3 = 0x17;
    }
    if (((code *)*puVar4 == InfoModule::ShowCallRequestInfo_nobtnClicked) && (puVar4[1] == 0)) {
      *puVar3 = 0x18;
    }
    if (((code *)*puVar4 == InfoModule::ShowCallRequestInfo_DialogInVisible) && (puVar4[1] == 0)) {
      *puVar3 = 0x19;
    }
    if (((code *)*puVar4 == InfoModule::subInfoChanged) && (puVar4[1] == 0)) {
      *puVar3 = 0x1a;
    }
    if (((code *)*puVar4 == InfoModule::sysStateChanged) && (puVar4[1] == 0)) {
      *puVar3 = 0x1b;
    }
    if (((code *)*puVar4 == InfoModule::setBluetoohVisiblesgl) && (puVar4[1] == 0)) {
      *puVar3 = 0x1c;
    }
    if (((code *)*puVar4 == InfoModule::smartPhoneInfoChanged) && (puVar4[1] == 0)) {
      *puVar3 = 0x1d;
    }
    if ((code *)*puVar4 != InfoModule::moduleOnOffChanged) {
      return;
    }
    if (puVar4[1] == 0) {
      *puVar3 = 0x1e;
      return;
    }
    return;
  }
  bVar1 = SUB41(param_1,0);
  switch(param_3) {
  // 从参数表取出多项参数传给 entryChangedSig。
  case 0:
    InfoModule::entryChangedSig(param_1,(QString *)param_4[1],(QVariant *)param_4[2]);
    break;
  // 分派至 eject。
  case 1:
    InfoModule::eject(param_1);
    break;
  // 从参数表取出多项参数传给 sendKey。
  case 2:
    InfoModule::sendKey(param_1,*(int *)param_4[1],*(bool *)param_4[2]);
    break;
  // 从参数表取出多项参数传给 keyASR。
  case 3:
    InfoModule::keyASR(param_1,*(int *)param_4[1],*(bool *)param_4[2]);
    break;
  // 从参数表取出多项参数传给 keyASRVir。
  case 4:
    InfoModule::keyASRVir(param_1,*(int *)param_4[1],*(bool *)param_4[2]);
    break;
  // 从参数表取出多项参数传给 keyPower。
  case 5:
    InfoModule::keyPower(param_1,*(int *)param_4[1],*(bool *)param_4[2]);
    break;
  // 从参数表取出多项参数传给 keyFlash。
  case 6:
    InfoModule::keyFlash(param_1,*(int *)param_4[1],*(bool *)param_4[2]);
    break;
  // 从参数表取出多项参数传给 keyVolume。
  case 7:
    InfoModule::keyVolume(param_1,*(int *)param_4[1],*(bool *)param_4[2]);
    break;
  // 从参数表取出多项参数传给 keyPlayCtrl。
  case 8:
    InfoModule::keyPlayCtrl(param_1,*(int *)param_4[1],*(bool *)param_4[2]);
    break;
  // 从参数表取出多项参数传给 volumeChanged。
  case 9:
    InfoModule::volumeChanged(param_1,(QString *)param_4[1],*(int *)param_4[2],*(bool *)param_4[3]);
    break;
  // 从参数表取出多项参数传给 streamTypeVolumeChanged。
  case 10:
    QMap<QString,int>::QMap((QMap<QString,int> *)local_28,(QMap *)param_4[1]);
    InfoModule::streamTypeVolumeChanged
              (param_1,(QMap<QString,int> *)local_28,*(undefined1 *)param_4[2],
               *(undefined1 *)param_4[3]);
    goto LAB_4209b8e8;
  // 从参数表取值并调用 refreshStreamTypeVolumes。
  case 0xb:
    QMap<QString,int>::QMap((QMap<QString,int> *)local_28,(QMap *)param_4[1]);
    InfoModule::refreshStreamTypeVolumes(param_1,(QMap<QString,int> *)local_28);
LAB_4209b8e8:
    QMap<QString,int>::~QMap((QMap<QString,int> *)local_28);
    break;
  // 分派至 unsupportDevicePlugin。
  case 0xc:
    InfoModule::unsupportDevicePlugin(param_1);
    break;
  // 从参数表取值并调用 notifyUSBIFTest。
  case 0xd:
    InfoModule::notifyUSBIFTest((QString *)param_1,param_4[1]);
    break;
  // 从参数表取值并调用 notifyMFiTest。
  case 0xe:
    InfoModule::notifyMFiTest((QString *)param_1,param_4[1]);
    break;
  // 分派至 activityPluginReady。
  case 0xf:
    InfoModule::activityPluginReady(param_1);
    break;
  // 分派至 enableCarplaySgl。
  case 0x10:
    InfoModule::enableCarplaySgl(bVar1);
    break;
  // 分派至 enableCarplayWifiSgl。
  case 0x11:
    InfoModule::enableCarplayWifiSgl(bVar1);
    break;
  // 分派至 enableWirelessAndroidAutoSgl。
  case 0x12:
    InfoModule::enableWirelessAndroidAutoSgl(bVar1);
    break;
  // 分派至 enableAutolinkWifiSgl。
  case 0x13:
    InfoModule::enableAutolinkWifiSgl(bVar1);
    break;
  // 从参数表取值并调用 HiCarInitFailed。
  case 0x14:
    this = (QString *)local_28;
    local_28[0] = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_28[0]);
    InfoModule::HiCarInitFailed(param_1,this);
    goto LAB_4209b962;
  // 从参数表取值并调用 btSendPairInfo。
  case 0x15:
    InfoModule::btSendPairInfo(param_1,*(uint *)param_4[1]);
    break;
  // 分派至 CallRequestInfo。
  case 0x16:
    InfoModule::CallRequestInfo(param_1);
    break;
  // 分派至 ShowCallRequestInfo_okbtnClicked。
  case 0x17:
    InfoModule::ShowCallRequestInfo_okbtnClicked(param_1);
    break;
  // 分派至 ShowCallRequestInfo_nobtnClicked。
  case 0x18:
    InfoModule::ShowCallRequestInfo_nobtnClicked(param_1);
    break;
  // 分派至 ShowCallRequestInfo_DialogInVisible。
  case 0x19:
    InfoModule::ShowCallRequestInfo_DialogInVisible(param_1);
    break;
  // 从参数表取出多项参数传给 subInfoChanged。
  case 0x1a:
    local_2c = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_2c);
    QVariant::QVariant((QVariant *)local_28,(QVariant *)param_4[2]);
    InfoModule::subInfoChanged(param_1,&local_2c,(QVariant *)local_28);
    goto LAB_4209b9b4;
  // 从参数表取出多项参数传给 sysStateChanged。
  case 0x1b:
    local_2c = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_2c);
    QVariant::QVariant((QVariant *)local_28,(QVariant *)param_4[2]);
    InfoModule::sysStateChanged(param_1,&local_2c,(QVariant *)local_28);
LAB_4209b9b4:
    this = (QString *)&local_2c;
    QVariant::~QVariant((QVariant *)local_28);
    goto LAB_4209b962;
  // 分派至 setBluetoohVisiblesgl。
  case 0x1c:
    InfoModule::setBluetoohVisiblesgl(param_1);
    break;
  // 从参数表取出多项参数传给 smartPhoneInfoChanged。
  case 0x1d:
    local_30 = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_30);
    local_2c = *(RefCount **)param_4[2];
    QtPrivate::RefCount::ref(local_2c);
    QVariant::QVariant((QVariant *)local_28,(QVariant *)param_4[3]);
    InfoModule::smartPhoneInfoChanged(param_1,&local_30,(QString *)&local_2c,(QVariant *)local_28);
    QVariant::~QVariant((QVariant *)local_28);
    QString::~QString((QString *)&local_2c);
LAB_4209b962:
    QString::~QString(this);
    break;
  // 分派至 moduleOnOffChanged。
  case 0x1e:
    InfoModule::moduleOnOffChanged(bVar1);
    break;
  // 从参数表取出多项参数传给 activityEnable。
  case 0x1f:
    InfoModule::activityEnable(param_1,(QString *)param_4[1],*(bool *)param_4[2]);
    break;
  // 分派至 activityReady。
  case 0x20:
    InfoModule::activityReady((QString *)param_1);
    break;
  // 分派至 allServiceReady。
  case 0x21:
    InfoModule::allServiceReady(param_1);
    break;
  // 从参数表取出多项参数传给 changePlayCtrlConnection。
  case 0x22:
    InfoModule::changePlayCtrlConnection(param_1,(QString *)param_4[1],*(bool *)param_4[2]);
    break;
  // 从参数表取出多项参数传给 baseKeyEvent。
  case 0x23:
    InfoModule::baseKeyEvent(param_1,*(int *)param_4[1],*(bool *)param_4[2]);
    break;
  // 从参数表取值并调用 setBluetoohReadStatus。
  case 0x24:
    InfoModule::setBluetoohReadStatus(param_1,*(bool *)param_4[1]);
    break;
  // 从参数表取值并调用 handlePairInfoDataSlot。
  case 0x25:
    InfoModule::handlePairInfoDataSlot(param_1,*(uint *)param_4[1]);
    break;
  // 分派至 handleCallRequestInfoSlot。
  case 0x26:
    InfoModule::handleCallRequestInfoSlot();
    break;
  // 调用 getBluetoothReadStatus 读取数据。
  case 0x27:
    uVar2 = InfoModule::getBluetoothReadStatus(param_1);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar2;
    }
    break;
  // 分派至 handleShowCallRequestInfo_nobtnClickedSlot。
  case 0x28:
    InfoModule::handleShowCallRequestInfo_nobtnClickedSlot();
    break;
  // 分派至 handleShowCallRequestInfo_okbtnClickedSlot。
  case 0x29:
    InfoModule::handleShowCallRequestInfo_okbtnClickedSlot(param_1);
    break;
  // 分派至 handleShowCallRequestInfo_DialogInVisibleSlot。
  case 0x2a:
    InfoModule::handleShowCallRequestInfo_DialogInVisibleSlot();
  }
  return;
}
