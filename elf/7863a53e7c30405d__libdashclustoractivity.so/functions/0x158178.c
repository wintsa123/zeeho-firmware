// 功能：调用 DeviceListModel::DataChanged 处理状态变化。
// 名称：slot_staConnectSuccess
// 地址：0x158178
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::slot_staConnectSuccess(std::__cxx11::string const&, std::__cxx11::string const&,
   bool) */

void __thiscall
WifiDevice::slot_staConnectSuccess(WifiDevice *this,string *param_1,string *param_2,bool param_3)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QString *pQVar6;
  int iVar7;
  DeviceListModel *pDVar8;
  QString *pQVar9;
  int *piVar10;
  QDebug aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  RefCount *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (RefCount *)0x1;
  uStack_38 = 0x1bd;
  local_34 = "../Menu/MenuSet/connection/wifidevice.cpp";
  local_30 = "void WifiDevice::slot_staConnectSuccess(const string&, const string&, bool)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_48,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
  QString::fromStdString(aQStack_44,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
  QString::fromStdString(aQStack_40,param_2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_3);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
  QDebug::operator<<(pQVar1,0x1bd);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QDebug::~QDebug(aQStack_48);
  uVar2 = WifiControl::get_save_wifi_info(*(WifiStaInfo **)(this + 0xbc),(int)(this + 0xc0));
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x1bf;
  local_34 = "../Menu/MenuSet/connection/wifidevice.cpp";
  local_30 = "void WifiDevice::slot_staConnectSuccess(const string&, const string&, bool)";
  local_2c = "default";
  *(undefined4 *)(this + 0x120) = uVar2;
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<((QDebug *)aQStack_40,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"m_wifiCount");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(this + 0x120));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
  QDebug::operator<<(pQVar1,0x1bf);
  QDebug::~QDebug((QDebug *)aQStack_40);
  RemoveUnPairedFailed(this);
  UpdateDeviceList(this);
  QString::fromStdString((QString *)&local_3c,param_2);
  RemoveFailedByName(this,(QString *)&local_3c);
  pQVar9 = (QString *)(this + 0x148);
  QString::~QString((QString *)&local_3c);
  if (param_3) {
    local_3c = (RefCount *)0x1;
    uStack_38 = 0x1c5;
    local_34 = "../Menu/MenuSet/connection/wifidevice.cpp";
    local_30 = "void WifiDevice::slot_staConnectSuccess(const string&, const string&, bool)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<((QDebug *)aQStack_40,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
    QDebug::operator<<(pQVar1,0x1c5);
    QDebug::~QDebug((QDebug *)aQStack_40);
    FUN_00154de4(pQVar9);
    QString::fromStdString((QString *)&local_3c,param_2);
    iVar3 = operator==((QString *)(this + 0x128),(QString *)&local_3c);
    QString::~QString((QString *)&local_3c);
    if (iVar3 == 0) {
      local_3c = (RefCount *)0x1;
      uStack_38 = 0x1c8;
      local_34 = "../Menu/MenuSet/connection/wifidevice.cpp";
      local_30 = "void WifiDevice::slot_staConnectSuccess(const string&, const string&, bool)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<((QDebug *)aQStack_40,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
      QDebug::operator<<(pQVar1,0x1c8);
      QDebug::~QDebug((QDebug *)aQStack_40);
      pDVar8 = *(DeviceListModel **)(this + 0xa0);
      QString::fromStdString((QString *)&local_3c,param_2);
      iVar3 = DeviceListModel::GetRowById(pDVar8,(QString *)&local_3c);
      QString::~QString((QString *)&local_3c);
      if (iVar3 != -1) {
        local_3c = (RefCount *)0x1;
        uStack_38 = 0x1cb;
        local_34 = "../Menu/MenuSet/connection/wifidevice.cpp";
        local_30 = "void WifiDevice::slot_staConnectSuccess(const string&, const string&, bool)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)
                 QDebug::operator<<((QDebug *)aQStack_40,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
        QDebug::operator<<(pQVar1,0x1cb);
        QDebug::~QDebug((QDebug *)aQStack_40);
        iVar4 = DeviceListModel::GetInfo(*(DeviceListModel **)(this + 0xa0),iVar3);
        **(undefined4 **)(iVar4 + 0x28) = 2;
        *(undefined1 *)(iVar4 + 0x10) = 0;
        DeviceListModel::DataChanged(*(DeviceListModel **)(this + 0xa0),iVar3);
        pDVar8 = *(DeviceListModel **)(this + 0xa0);
        local_3c = *(RefCount **)(this + 0x128);
        QtPrivate::RefCount::ref(local_3c);
        iVar3 = DeviceListModel::GetRowById(pDVar8,(QString *)&local_3c);
        QString::~QString((QString *)&local_3c);
        if (iVar3 != -1) {
          iVar4 = DeviceListModel::GetInfo(*(DeviceListModel **)(this + 0xa0),iVar3);
          **(undefined4 **)(iVar4 + 0x28) = 0;
          *(undefined1 *)(iVar4 + 0x10) = 0;
          DeviceListModel::DataChanged(*(DeviceListModel **)(this + 0xa0),iVar3);
        }
        QString::fromStdString((QString *)&local_3c,param_2);
        uVar2 = *(undefined4 *)(this + 0x128);
        *(RefCount **)(this + 0x128) = local_3c;
        local_3c = (RefCount *)uVar2;
        QString::~QString((QString *)&local_3c);
      }
    }
  }
  else {
    QString::fromStdString((QString *)&local_3c,param_2);
    iVar3 = operator==(pQVar9,(QString *)&local_3c);
    QString::~QString((QString *)&local_3c);
    if (iVar3 != 0) {
      local_3c = (RefCount *)0x1;
      uStack_38 = 0x1e0;
      local_34 = "../Menu/MenuSet/connection/wifidevice.cpp";
      local_30 = "void WifiDevice::slot_staConnectSuccess(const string&, const string&, bool)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<((QDebug *)aQStack_40,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
      QDebug::operator<<(pQVar1,0x1e0);
      QDebug::~QDebug((QDebug *)aQStack_40);
      slot_connectFailedTimer(this);
    }
    iVar3 = std::__cxx11::string::compare((char *)param_2);
    if (iVar3 == 0) {
      local_3c = *(RefCount **)(this + 0x128);
      if (*(int *)(local_3c + 4) == 0) goto LAB_001584b6;
      pDVar8 = *(DeviceListModel **)(this + 0xa0);
      QtPrivate::RefCount::ref(local_3c);
      iVar3 = DeviceListModel::GetRowById(pDVar8,(QString *)&local_3c);
      QString::~QString((QString *)&local_3c);
      if (iVar3 != -1) {
        local_3c = (RefCount *)0x1;
        uStack_38 = 0x1e8;
        local_34 = "../Menu/MenuSet/connection/wifidevice.cpp";
        local_30 = "void WifiDevice::slot_staConnectSuccess(const string&, const string&, bool)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)
                 QDebug::operator<<((QDebug *)aQStack_40,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
        QDebug::operator<<(pQVar1,0x1e8);
        QDebug::~QDebug((QDebug *)aQStack_40);
        iVar4 = DeviceListModel::GetInfo(*(DeviceListModel **)(this + 0xa0),iVar3);
        **(undefined4 **)(iVar4 + 0x28) = 0;
        *(undefined1 *)(iVar4 + 0x10) = 0;
        DeviceListModel::DataChanged(*(DeviceListModel **)(this + 0xa0),iVar3);
      }
    }
    else {
      QString::fromStdString((QString *)&local_3c,param_2);
      iVar3 = operator==((QString *)(this + 0x128),(QString *)&local_3c);
      QString::~QString((QString *)&local_3c);
      if (iVar3 == 0) goto LAB_001584b6;
      pDVar8 = *(DeviceListModel **)(this + 0xa0);
      local_3c = *(RefCount **)(this + 0x128);
      QtPrivate::RefCount::ref(local_3c);
      iVar3 = DeviceListModel::GetRowById(pDVar8,(QString *)&local_3c);
      QString::~QString((QString *)&local_3c);
      if (iVar3 != -1) {
        local_3c = (RefCount *)0x1;
        uStack_38 = 0x1f6;
        local_34 = "../Menu/MenuSet/connection/wifidevice.cpp";
        local_30 = "void WifiDevice::slot_staConnectSuccess(const string&, const string&, bool)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)
                 QDebug::operator<<((QDebug *)aQStack_40,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
        QDebug::operator<<(pQVar1,0x1f6);
        QDebug::~QDebug((QDebug *)aQStack_40);
        iVar4 = DeviceListModel::GetInfo(*(DeviceListModel **)(this + 0xa0),iVar3);
        **(undefined4 **)(iVar4 + 0x28) = 0;
        *(undefined1 *)(iVar4 + 0x10) = 0;
        DeviceListModel::DataChanged(*(DeviceListModel **)(this + 0xa0),iVar3);
      }
    }
    FUN_00154de4(this + 0x128);
  }
LAB_001584b6:
  iVar3 = 0;
  do {
    local_3c = (RefCount *)0xffffffff;
    uStack_38 = 0xffffffff;
    local_34 = (char *)0x0;
    local_30 = (char *)0x0;
    iVar4 = (**(code **)(**(int **)(this + 0xa0) + 0x3c))
                      (*(int **)(this + 0xa0),(QString *)&local_3c);
    if (iVar4 <= iVar3) {
      return;
    }
    iVar4 = DeviceListModel::GetInfo(*(DeviceListModel **)(this + 0xa0),iVar3);
    if (*(int *)(iVar4 + 0x1c) == 1) {
      piVar10 = *(int **)(iVar4 + 0x28);
      iVar5 = operator==(pQVar9,(QString *)(piVar10 + 1));
      if (iVar5 != 0) {
        pDVar8 = *(DeviceListModel **)(this + 0xa0);
        *(undefined1 *)(iVar4 + 0x10) = 1;
        DeviceListModel::DataChanged(pDVar8,iVar3);
      }
      for (iVar5 = 0;
          iVar5 < *(int *)(*(int *)(this + 0x124) + 0xc) - *(int *)(*(int *)(this + 0x124) + 8);
          iVar5 = iVar5 + 1) {
        pQVar6 = (QString *)
                 QList<WifiControl::WifiStaInfo>::operator[]
                           ((QList<WifiControl::WifiStaInfo> *)(this + 0x124),iVar5);
        iVar7 = operator==((QString *)(piVar10 + 1),pQVar6);
        if ((iVar7 != 0) && (1 < *piVar10 - 1U)) {
          pDVar8 = *(DeviceListModel **)(this + 0xa0);
          *piVar10 = 4;
          *(undefined1 *)(iVar4 + 0x10) = 0;
          DeviceListModel::DataChanged(pDVar8,iVar3);
          break;
        }
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}
