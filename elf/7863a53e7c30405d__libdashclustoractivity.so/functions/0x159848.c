// 功能：Wi-Fi 连接页刷新：获取 WifiControl 实例并连接信号，清空 SSID 字符串与网络列表，按当前状态设置 staState 并刷新设备列表。
// 名称：ReInit
// 地址：0x159848
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::ReInit(QSharedPointer<OperatorWidget>) */

void WifiConnect::ReInit(WifiConnect *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  iVar1 = WifiControl::getInstance();
  *(int *)(param_1 + 0xbc) = iVar1;
  if (iVar1 != 0) {
    ConnectSignal(param_1);
    QString::clear();
    QString::clear();
    local_14 = *(undefined4 *)(param_1 + 0xc4);
    *(undefined4 **)(param_1 + 0xc4) = &QListData::shared_null;
    QList<WifiControl::WifiStaInfo>::~QList((QList<WifiControl::WifiStaInfo> *)&local_14);
    iVar1 = WifiControl::getCurrentWifiState();
    if (iVar1 == 7) {
      param_1[0x1b0] = (WifiConnect)0x1;
    }
    else {
      WifiControl::setStaState(SUB41(*(undefined4 *)(param_1 + 0xbc),0));
      WifiControl::setStaState(SUB41(*(undefined4 *)(param_1 + 0xbc),0));
    }
    QString::operator=((QString *)(param_1 + 0x110),"");
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    UpdateDeviceList(param_1);
  }
  return;
}
