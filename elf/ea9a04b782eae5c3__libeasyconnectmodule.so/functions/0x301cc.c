// 功能：由 0x3050c 的 qt_metacall 转入，按元方法编号分派调用或按信号指针反查编号。分支 5 至 10 的目标按 EasyConnectModule 虚表 0x48d7c 标注。
// 名称：FUN_000301cc
// 地址：0x301cc
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

void FUN_000301cc(EasyConnectModule *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 *puVar3;
  RefCount *local_28 [6];

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar1 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == EasyConnectModule::ecActivieStateChanged) && (puVar3[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar3 == EasyConnectModule::ecGetQRCodeUrlSigal) && (puVar3[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar3 == EasyConnectModule::ecSendP2pNameSigal) && (puVar3[1] == 0)) {
      *puVar1 = 2;
    }
    if (((code *)*puVar3 == EasyConnectModule::ecSendWifiStateSigal) && (puVar3[1] == 0)) {
      *puVar1 = 3;
    }
    if ((code *)*puVar3 != EasyConnectModule::ecPhoneControlMirrorSigal) {
      return;
    }
    if (puVar3[1] == 0) {
      *puVar1 = 4;
      return;
    }
    return;
  }
  switch(param_3) {
  // 投屏活动状态变化，转交 ecActivieStateChanged。
  case 0:
    EasyConnectModule::ecActivieStateChanged(param_1,*(int *)param_4[1]);
    break;
  // 二维码地址，转交 ecGetQRCodeUrlSigal。
  case 1:
    std::__cxx11::string::string((string *)local_28,(string *)param_4[1]);
    EasyConnectModule::ecGetQRCodeUrlSigal(param_1,local_28);
    goto LAB_00030226;
  // P2P名称，转交 ecSendP2pNameSigal。
  case 2:
    std::__cxx11::string::string((string *)local_28,(string *)param_4[1]);
    EasyConnectModule::ecSendP2pNameSigal(param_1,local_28);
LAB_00030226:
    std::__cxx11::string::_M_dispose();
    break;
  // 无线网络状态，转交 ecSendWifiStateSigal。
  case 3:
    EasyConnectModule::ecSendWifiStateSigal(param_1,*(int *)param_4[1],*(int *)param_4[2]);
    break;
  // 手机镜像控制能力，转交 ecPhoneControlMirrorSigal。
  case 4:
    EasyConnectModule::ecPhoneControlMirrorSigal(SUB41(param_1,0));
    break;
  // 复制并分发多点触摸列表，虚表 +0x34 对应 multiPointsDispatch（0x25f14）。
  case 5:
    pcVar2 = *(code **)(*(int *)param_1 + 0x34);
    QList<QTouchEvent::TouchPoint>::QList
              ((QList<QTouchEvent::TouchPoint> *)local_28,(QList *)param_4[1]);
    (*pcVar2)(param_1,local_28);
    QList<QTouchEvent::TouchPoint>::~QList((QList<QTouchEvent::TouchPoint> *)local_28);
    break;
  // 显示投屏画面，虚表 +0x38 对应 showScreen（0x25aa4）。
  case 6:
    pcVar2 = *(code **)(*(int *)param_1 + 0x38);
    goto LAB_0003026a;
  // 隐藏投屏画面，虚表 +0x3c 对应 hideScreen（0x25c64）。
  case 7:
    pcVar2 = *(code **)(*(int *)param_1 + 0x3c);
LAB_0003026a:
    (*pcVar2)(param_1);
    break;
  // 分发单点坐标和事件参数，虚表 +0x40 对应 pointDispatch（0x25fb8）。
  case 8:
    (**(code **)(*(int *)param_1 + 0x40))
              (param_1,(int)*(short *)param_4[1],(int)*(short *)param_4[2],*(undefined4 *)param_4[3]
              );
    break;
  // 分发按键值和单字节状态，虚表 +0x44 对应 keyDispatch（0x26064）。
  case 9:
    (**(code **)(*(int *)param_1 + 0x44))
              (param_1,*(undefined4 *)param_4[1],*(undefined1 *)param_4[2]);
    break;
  // 切换投屏启用状态，虚表 +0x48 对应 Activate_EasyConnct（0x259c0）。
  case 10:
    (**(code **)(*(int *)param_1 + 0x48))(param_1,*(undefined1 *)param_4[1]);
    break;
  // 请求二维码地址，转交 getGetQRCodeUrlSig。
  case 0xb:
    EasyConnectModule::getGetQRCodeUrlSig(param_1);
    break;
  // 显示对话框，转交 showDialog。
  case 0xc:
    local_28[0] = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_28[0]);
    EasyConnectModule::showDialog(param_1,local_28);
    QString::~QString((QString *)local_28);
    break;
  // 设置升级状态，转交 setOtaState。
  case 0xd:
    EasyConnectModule::setOtaState(param_1,*(int *)param_4[1]);
  }
  return;
}
