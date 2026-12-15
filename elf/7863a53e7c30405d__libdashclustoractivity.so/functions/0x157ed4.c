// 功能：Wi-Fi 设备页刷新：获取 WifiControl 实例、连接信号、清空列表与缓存字符串，按当前 Wi-Fi 状态刷新保存网络列表并重绘。
// 名称：ReInit
// 地址：0x157ed4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::ReInit(QSharedPointer<OperatorWidget>) */

void WifiDevice::ReInit(WifiDevice *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  int *piVar3;
  undefined4 uVar4;
  DeviceListModel *this;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar1 = WifiControl::getInstance();
  *(int *)(param_1 + 0xbc) = iVar1;
  if (iVar1 != 0) {
    ConnectSignal(param_1);
    FUN_00154de4(param_1 + 0x148);
    FUN_00154de4(param_1 + 0x128);
    QList<WifiControl::WifiStaInfo>::clear();
    iVar1 = WifiControl::getCurrentWifiState();
    *(undefined4 *)(param_1 + 0x38) = 0;
    local_34 = 1;
    local_30 = 0x152;
    local_2c = "../Menu/MenuSet/connection/wifidevice.cpp";
    local_28 = "virtual void WifiDevice::ReInit(QSharedPointer<OperatorWidget>)";
    local_24 = "default";
    param_1[0x168] = (WifiDevice)(iVar1 - 5U < 3);
    QMessageLogger::debug();
    pQVar2 = (QDebug *)
             QDebug::operator<<(aQStack_38,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ReInit");
    QDebug::operator<<(pQVar2,0x152);
    QDebug::~QDebug(aQStack_38);
    iVar1 = DeviceListModel::GetInfo(*(DeviceListModel **)(param_1 + 0xa0),0);
    iVar1 = *(int *)(iVar1 + 0x28);
    local_34 = 1;
    if (param_1[0x168] == (WifiDevice)0x0) {
      local_30 = 0x156;
      local_2c = "../Menu/MenuSet/connection/wifidevice.cpp";
      local_28 = "virtual void WifiDevice::ReInit(QSharedPointer<OperatorWidget>)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<(aQStack_38,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ReInit");
      QDebug::operator<<(pQVar2,0x156);
      QDebug::~QDebug(aQStack_38);
      piVar3 = *(int **)(param_1 + 0xa0);
      *(undefined4 *)(iVar1 + 4) = 1;
      local_34 = 0xffffffff;
      local_30 = 0xffffffff;
      local_2c = (char *)0x0;
      local_28 = (char *)0x0;
      iVar1 = (**(code **)(*piVar3 + 0x3c))(piVar3,&local_34);
      if (1 < iVar1) {
        this = *(DeviceListModel **)(param_1 + 0xa0);
        local_34 = 0xffffffff;
        local_30 = 0xffffffff;
        local_2c = (char *)0x0;
        local_28 = (char *)0x0;
        iVar1 = (**(code **)(*(int *)this + 0x3c))(this,&local_34);
        DeviceListModel::RemoveRows(this,1,iVar1 + -1);
      }
    }
    else {
      local_30 = 0x15c;
      local_2c = "../Menu/MenuSet/connection/wifidevice.cpp";
      local_28 = "virtual void WifiDevice::ReInit(QSharedPointer<OperatorWidget>)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<(aQStack_38,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ReInit");
      QDebug::operator<<(pQVar2,0x15c);
      QDebug::~QDebug(aQStack_38);
      *(undefined4 *)(iVar1 + 4) = 0;
      local_34 = 1;
      local_30 = 0x15f;
      local_2c = "../Menu/MenuSet/connection/wifidevice.cpp";
      local_28 = "virtual void WifiDevice::ReInit(QSharedPointer<OperatorWidget>)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<(aQStack_38,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ReInit");
      QDebug::operator<<(pQVar2,0x15f);
      QDebug::~QDebug(aQStack_38);
      uVar4 = WifiControl::get_save_wifi_info
                        (*(WifiStaInfo **)(param_1 + 0xbc),(int)(param_1 + 0xc0));
      *(undefined4 *)(param_1 + 0x120) = uVar4;
      UpdateDeviceList(param_1);
    }
  }
  QWidget::update();
  return;
}
