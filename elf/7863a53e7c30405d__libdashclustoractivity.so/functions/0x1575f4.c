// 功能：Wi-Fi 连接模式减操作：取当前选中项，删除该项、调用 setStaState(false) 关闭 Wi-Fi，清空网络列表并重新读取保存配置、更新设备列表与界面。
// 名称：ModesubOperator
// 地址：0x1575f4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::ModesubOperator(OperatorWidget*) */

void WifiDevice::ModesubOperator(OperatorWidget *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  DeviceListModel *this;
  QString aQStack_3c [4];
  QDebug aQStack_38 [4];
  int local_34 [2];
  char *local_2c;
  char *local_28;
  char *local_24;

  QAbstractItemView::currentIndex();
  iVar3 = local_34[0];
  if (local_34[0] != -1) {
    DeviceListModel::GetIdByRow((int)aQStack_3c);
    iVar1 = QString::operator==(aQStack_3c,"Wi-Fi");
    if (iVar1 != 0) {
      local_34[0] = 1;
      local_34[1] = 0xc9;
      local_2c = "../Menu/MenuSet/connection/wifidevice.cpp";
      local_28 = "virtual void WifiDevice::ModesubOperator(OperatorWidget*)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<(aQStack_38,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ModesubOperator");
      QDebug::operator<<(pQVar2,0xc9);
      QDebug::~QDebug(aQStack_38);
      iVar3 = DeviceListModel::GetInfo(*(DeviceListModel **)(param_1 + 0xa0),iVar3);
      iVar3 = *(int *)(iVar3 + 0x28);
      local_2c = *(char **)(iVar3 + 4);
      if (local_2c == (char *)0x0) {
        piVar4 = *(int **)(param_1 + 0xa0);
        *(undefined4 *)(iVar3 + 4) = 1;
        local_34[0] = -1;
        local_34[1] = 0xffffffff;
        local_28 = local_2c;
        iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4,local_34);
        if (1 < iVar3) {
          this = *(DeviceListModel **)(param_1 + 0xa0);
          local_34[0] = -1;
          local_34[1] = 0xffffffff;
          local_2c = (char *)0x0;
          local_28 = (char *)0x0;
          iVar3 = (**(code **)(*(int *)this + 0x3c))(this,local_34);
          DeviceListModel::RemoveRows(this,1,iVar3 + -1);
        }
        local_34[0] = 1;
        local_34[1] = 0xd1;
        local_2c = "../Menu/MenuSet/connection/wifidevice.cpp";
        local_28 = "virtual void WifiDevice::ModesubOperator(OperatorWidget*)";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)
                 QDebug::operator<<(aQStack_38,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setStaState false");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ModesubOperator");
        QDebug::operator<<(pQVar2,0xd1);
        QDebug::~QDebug(aQStack_38);
        WifiControl::setStaState(SUB41(*(undefined4 *)(param_1 + 0xbc),0));
        local_34[0] = 1;
        local_34[1] = 0xd3;
        local_2c = "../Menu/MenuSet/connection/wifidevice.cpp";
        local_28 = "virtual void WifiDevice::ModesubOperator(OperatorWidget*)";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)
                 QDebug::operator<<(aQStack_38,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setStaState false");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ModesubOperator");
        QDebug::operator<<(pQVar2,0xd3);
        QDebug::~QDebug(aQStack_38);
        param_1[0x168] = (OperatorWidget)0x0;
        QTableView::selectRow(*(int *)(param_1 + 0xa8));
      }
      else {
        *(undefined4 *)(iVar3 + 4) = 0;
        local_34[1] = 0xd9;
        local_34[0] = 1;
        local_2c = "../Menu/MenuSet/connection/wifidevice.cpp";
        local_28 = "virtual void WifiDevice::ModesubOperator(OperatorWidget*)";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)
                 QDebug::operator<<(aQStack_38,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setStaState true");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ModesubOperator");
        QDebug::operator<<(pQVar2,0xd9);
        QDebug::~QDebug(aQStack_38);
        WifiControl::setStaState(SUB41(*(undefined4 *)(param_1 + 0xbc),0));
        local_34[0] = 1;
        local_34[1] = 0xdb;
        local_2c = "../Menu/MenuSet/connection/wifidevice.cpp";
        local_28 = "virtual void WifiDevice::ModesubOperator(OperatorWidget*)";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)
                 QDebug::operator<<(aQStack_38,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setStaState true");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ModesubOperator");
        QDebug::operator<<(pQVar2,0xdb);
        QDebug::~QDebug(aQStack_38);
        AddFindDeviceItem();
        param_1[0x168] = (OperatorWidget)0x1;
        QList<WifiControl::WifiStaInfo>::clear();
        FUN_00154de4(param_1 + 0x128);
        FUN_00154de4(param_1 + 0x148);
        uVar5 = WifiControl::get_save_wifi_info
                          (*(WifiStaInfo **)(param_1 + 0xbc),(int)(param_1 + 0xc0));
        *(undefined4 *)(param_1 + 0x120) = uVar5;
        UpdateDeviceList((WifiDevice *)param_1);
        QTableView::selectRow(*(int *)(param_1 + 0xa8));
        local_34[0] = 1;
        local_34[1] = 0xe5;
        local_2c = "../Menu/MenuSet/connection/wifidevice.cpp";
        local_28 = "virtual void WifiDevice::ModesubOperator(OperatorWidget*)";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)
                 QDebug::operator<<(aQStack_38,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setStaState true");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(param_1 + 0x120));
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ModesubOperator");
        QDebug::operator<<(pQVar2,0xe5);
        QDebug::~QDebug(aQStack_38);
      }
      QWidget::update();
    }
    QString::~QString(aQStack_3c);
  }
  return;
}
