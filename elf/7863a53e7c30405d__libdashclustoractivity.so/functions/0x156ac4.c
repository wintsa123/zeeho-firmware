// 功能：调用 QAbstractItemModel::dataChanged 处理状态变化。
// 名称：RightOperator
// 地址：0x156ac4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::RightOperator(QSharedPointer<OperatorWidget>) */

void WifiDevice::RightOperator(WifiDevice *param_1)

{
  RefCount *pRVar1;
  int iVar2;
  QDebug *pQVar3;
  int *piVar4;
  undefined4 uVar5;
  CommonMessageBox *pCVar6;
  undefined4 *puVar7;
  WifiFindDevice *this;
  int iVar8;
  QString *pQVar9;
  DeviceListModel *this_00;
  string *psVar10;
  QModelIndex *pQVar11;
  QString aQStack_80 [4];
  undefined4 *local_7c;
  int local_78 [2];
  code *local_70;
  undefined4 local_6c;
  RefCount *local_58;
  undefined4 local_54;
  RefCount *local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  QAbstractItemView::currentIndex();
  pRVar1 = local_40;
  if (local_40 == (RefCount *)0xffffffff) {
    return;
  }
  DeviceListModel::GetIdByRow((int)aQStack_80);
  iVar2 = QString::operator==(aQStack_80,"Wi-Fi");
  if (iVar2 == 0) {
    iVar2 = QString::operator==(aQStack_80,&DAT_001a34f0);
    if (iVar2 == 0) {
      iVar2 = QString::operator==(aQStack_80,&DAT_001a3506);
      if (iVar2 == 0) {
        if (*(int *)(*(int *)(param_1 + 0x148) + 4) == 0) {
          QAbstractItemView::currentIndex();
          if ((local_40 != (RefCount *)0xffffffff) &&
             (iVar2 = DeviceListModel::GetInfo(*(DeviceListModel **)(param_1 + 0xa0),(int)local_40),
             iVar2 != 0)) {
            pQVar9 = (QString *)(param_1 + 0x128);
            if (*(int *)(*(int *)(param_1 + 0x128) + 4) != 0) {
              local_40 = (RefCount *)0x1;
              local_3c = 0xa5;
              local_38 = "../Menu/MenuSet/connection/wifidevice.cpp";
              local_34 = "virtual void WifiDevice::RightOperator(QSharedPointer<OperatorWidget>)";
              local_30 = "default";
              QMessageLogger::debug();
              pQVar3 = (QDebug *)
                       QDebug::operator<<((QDebug *)&local_58,
                                          "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                         );
              pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"");
              pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"staDisconnect");
              pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,pQVar9);
              pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"RightOperator");
              QDebug::operator<<(pQVar3,0xa5);
              QDebug::~QDebug((QDebug *)&local_58);
              psVar10 = *(string **)(param_1 + 0xbc);
              FUN_00155af2((QString *)&local_40,&DAT_001a35da);
              WifiControl::staDisconnect(psVar10);
              std::__cxx11::string::_M_dispose();
              local_40 = (RefCount *)0x1;
              local_3c = 0xa7;
              local_38 = "../Menu/MenuSet/connection/wifidevice.cpp";
              local_34 = "virtual void WifiDevice::RightOperator(QSharedPointer<OperatorWidget>)";
              local_30 = "default";
              QMessageLogger::debug();
              pQVar3 = (QDebug *)
                       QDebug::operator<<((QDebug *)&local_58,
                                          "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                         );
              pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"");
              pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"");
              pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"RightOperator");
              QDebug::operator<<(pQVar3,0xa7);
              QDebug::~QDebug((QDebug *)&local_58);
            }
            puVar7 = *(undefined4 **)(iVar2 + 0x28);
            if (puVar7 == (undefined4 *)0x0) {
              FUN_00154de4(pQVar9);
            }
            else {
              iVar8 = operator==(pQVar9,(QString *)(puVar7 + 1));
              if ((iVar8 == 0) || (*(int *)(*(int *)(param_1 + 0x128) + 4) == 0)) {
                FUN_00154de4(pQVar9);
                uVar5 = *(undefined4 *)(param_1 + 0xbc);
                FUN_00155af2((QString *)&local_40,&DAT_001a35da);
                QString::toStdString_abi_cxx11_();
                QString::toStdString_abi_cxx11_();
                WifiControl::staConnect
                          (uVar5,(QString *)&local_40,(QVector<int> *)&local_70,
                           (QModelIndex *)&local_58,2);
                std::__cxx11::string::_M_dispose();
                std::__cxx11::string::_M_dispose();
                std::__cxx11::string::_M_dispose();
                QString::operator=((QString *)(param_1 + 0x148),(QString *)(puVar7 + 1));
                *puVar7 = 1;
                *(undefined1 *)(iVar2 + 0x10) = 1;
                pQVar11 = *(QModelIndex **)(param_1 + 0xa0);
                QAbstractItemView::currentIndex();
                QAbstractItemView::currentIndex();
                local_70 = (code *)&QArrayData::shared_null;
                QAbstractItemModel::dataChanged
                          (pQVar11,(QModelIndex *)&local_58,(QVector *)&local_40);
                QVector<int>::~QVector((QVector<int> *)&local_70);
                QTimer::start(*(int *)(param_1 + 0x16c));
                local_40 = (RefCount *)0x1;
                local_3c = 0xb5;
                local_38 = "../Menu/MenuSet/connection/wifidevice.cpp";
                local_34 = "virtual void WifiDevice::RightOperator(QSharedPointer<OperatorWidget>)";
                local_30 = "default";
                QMessageLogger::debug();
                pQVar3 = (QDebug *)
                         QDebug::operator<<((QDebug *)&local_58,
                                            "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                           );
                pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"");
                pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"");
                pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"RightOperator");
                QDebug::operator<<(pQVar3,0xb5);
                QDebug::~QDebug((QDebug *)&local_58);
                local_40 = (RefCount *)puVar7[1];
                QtPrivate::RefCount::ref(local_40);
                RemoveFailedByName(param_1,(QString *)&local_40);
                QString::~QString((QString *)&local_40);
              }
            }
          }
          goto LAB_00157120;
        }
        local_40 = (RefCount *)0x1;
        local_3c = 0x98;
        local_38 = "../Menu/MenuSet/connection/wifidevice.cpp";
        local_34 = "virtual void WifiDevice::RightOperator(QSharedPointer<OperatorWidget>)";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)
                 QDebug::operator<<((QDebug *)&local_58,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,&DAT_001a3173);
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"RightOperator");
        QDebug::operator<<(pQVar3,0x98);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x14);
        local_38 = (char *)(*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10));
        local_34 = (char *)(*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14));
        local_40 = (RefCount *)0x0;
        local_3c = 0;
        QString::QString((QString *)&local_58,&DAT_001a3506);
        uVar5 = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
        this = operator_new(0xe0);
        WifiFindDevice::WifiFindDevice
                  (this,local_40,local_3c,local_38,local_34,(QString *)&local_58,uVar5);
        QString::~QString((QString *)&local_58);
        WifiFindDevice::InitWidget(this);
        *(WifiDevice **)(this + 0x5c) = param_1;
        QWidget::show();
        QWidget::hide();
        uVar5 = Menu::GetInstance((QWidget *)0x0);
        QString::QString((QString *)&local_40,"Connection");
        Menu::GetWidget((QSharedPointer<OperatorWidget> *)local_78,uVar5,(QString *)&local_40);
        *(WifiFindDevice **)(local_78[0] + 0x58) = this;
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_78);
        QString::~QString((QString *)&local_40);
        local_40 = (RefCount *)0x1;
        local_3c = 0x94;
        local_38 = "../Menu/MenuSet/connection/wifidevice.cpp";
        local_34 = "virtual void WifiDevice::RightOperator(QSharedPointer<OperatorWidget>)";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)
                 QDebug::operator<<((QDebug *)&local_58,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"RightOperator");
        QDebug::operator<<(pQVar3,0x94);
      }
      QDebug::~QDebug((QDebug *)&local_58);
    }
    else {
      local_40 = (RefCount *)0x1;
      local_3c = 0x81;
      local_38 = "../Menu/MenuSet/connection/wifidevice.cpp";
      local_34 = "virtual void WifiDevice::RightOperator(QSharedPointer<OperatorWidget>)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)
               QDebug::operator<<((QDebug *)&local_58,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"RightOperator");
      QDebug::operator<<(pQVar3,0x81);
      QDebug::~QDebug((QDebug *)&local_58);
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 8) + 0x14);
      local_38 = (char *)(*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10));
      local_40 = (RefCount *)0x0;
      local_3c = 0x78;
      local_34 = (char *)0x21f;
      uVar5 = 0xffffffff;
      QCoreApplication::translate((char *)&local_7c,"TrMenu",&DAT_001a36ff,0);
      local_70 = (code *)local_7c;
      local_7c = &QArrayData::shared_null;
      QString::QString((QString *)local_78,"Alibaba PuHuiTi");
      MakeFont((QDebug *)&local_58,(QString *)local_78,0x1a,0x41,uVar5);
      uVar5 = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
      pCVar6 = operator_new(0xd4);
      CommonMessageBox::CommonMessageBox
                (pCVar6,local_40,local_3c,local_38,local_34,(QString *)&local_70,(QDebug *)&local_58
                 ,0x1a,2,uVar5);
      QFont::~QFont((QFont *)&local_58);
      QString::~QString((QString *)local_78);
      QString::~QString((QString *)&local_70);
      QString::~QString((QString *)&local_7c);
      QCoreApplication::translate((char *)&local_58,"TrMenu",&DAT_0019f5d9,0);
      local_40 = local_58;
      local_58 = (RefCount *)&QArrayData::shared_null;
      QString::operator=((QString *)(pCVar6 + 0xb4),(QString *)&local_40);
      QString::~QString((QString *)&local_40);
      QString::~QString((QString *)&local_58);
      QCoreApplication::translate((char *)&local_58,"TrMenu",&DAT_0019a8a5,0);
      local_40 = local_58;
      local_58 = (RefCount *)&QArrayData::shared_null;
      QString::operator=((QString *)(pCVar6 + 0xb0),(QString *)&local_40);
      QString::~QString((QString *)&local_40);
      QString::~QString((QString *)&local_58);
      local_70 = CommonMessageBox::btnClicked;
      local_6c = 0;
      local_58 = (RefCount *)slot_deletePairedDevice;
      local_54 = 0;
      puVar7 = operator_new(0x10);
      *puVar7 = 1;
      puVar7[1] = QtPrivate::QSlotObject<void(WifiDevice::*)(),QtPrivate::List<>,void>::impl;
      puVar7[2] = local_58;
      puVar7[3] = local_54;
      QObject::connectImpl
                ((QString *)&local_7c,pCVar6,(QString *)&local_70,param_1,(QDebug *)&local_58,puVar7
                 ,0,0,CommonMessageBox::staticMetaObject);
      QMetaObject::Connection::~Connection((QString *)&local_7c);
      QWidget::show();
    }
  }
  else {
    local_40 = (RefCount *)0x1;
    local_3c = 0x58;
    local_38 = "../Menu/MenuSet/connection/wifidevice.cpp";
    local_34 = "virtual void WifiDevice::RightOperator(QSharedPointer<OperatorWidget>)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)
             QDebug::operator<<((QDebug *)&local_58,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"RightOperator");
    QDebug::operator<<(pQVar3,0x58);
    QDebug::~QDebug((QDebug *)&local_58);
    iVar2 = ConfigWord::GetInstance();
    if (-1 < (int)((uint)*(byte *)(iVar2 + 0x19) << 0x1e)) {
      iVar2 = DeviceListModel::GetInfo(*(DeviceListModel **)(param_1 + 0xa0),(int)pRVar1);
      iVar2 = *(int *)(iVar2 + 0x28);
      local_38 = *(char **)(iVar2 + 4);
      if (local_38 == (char *)0x0) {
        piVar4 = *(int **)(param_1 + 0xa0);
        *(undefined4 *)(iVar2 + 4) = 1;
        local_40 = (RefCount *)0xffffffff;
        local_3c = 0xffffffff;
        local_34 = local_38;
        iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4,(QString *)&local_40);
        if (1 < iVar2) {
          this_00 = *(DeviceListModel **)(param_1 + 0xa0);
          local_40 = (RefCount *)0xffffffff;
          local_3c = 0xffffffff;
          local_38 = (char *)0x0;
          local_34 = (char *)0x0;
          iVar2 = (**(code **)(*(int *)this_00 + 0x3c))(this_00,(QString *)&local_40);
          DeviceListModel::RemoveRows(this_00,1,iVar2 + -1);
        }
        local_40 = (RefCount *)0x1;
        local_3c = 0x61;
        local_38 = "../Menu/MenuSet/connection/wifidevice.cpp";
        local_34 = "virtual void WifiDevice::RightOperator(QSharedPointer<OperatorWidget>)";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)
                 QDebug::operator<<((QDebug *)&local_58,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"setStaState false");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"RightOperator");
        QDebug::operator<<(pQVar3,0x61);
        QDebug::~QDebug((QDebug *)&local_58);
        WifiControl::setStaState(SUB41(*(undefined4 *)(param_1 + 0xbc),0));
        local_40 = (RefCount *)0x1;
        local_3c = 99;
        local_38 = "../Menu/MenuSet/connection/wifidevice.cpp";
        local_34 = "virtual void WifiDevice::RightOperator(QSharedPointer<OperatorWidget>)";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)
                 QDebug::operator<<((QDebug *)&local_58,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"setStaState false");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"RightOperator");
        QDebug::operator<<(pQVar3,99);
        QDebug::~QDebug((QDebug *)&local_58);
        param_1[0x168] = (WifiDevice)0x0;
        QTableView::selectRow(*(int *)(param_1 + 0xa8));
      }
      else {
        *(undefined4 *)(iVar2 + 4) = 0;
        local_3c = 0x69;
        local_40 = (RefCount *)0x1;
        local_38 = "../Menu/MenuSet/connection/wifidevice.cpp";
        local_34 = "virtual void WifiDevice::RightOperator(QSharedPointer<OperatorWidget>)";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)
                 QDebug::operator<<((QDebug *)&local_58,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"setStaState true");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"RightOperator");
        QDebug::operator<<(pQVar3,0x69);
        QDebug::~QDebug((QDebug *)&local_58);
        WifiControl::setStaState(SUB41(*(undefined4 *)(param_1 + 0xbc),0));
        local_40 = (RefCount *)0x1;
        local_3c = 0x6b;
        local_38 = "../Menu/MenuSet/connection/wifidevice.cpp";
        local_34 = "virtual void WifiDevice::RightOperator(QSharedPointer<OperatorWidget>)";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)
                 QDebug::operator<<((QDebug *)&local_58,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"setStaState true");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"RightOperator");
        QDebug::operator<<(pQVar3,0x6b);
        QDebug::~QDebug((QDebug *)&local_58);
        AddFindDeviceItem();
        param_1[0x168] = (WifiDevice)0x1;
        QList<WifiControl::WifiStaInfo>::clear();
        FUN_00154de4(param_1 + 0x128);
        FUN_00154de4(param_1 + 0x148);
        uVar5 = WifiControl::get_save_wifi_info
                          (*(WifiStaInfo **)(param_1 + 0xbc),(int)(param_1 + 0xc0));
        *(undefined4 *)(param_1 + 0x120) = uVar5;
        UpdateDeviceList(param_1);
        QTableView::selectRow(*(int *)(param_1 + 0xa8));
        local_40 = (RefCount *)0x1;
        local_3c = 0x75;
        local_38 = "../Menu/MenuSet/connection/wifidevice.cpp";
        local_34 = "virtual void WifiDevice::RightOperator(QSharedPointer<OperatorWidget>)";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)
                 QDebug::operator<<((QDebug *)&local_58,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"setStaState true");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,*(int *)(param_1 + 0x120));
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"RightOperator");
        QDebug::operator<<(pQVar3,0x75);
        QDebug::~QDebug((QDebug *)&local_58);
      }
      QWidget::update();
    }
  }
LAB_00157120:
  QString::~QString(aQStack_80);
  return;
}
