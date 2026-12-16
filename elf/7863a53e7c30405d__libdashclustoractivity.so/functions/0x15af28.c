// 功能：调用 DeviceListModel::DataChanged 处理状态变化。
// 名称：slot_staConnectSuccess
// 地址：0x15af28
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::slot_staConnectSuccess(std::__cxx11::string const&, std::__cxx11::string const&,
   bool) */

void __thiscall
WifiConnect::slot_staConnectSuccess(WifiConnect *this,string *param_1,string *param_2,bool param_3)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QString *pQVar5;
  undefined4 uVar6;
  int *piVar7;
  DeviceListModel *pDVar8;
  int iVar9;
  QDebug aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  RefCount *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (RefCount *)0x1;
  uStack_38 = 0xd6;
  local_34 = "../Menu/MenuSet/connection/wificonnect.cpp";
  local_30 = "void WifiConnect::slot_staConnectSuccess(const string&, const string&, bool)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_48,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"WifiConnect");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
  QString::fromStdString(aQStack_44,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
  QString::fromStdString(aQStack_40,param_2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_3);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
  QDebug::operator<<(pQVar1,0xd6);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QDebug::~QDebug(aQStack_48);
  RemoveUnPairedFailed();
  UpdateDeviceList(this);
  QString::fromStdString((QString *)&local_3c,param_2);
  RemoveFailedByName(this,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  this[0x1b0] = (WifiConnect)param_3;
  if (param_3) {
    local_3c = (RefCount *)0x1;
    uStack_38 = 0xdc;
    local_34 = "../Menu/MenuSet/connection/wificonnect.cpp";
    local_30 = "void WifiConnect::slot_staConnectSuccess(const string&, const string&, bool)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<((QDebug *)aQStack_40,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"WifiConnect");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
    QDebug::operator<<(pQVar1,0xdc);
    QDebug::~QDebug((QDebug *)aQStack_40);
    QString::clear();
    QString::fromStdString((QString *)&local_3c,param_2);
    iVar2 = operator==((QString *)(this + 200),(QString *)&local_3c);
    QString::~QString((QString *)&local_3c);
    if (iVar2 == 0) {
      local_3c = (RefCount *)0x1;
      uStack_38 = 0xdf;
      local_34 = "../Menu/MenuSet/connection/wificonnect.cpp";
      local_30 = "void WifiConnect::slot_staConnectSuccess(const string&, const string&, bool)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<((QDebug *)aQStack_40,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"WifiConnect");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
      QDebug::operator<<(pQVar1,0xdf);
      QDebug::~QDebug((QDebug *)aQStack_40);
      pDVar8 = *(DeviceListModel **)(this + 0xa0);
      QString::fromStdString((QString *)&local_3c,param_2);
      iVar2 = DeviceListModel::GetRowById(pDVar8,(QString *)&local_3c);
      QString::~QString((QString *)&local_3c);
      if (iVar2 != -1) {
        local_3c = (RefCount *)0x1;
        uStack_38 = 0xe2;
        local_34 = "../Menu/MenuSet/connection/wificonnect.cpp";
        local_30 = "void WifiConnect::slot_staConnectSuccess(const string&, const string&, bool)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)
                 QDebug::operator<<((QDebug *)aQStack_40,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"WifiConnect");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
        QDebug::operator<<(pQVar1,0xe2);
        QDebug::~QDebug((QDebug *)aQStack_40);
        iVar3 = DeviceListModel::GetInfo(*(DeviceListModel **)(this + 0xa0),iVar2);
        **(undefined4 **)(iVar3 + 0x28) = 2;
        *(undefined1 *)(iVar3 + 0x10) = 0;
        DeviceListModel::DataChanged(*(DeviceListModel **)(this + 0xa0),iVar2);
        pDVar8 = *(DeviceListModel **)(this + 0xa0);
        local_3c = *(RefCount **)(this + 200);
        QtPrivate::RefCount::ref(local_3c);
        iVar2 = DeviceListModel::GetRowById(pDVar8,(QString *)&local_3c);
        QString::~QString((QString *)&local_3c);
        if (iVar2 != -1) {
          iVar3 = DeviceListModel::GetInfo(*(DeviceListModel **)(this + 0xa0),iVar2);
          **(undefined4 **)(iVar3 + 0x28) = 0;
          *(undefined1 *)(iVar3 + 0x10) = 0;
          DeviceListModel::DataChanged(*(DeviceListModel **)(this + 0xa0),iVar2);
        }
        QString::fromStdString((QString *)&local_3c,param_2);
        uVar6 = *(undefined4 *)(this + 200);
        *(RefCount **)(this + 200) = local_3c;
        local_3c = (RefCount *)uVar6;
        QString::~QString((QString *)&local_3c);
      }
    }
    QTimer::stop();
  }
  else {
    QString::fromStdString((QString *)&local_3c,param_2);
    iVar2 = operator==((QString *)(this + 0xe8),(QString *)&local_3c);
    QString::~QString((QString *)&local_3c);
    if (iVar2 != 0) {
      local_3c = (RefCount *)0x1;
      uStack_38 = 0xf8;
      local_34 = "../Menu/MenuSet/connection/wificonnect.cpp";
      local_30 = "void WifiConnect::slot_staConnectSuccess(const string&, const string&, bool)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<((QDebug *)aQStack_40,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"WifiConnect");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
      QDebug::operator<<(pQVar1,0xf8);
      QDebug::~QDebug((QDebug *)aQStack_40);
      slot_connectFailedTimer(this);
    }
    iVar2 = std::__cxx11::string::compare((char *)param_2);
    if (iVar2 == 0) {
      local_3c = *(RefCount **)(this + 200);
      if (*(int *)(local_3c + 4) == 0) goto LAB_0015b1e4;
      pDVar8 = *(DeviceListModel **)(this + 0xa0);
      QtPrivate::RefCount::ref(local_3c);
      iVar2 = DeviceListModel::GetRowById(pDVar8,(QString *)&local_3c);
      QString::~QString((QString *)&local_3c);
      if (iVar2 != -1) {
        local_3c = (RefCount *)0x1;
        uStack_38 = 0x100;
        local_34 = "../Menu/MenuSet/connection/wificonnect.cpp";
        local_30 = "void WifiConnect::slot_staConnectSuccess(const string&, const string&, bool)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)
                 QDebug::operator<<((QDebug *)aQStack_40,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"WifiConnect");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
        QDebug::operator<<(pQVar1,0x100);
        QDebug::~QDebug((QDebug *)aQStack_40);
        iVar3 = DeviceListModel::GetInfo(*(DeviceListModel **)(this + 0xa0),iVar2);
        **(undefined4 **)(iVar3 + 0x28) = 0;
        *(undefined1 *)(iVar3 + 0x10) = 0;
        DeviceListModel::DataChanged(*(DeviceListModel **)(this + 0xa0),iVar2);
      }
    }
    else {
      QString::fromStdString((QString *)&local_3c,param_2);
      iVar2 = operator==((QString *)(this + 200),(QString *)&local_3c);
      QString::~QString((QString *)&local_3c);
      if (iVar2 == 0) goto LAB_0015b1e4;
      pDVar8 = *(DeviceListModel **)(this + 0xa0);
      local_3c = *(RefCount **)(this + 200);
      QtPrivate::RefCount::ref(local_3c);
      iVar2 = DeviceListModel::GetRowById(pDVar8,(QString *)&local_3c);
      QString::~QString((QString *)&local_3c);
      if (iVar2 != -1) {
        local_3c = (RefCount *)0x1;
        uStack_38 = 0x10e;
        local_34 = "../Menu/MenuSet/connection/wificonnect.cpp";
        local_30 = "void WifiConnect::slot_staConnectSuccess(const string&, const string&, bool)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)
                 QDebug::operator<<((QDebug *)aQStack_40,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"WifiConnect");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_staConnectSuccess");
        QDebug::operator<<(pQVar1,0x10e);
        QDebug::~QDebug((QDebug *)aQStack_40);
        iVar3 = DeviceListModel::GetInfo(*(DeviceListModel **)(this + 0xa0),iVar2);
        **(undefined4 **)(iVar3 + 0x28) = 0;
        *(undefined1 *)(iVar3 + 0x10) = 0;
        DeviceListModel::DataChanged(*(DeviceListModel **)(this + 0xa0),iVar2);
      }
    }
    QString::clear();
  }
LAB_0015b1e4:
  iVar2 = 0;
  do {
    local_3c = (RefCount *)0xffffffff;
    uStack_38 = 0xffffffff;
    local_34 = (char *)0x0;
    local_30 = (char *)0x0;
    iVar3 = (**(code **)(**(int **)(this + 0xa0) + 0x3c))
                      (*(int **)(this + 0xa0),(QString *)&local_3c);
    if (iVar3 <= iVar2) {
      return;
    }
    iVar3 = DeviceListModel::GetInfo(*(DeviceListModel **)(this + 0xa0),iVar2);
    piVar7 = *(int **)(iVar3 + 0x28);
    for (iVar9 = 0;
        iVar4 = QList<WifiControl::WifiStaInfo>::size
                          ((QList<WifiControl::WifiStaInfo> *)(this + 0xc4)), iVar9 < iVar4;
        iVar9 = iVar9 + 1) {
      pQVar5 = (QString *)
               QList<WifiControl::WifiStaInfo>::operator[]
                         ((QList<WifiControl::WifiStaInfo> *)(this + 0xc4),iVar9);
      iVar4 = operator==((QString *)(piVar7 + 1),pQVar5);
      if ((iVar4 != 0) && (1 < *piVar7 - 1U)) {
        *piVar7 = 4;
        pDVar8 = *(DeviceListModel **)(this + 0xa0);
        *(undefined1 *)(iVar3 + 0x10) = 0;
        DeviceListModel::DataChanged(pDVar8,iVar2);
        break;
      }
    }
    iVar2 = iVar2 + 1;
  } while( true );
}
