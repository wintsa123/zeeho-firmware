// 功能：调用 QAbstractItemModel::dataChanged 处理状态变化。
// 名称：RightOperator
// 地址：0x15aad4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::RightOperator(QSharedPointer<OperatorWidget>) */

void WifiConnect::RightOperator(WifiConnect *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 uVar3;
  string *psVar4;
  QModelIndex *pQVar5;
  undefined4 *puVar6;
  QString aQStack_74 [4];
  undefined4 *local_70 [6];
  QDebug aQStack_58 [24];
  RefCount *local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  QAbstractItemView::currentIndex();
  if ((local_40 != (RefCount *)0xffffffff) && (*(int *)(param_1 + 0xc0) != 0)) {
    if (*(int *)(*(int *)(param_1 + 0xe8) + 4) == 0) {
      iVar2 = DeviceListModel::GetInfo(*(DeviceListModel **)(param_1 + 0xa0),(int)local_40);
      if (iVar2 != 0) {
        if (*(int *)(*(int *)(param_1 + 200) + 4) == 0) {
          puVar6 = *(undefined4 **)(iVar2 + 0x28);
          if (puVar6 != (undefined4 *)0x0) {
            QString::operator=((QString *)(param_1 + 0x110),"");
            QString::clear();
            uVar3 = *(undefined4 *)(param_1 + 0xbc);
            FUN_0015a218((QVector *)&local_40);
            QString::toStdString_abi_cxx11_();
            QString::QString(aQStack_74,"12345678");
            QString::toStdString_abi_cxx11_();
            WifiControl::staConnect
                      (uVar3,(QVector *)&local_40,(QVector<int> *)local_70,(QModelIndex *)aQStack_58
                       ,2);
            std::__cxx11::string::_M_dispose();
            QString::~QString(aQStack_74);
            std::__cxx11::string::_M_dispose();
            std::__cxx11::string::_M_dispose();
            QString::operator=((QString *)(param_1 + 0xe8),(QString *)(puVar6 + 1));
            *puVar6 = 1;
            *(undefined1 *)(iVar2 + 0x10) = 1;
            pQVar5 = *(QModelIndex **)(param_1 + 0xa0);
            QAbstractItemView::currentIndex();
            QAbstractItemView::currentIndex();
            local_70[0] = &QArrayData::shared_null;
            QAbstractItemModel::dataChanged(pQVar5,(QModelIndex *)aQStack_58,(QVector *)&local_40);
            QVector<int>::~QVector((QVector<int> *)local_70);
            QTimer::start(*(int *)(param_1 + 0x108));
            local_40 = (RefCount *)0x1;
            uStack_3c = 0x72;
            local_38 = "../Menu/MenuSet/connection/wificonnect.cpp";
            local_34 = "virtual void WifiConnect::RightOperator(QSharedPointer<OperatorWidget>)";
            local_30 = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)
                     QDebug::operator<<(aQStack_58,
                                        "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                       );
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"WifiConnect");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RightOperator");
            QDebug::operator<<(pQVar1,0x72);
            QDebug::~QDebug(aQStack_58);
            local_40 = (RefCount *)puVar6[1];
            QtPrivate::RefCount::ref(local_40);
            RemoveFailedByName(param_1,(QVector *)&local_40);
            QString::~QString((QString *)&local_40);
          }
        }
        else {
          local_40 = (RefCount *)0x1;
          uStack_3c = 0x62;
          local_38 = "../Menu/MenuSet/connection/wificonnect.cpp";
          local_34 = "virtual void WifiConnect::RightOperator(QSharedPointer<OperatorWidget>)";
          local_30 = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)
                   QDebug::operator<<(aQStack_58,
                                      "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                     );
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"WifiConnect");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"staDisconnect");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)(param_1 + 200));
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RightOperator");
          QDebug::operator<<(pQVar1,0x62);
          QDebug::~QDebug(aQStack_58);
          psVar4 = *(string **)(param_1 + 0xbc);
          FUN_0015a218((QVector *)&local_40);
          WifiControl::staDisconnect(psVar4);
          std::__cxx11::string::_M_dispose();
          local_40 = (RefCount *)0x1;
          uStack_3c = 100;
          local_38 = "../Menu/MenuSet/connection/wificonnect.cpp";
          local_34 = "virtual void WifiConnect::RightOperator(QSharedPointer<OperatorWidget>)";
          local_30 = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)
                   QDebug::operator<<(aQStack_58,
                                      "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                     );
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"WifiConnect");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RightOperator");
          QDebug::operator<<(pQVar1,100);
          QDebug::~QDebug(aQStack_58);
          QString::clear();
        }
      }
    }
    else {
      local_40 = (RefCount *)0x1;
      uStack_3c = 0x58;
      local_38 = "../Menu/MenuSet/connection/wificonnect.cpp";
      local_34 = "virtual void WifiConnect::RightOperator(QSharedPointer<OperatorWidget>)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<(aQStack_58,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"WifiConnect");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,&DAT_001a3173);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RightOperator");
      QDebug::operator<<(pQVar1,0x58);
      QDebug::~QDebug(aQStack_58);
    }
  }
  return;
}
