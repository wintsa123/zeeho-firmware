// 功能：由 BaseControl::qt_metacall（0x41eac3ac）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_41eac04c
// 地址：0x41eac04c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41eac04c(BaseControl *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  QString *this;
  undefined4 *puVar2;
  undefined4 *puVar3;
  RefCount *local_2c;
  RefCount *local_28 [5];

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == BaseControl::baseKeyEvent) && (puVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == BaseControl::enableCarplay) && (puVar3[1] == 0)) {
      *puVar2 = 1;
    }
    if (((code *)*puVar3 == BaseControl::enableWirelessCarPlay) && (puVar3[1] == 0)) {
      *puVar2 = 2;
    }
    if (((code *)*puVar3 == BaseControl::enableWirelessAutolink) && (puVar3[1] == 0)) {
      *puVar2 = 3;
    }
    if (((code *)*puVar3 == BaseControl::ShowCallRequestInfo_OKClicked) && (puVar3[1] == 0)) {
      *puVar2 = 4;
    }
    if ((code *)*puVar3 != BaseControl::ShowCallRequestInfo_NOClicked) {
      return;
    }
    if (puVar3[1] == 0) {
      *puVar2 = 5;
      return;
    }
    return;
  }
  bVar1 = SUB41(param_1,0);
  switch(param_3) {
  // 从参数表取出多项参数传给 baseKeyEvent。
  case 0:
    BaseControl::baseKeyEvent(param_1,*(int *)param_4[1],*(bool *)param_4[2]);
    break;
  // 分派至 enableCarplay。
  case 1:
    BaseControl::enableCarplay(bVar1);
    break;
  // 分派至 enableWirelessCarPlay。
  case 2:
    BaseControl::enableWirelessCarPlay(bVar1);
    break;
  // 分派至 enableWirelessAutolink。
  case 3:
    BaseControl::enableWirelessAutolink(bVar1);
    break;
  // 分派至 ShowCallRequestInfo_OKClicked。
  case 4:
    BaseControl::ShowCallRequestInfo_OKClicked(param_1);
    break;
  // 分派至 ShowCallRequestInfo_NOClicked。
  case 5:
    BaseControl::ShowCallRequestInfo_NOClicked(param_1);
    break;
  // 从参数表取出多项参数传给 volumeChanged。
  case 6:
    BaseControl::volumeChanged((QString *)param_1,param_4[1],SUB41(*(undefined4 *)param_4[2],0));
    break;
  // 从参数表取出多项参数传给 volumeChangedByRotary。
  case 7:
    local_28[0] = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_28[0]);
    BaseControl::volumeChangedByRotary(param_1,local_28,*(undefined4 *)param_4[2]);
    goto LAB_41eac2b6;
  // 从参数表取出多项参数传给 streamTypeVolumeChanged。
  case 8:
    QMap<QString,int>::QMap((QMap<QString,int> *)local_28,(QMap *)param_4[1]);
    BaseControl::streamTypeVolumeChanged
              (param_1,(QMap<QString,int> *)local_28,*(undefined1 *)param_4[2],
               *(undefined1 *)param_4[3]);
    goto LAB_41eac14a;
  // 从参数表取值并调用 refreshStreamTypeVolumesSlot。
  case 9:
    QMap<QString,int>::QMap((QMap<QString,int> *)local_28,(QMap *)param_4[1]);
    BaseControl::refreshStreamTypeVolumesSlot(param_1,(QMap<QString,int> *)local_28);
