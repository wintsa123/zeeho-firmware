// 功能：由 DashTheme04::qt_metacall（0x186e6c）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_00186b0c
// 地址：0x186b0c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00186b0c(DashTheme04 *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  RefCount *local_14;
  undefined4 uStack_10;

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == DashTheme04::sig_clicked_back) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == DashTheme04::sig_updateFrontPressure) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar2 == DashTheme04::sig_updateRearPressure) && (puVar2[1] == 0)) {
      *puVar1 = 2;
    }
    if (((code *)*puVar2 == DashTheme04::sig_updateFrontTemperature) && (puVar2[1] == 0)) {
      *puVar1 = 3;
    }
    if (((code *)*puVar2 == DashTheme04::sig_updateRearTemperature) && (puVar2[1] == 0)) {
      *puVar1 = 4;
    }
    if (((code *)*puVar2 == DashTheme04::sig_updateFrontDeviceNoLearn) && (puVar2[1] == 0)) {
      *puVar1 = 5;
    }
    if ((code *)*puVar2 != DashTheme04::sig_updateRearDeviceNoLearn) {
      return;
    }
    if (puVar2[1] == 0) {
      *puVar1 = 6;
      return;
    }
    return;
  }
  local_14 = (RefCount *)param_2;
  uStack_10 = param_3;
  switch(param_3) {
  // 分发信号 sig_clicked_back。
  case 0:
    DashTheme04::sig_clicked_back(param_1);
    break;
  // 分发信号 sig_updateFrontPressure。
  case 1:
    local_14 = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_14);
    DashTheme04::sig_updateFrontPressure(param_1,(QString *)&local_14,*(undefined1 *)param_4[2]);
    goto LAB_00186b9e;
  // 分发信号 sig_updateRearPressure。
  case 2:
    local_14 = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_14);
    DashTheme04::sig_updateRearPressure(param_1,(QString *)&local_14,*(undefined1 *)param_4[2]);
    goto LAB_00186b9e;
  // 分发信号 sig_updateFrontTemperature。
  case 3:
    local_14 = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_14);
    DashTheme04::sig_updateFrontTemperature(param_1,(QString *)&local_14,*(undefined1 *)param_4[2]);
    goto LAB_00186b9e;
  // 分发信号 sig_updateRearTemperature。
  case 4:
    local_14 = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_14);
    DashTheme04::sig_updateRearTemperature(param_1,(QString *)&local_14,*(undefined1 *)param_4[2]);
LAB_00186b9e:
    QString::~QString((QString *)&local_14);
    break;
  // 分发信号 sig_updateFrontDeviceNoLearn。
  case 5:
    DashTheme04::sig_updateFrontDeviceNoLearn(SUB41(param_1,0));
    break;
  // 分发信号 sig_updateRearDeviceNoLearn。
  case 6:
    DashTheme04::sig_updateRearDeviceNoLearn(SUB41(param_1,0));
    break;
  // 调用槽 slot_debugtimer。
  case 7:
    DashTheme04::slot_debugtimer(param_1);
    break;
  // 调用槽 slot_BtPairingReq。
  case 8:
    DashTheme04::slot_BtPairingReq(param_1);
    break;
  // 调用槽 slot_ConfirmBtPairingReq。
  case 9:
    DashTheme04::slot_ConfirmBtPairingReq
              (param_1,*(undefined4 *)param_4[1],param_3,(undefined4 *)param_4[1],param_1);
    break;
  // 调用槽 slot_updateViewGear。
  case 10:
    DashTheme04::slot_updateViewGear(param_1);
  }
  return;
}
