// 功能：由 EasyConnectModuleImpl::qt_metacall（0x30810）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_00030678
// 地址：0x30678
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

void FUN_00030678(EasyConnectModuleImpl *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  RefCount *local_28 [7];

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == EasyConnectModuleImpl::getBTAddr) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == EasyConnectModuleImpl::sendECacitvestate) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar2 == EasyConnectModuleImpl::GetQRCodeUrlSigal) && (puVar2[1] == 0)) {
      *puVar1 = 2;
    }
    if (((code *)*puVar2 == EasyConnectModuleImpl::showDialog) && (puVar2[1] == 0)) {
      *puVar1 = 3;
    }
    if (((code *)*puVar2 == EasyConnectModuleImpl::sendP2pNameSigal) && (puVar2[1] == 0)) {
      *puVar1 = 4;
    }
    if ((code *)*puVar2 != EasyConnectModuleImpl::supportPhoneControlMirrorSigal) {
      return;
    }
    if (puVar2[1] == 0) {
      *puVar1 = 5;
      return;
    }
    return;
  }
  switch(param_3) {
  // 调用 getBTAddr 读取数据。
  case 0:
    EasyConnectModuleImpl::getBTAddr(param_1);
    break;
  // 从参数表取值并调用 sendECacitvestate。
  case 1:
    EasyConnectModuleImpl::sendECacitvestate(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 GetQRCodeUrlSigal。
  case 2:
    std::__cxx11::string::string((string *)local_28,(string *)param_4[1]);
    EasyConnectModuleImpl::GetQRCodeUrlSigal(param_1,local_28);
    goto LAB_000306ee;
  // 从参数表取值并调用 showDialog。
  case 3:
    local_28[0] = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_28[0]);
    EasyConnectModuleImpl::showDialog(param_1,local_28);
    QString::~QString((QString *)local_28);
    break;
  // 从参数表取值并调用 sendP2pNameSigal。
  case 4:
    std::__cxx11::string::string((string *)local_28,(string *)param_4[1]);
    EasyConnectModuleImpl::sendP2pNameSigal(param_1,local_28);
LAB_000306ee:
    std::__cxx11::string::_M_dispose();
    break;
  // 分派至 supportPhoneControlMirrorSigal。
  case 5:
    EasyConnectModuleImpl::supportPhoneControlMirrorSigal(SUB41(param_1,0));
    break;
  // 从参数表取值并调用 receiveLocalAddress。
  case 6:
    local_28[0] = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_28[0]);
    EasyConnectModuleImpl::receiveLocalAddress(param_1,local_28);
    QByteArray::~QByteArray((QByteArray *)local_28);
    break;
  // 从参数表取出多项参数传给 receiveWifiStatusChanged。
  case 7:
    EasyConnectModuleImpl::receiveWifiStatusChanged(param_1,*(int *)param_4[1],*(int *)param_4[2]);
  }
  return;
}
