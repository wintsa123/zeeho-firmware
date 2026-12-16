// 功能：由 WifiConnect::qt_metacall（0x185338）转入，按元方法编号分派调用。
// 名称：FUN_0018520c
// 地址：0x18520c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0018520c(WifiConnect *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  RefCount *local_30 [7];

  if (param_2 != 0) {
    return;
  }
  switch(param_3) {
  // 调用槽 slot_staConnectSuccess。
  case 0:
    WifiConnect::slot_staConnectSuccess
              (param_1,(string *)param_4[1],(string *)param_4[2],*(bool *)param_4[3]);
    break;
  // 调用槽 slot_connectFailedTimer。
  case 1:
    WifiConnect::slot_connectFailedTimer(param_1);
    break;
  // 调用槽 slot_staScanSuccess。
  case 2:
    uVar2 = param_4[1];
    QList<WifiControl::WifiStaInfo>::QList
              ((QList<WifiControl::WifiStaInfo> *)local_30,(QList *)param_4[2]);
    WifiConnect::slot_staScanSuccess(param_1,uVar2,local_30);
    QList<WifiControl::WifiStaInfo>::~QList((QList<WifiControl::WifiStaInfo> *)local_30);
    break;
  // 分派至 InitOTA。
  case 3:
    uVar1 = WifiConnect::InitOTA(param_1);
    goto LAB_00185264;
  // 调用槽 slot_MoudleConnect。
  case 4:
    local_30[0] = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_30[0]);
    WifiConnect::slot_MoudleConnect(param_1,local_30,*(undefined4 *)param_4[2]);
    QString::~QString((QString *)local_30);
    break;
  // 分派至 ConnectOTA。
  case 5:
    uVar1 = WifiConnect::ConnectOTA(param_1);
LAB_00185264:
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar1;
    }
    break;
  // 分派至 StartOTA。
  case 6:
    WifiConnect::StartOTA(param_1);
    break;
  // 调用槽 slot_otaRotate。
  case 7:
    WifiConnect::slot_otaRotate(param_1);
    break;
  // 调用槽 slot_otaTimerFunc。
  case 8:
    WifiConnect::slot_otaTimerFunc(param_1);
    break;
  // 调用槽 slot_updateInfo。
  case 9:
    std::__cxx11::string::string((string *)local_30,(string *)param_4[1]);
    WifiConnect::slot_updateInfo(param_1,local_30);
    goto LAB_001852cc;
  // 版本，转交 slot_Version。
  case 10:
    std::__cxx11::string::string((string *)local_30,(string *)param_4[1]);
    WifiConnect::slot_Version(param_1,local_30);
LAB_001852cc:
    std::__cxx11::string::_M_dispose();
    break;
  // 调用槽 slot_otaSkipPage。
  case 0xb:
    WifiConnect::slot_otaSkipPage(param_1);
    break;
  // 调用槽 slots_checkVersion。
  case 0xc:
    WifiConnect::slots_checkVersion(param_1,*(int *)param_4[1]);
    break;
  // 调用槽 slots_scanNetTimeout。
  case 0xd:
    WifiConnect::slots_scanNetTimeout(param_1);
  }
  return;
}