LAB_41eac14a:
    QMap<QString,int>::~QMap((QMap<QString,int> *)local_28);
    break;
  // 从参数表取出多项参数传给 showModuleDialog。
  case 10:
    local_28[0] = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_28[0]);
    BaseControl::showModuleDialog(param_1,local_28,*(undefined4 *)param_4[2]);
    goto LAB_41eac2b6;
  // 从参数表取值并调用 showModuleDialog。
  case 0xb:
    local_28[0] = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_28[0]);
    BaseControl::showModuleDialog(param_1,local_28,0);
    goto LAB_41eac2b6;
  // 从参数表取出多项参数传给 showDeviceSelectDialog。
  case 0xc:
    local_28[0] = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_28[0]);
    BaseControl::showDeviceSelectDialog(param_1,local_28,*(undefined4 *)param_4[2]);
    goto LAB_41eac2b6;
  // 分派至 exitSelectSlot。
  case 0xd:
    BaseControl::exitSelectSlot(param_1);
    break;
  // 从参数表取值并调用 exitListSlot。
  case 0xe:
    BaseControl::exitListSlot(param_1,*(bool *)param_4[1]);
    break;
  // 分派至 refreshAudioStreamType。
  case 0xf:
    BaseControl::refreshAudioStreamType(param_1);
    break;
  // 从参数表取值并调用 showPairInfoInfo。
  case 0x10:
    BaseControl::showPairInfoInfo(param_1,*(uint *)param_4[1]);
    break;
  // 从参数表取值并调用 ShowCallRequestInfo_btnClickedSlot。
  case 0x11:
    BaseControl::ShowCallRequestInfo_btnClickedSlot(param_1,*(undefined4 *)param_4[1]);
    break;
  // 分派至 ShowCallRequestInfo_DialogInVisibleSlot。
  case 0x12:
    BaseControl::ShowCallRequestInfo_DialogInVisibleSlot(param_1);
    break;
  // 分派至 ShowCallRequestInfo。
  case 0x13:
    BaseControl::ShowCallRequestInfo(param_1);
    break;
  // 从参数表取出多项参数传给 sysStateChangedSlot。
  case 0x14:
    this = (QString *)&local_2c;
    local_2c = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_2c);
    QVariant::QVariant((QVariant *)local_28,(QVariant *)param_4[2]);
    BaseControl::sysStateChangedSlot(param_1,this,(QVariant *)local_28);
    QVariant::~QVariant((QVariant *)local_28);
    goto LAB_41eac20a;
  // 分派至 unsupportedDevicePlugin。
  case 0x15:
    BaseControl::unsupportedDevicePlugin();
    break;
  // 分派至 dialogTimeSlot。
  case 0x16:
    BaseControl::dialogTimeSlot(param_1);
    break;
  // 分派至 confirmCPDialogTimeSlot。
  case 0x17:
    BaseControl::confirmCPDialogTimeSlot(param_1);
    break;
  // 分派至 dialogClicked。
  case 0x18:
    BaseControl::dialogClicked(bVar1);
    break;
  // 从参数表取值并调用 topdialogClicked。
  case 0x19:
    BaseControl::topdialogClicked(param_1,*(bool *)param_4[1]);
    break;
  // 从参数表取出多项参数传给 notifyMFiTest。
  case 0x1a:
    BaseControl::notifyMFiTest(param_1,(QString *)param_4[1],*(int *)param_4[2]);
    break;
  // 从参数表取出多项参数传给 notifyUSBIFTest。
  case 0x1b:
    BaseControl::notifyUSBIFTest(param_1,(QString *)param_4[1],*(int *)param_4[2]);
    break;
  // 从参数表取值并调用 showBluetoohVisible_btnClickedSlot。
  case 0x1c:
    BaseControl::showBluetoohVisible_btnClickedSlot(param_1,*(undefined4 *)param_4[1]);
    break;
  // 从参数表取值并调用 showcarplayconfirm_btnClickedSlot。
  case 0x1d:
    BaseControl::showcarplayconfirm_btnClickedSlot(param_1,*(undefined4 *)param_4[1]);
    break;
  // 从参数表取值并调用 showbtpairedmax_btnClickedSlot。
  case 0x1e:
    BaseControl::showbtpairedmax_btnClickedSlot(param_1,*(undefined4 *)param_4[1]);
    break;
  // 从参数表取值并调用 showavailabledialogSlot。
  case 0x1f:
    local_28[0] = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_28[0]);
    BaseControl::showavailabledialogSlot(param_1,local_28);
    goto LAB_41eac2b6;
  // 从参数表取值并调用 showavailable_dialogClickedSlot。
  case 0x20:
    BaseControl::showavailable_dialogClickedSlot(param_1,*(bool *)param_4[1]);
    break;
  // 从参数表取值并调用 showCPWirelessTimeoutdialogSlot。
  case 0x21:
    local_28[0] = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_28[0]);
    BaseControl::showCPWirelessTimeoutdialogSlot(param_1,local_28);
LAB_41eac2b6:
    this = (QString *)local_28;
LAB_41eac20a:
    QString::~QString(this);
  }
  return;
}
