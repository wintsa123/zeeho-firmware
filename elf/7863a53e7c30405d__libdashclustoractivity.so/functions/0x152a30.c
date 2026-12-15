// 功能：调用 QAbstractItemModel::dataChanged 处理状态变化。
// 名称：RightOperator
// 地址：0x152a30
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::RightOperator(QSharedPointer<OperatorWidget>) */

void BtPhone::RightOperator(BtPhone *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  CommonMessageBox *pCVar3;
  undefined4 *puVar4;
  BtFindDevice *this;
  int iVar5;
  void *__s1;
  QList<_BTAddr> *this_00;
  BtPhone *__s1_00;
  QModelIndex *pQVar6;
  undefined4 uVar7;
  QString aQStack_64 [4];
  code *local_60;
  int local_5c;
  undefined2 local_58;
  code *local_54;
  undefined4 local_50;
  code *local_4c;
  undefined4 local_48;
  code *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QAbstractItemView::currentIndex();
  if (local_3c == (code *)0xffffffff) {
    return;
  }
  DeviceListModel::GetIdByRow((int)aQStack_64);
  iVar1 = QString::operator==(aQStack_64,&DAT_001a2e92);
  if (iVar1 == 0) {
    iVar1 = QString::operator==(aQStack_64,&DAT_001a2ea8);
    if (iVar1 == 0) {
      local_58 = 0;
      local_5c = iVar1;
      iVar1 = memcmp(param_1 + 0xd2,(QString *)&local_5c,6);
      if (iVar1 == 0) {
        QAbstractItemView::currentIndex();
        if ((local_3c != (code *)0xffffffff) &&
           (iVar1 = DeviceListModel::GetInfo(*(DeviceListModel **)(param_1 + 0xa0),(int)local_3c),
           iVar1 != 0)) {
          puVar4 = *(undefined4 **)(iVar1 + 0x28);
          __s1_00 = param_1 + 0xcc;
          iVar5 = memcmp(__s1_00,(QString *)&local_5c,6);
          if (iVar5 != 0) {
            ConnectBTPhone(param_1,'\0',__s1_00);
          }
          local_54 = (code *)puVar4[2];
          local_50 = CONCAT22(local_50._2_2_,*(undefined2 *)(puVar4 + 3));
          iVar5 = memcmp(__s1_00,puVar4 + 2,6);
          if (iVar5 == 0) {
            *(undefined4 *)(param_1 + 0xcc) = 0;
            *(undefined2 *)(param_1 + 0xd0) = 0;
          }
          else {
            *(undefined4 *)(param_1 + 0xcc) = 0;
            *(undefined2 *)(param_1 + 0xd0) = 0;
            ConnectBTPhone(param_1,'\x01',(_BTAddr *)&local_54);
            *(code **)(param_1 + 0xd2) = local_54;
            *(undefined2 *)(param_1 + 0xd6) = (undefined2)local_50;
            pQVar6 = *(QModelIndex **)(param_1 + 0xa0);
            *puVar4 = 1;
            *(undefined1 *)(iVar1 + 0x10) = 1;
            QAbstractItemView::currentIndex();
            QAbstractItemView::currentIndex();
            local_60 = (code *)&QArrayData::shared_null;
            QAbstractItemModel::dataChanged(pQVar6,(QModelIndex *)&local_4c,(QVector *)&local_3c);
            QVector<int>::~QVector((QVector<int> *)&local_60);
            QTimer::start(*(int *)(param_1 + 0xe8));
            local_3c = (code *)0x1;
            uStack_38 = 0x9e;
            local_34 = "../Menu/MenuSet/connection/btphone.cpp";
            local_30 = "virtual void BtPhone::RightOperator(QSharedPointer<OperatorWidget>)";
            local_2c = "default";
            QMessageLogger::debug();
            pQVar2 = (QDebug *)
                     QDebug::operator<<((QDebug *)&local_4c,
                                        "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                       );
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtPhone");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"RightOperator");
            QDebug::operator<<(pQVar2,0x9e);
            this_00 = (QList<_BTAddr> *)(param_1 + 200);
            QDebug::~QDebug((QDebug *)&local_4c);
            for (iVar1 = 0; iVar5 = QList<_BTAddr>::size(this_00), iVar1 < iVar5; iVar1 = iVar1 + 1)
            {
              __s1 = (void *)QList<_BTAddr>::operator[](this_00,iVar1);
              iVar5 = memcmp(__s1,&local_54,6);
              if (iVar5 == 0) break;
            }
            iVar5 = QList<_BTAddr>::size(this_00);
            if (iVar5 != iVar1) {
              QList<_BTAddr>::removeAt(this_00,iVar1);
            }
          }
        }
        goto LAB_00152d2a;
      }
      local_3c = (code *)0x1;
      uStack_38 = 0x80;
      local_34 = "../Menu/MenuSet/connection/btphone.cpp";
      local_30 = "virtual void BtPhone::RightOperator(QSharedPointer<OperatorWidget>)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<((QDebug *)&local_4c,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtPhone");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,&DAT_001a3173);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"RightOperator");
      QDebug::operator<<(pQVar2,0x80);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x14);
      local_34 = (char *)(*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10));
      local_30 = (char *)(*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14));
      local_3c = (code *)0x0;
      uStack_38 = 0;
      QString::QString((QString *)&local_4c,&DAT_001a2ea8);
      uVar7 = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
      this = operator_new(0xe4);
      BtFindDevice::BtFindDevice
                (this,local_3c,uStack_38,local_34,local_30,(QString *)&local_4c,uVar7);
      QString::~QString((QString *)&local_4c);
      BtFindDevice::InitWidget(this);
      *(BtPhone **)(this + 0x5c) = param_1;
      QWidget::show();
      QWidget::hide();
      uVar7 = Menu::GetInstance((QWidget *)0x0);
      QString::QString((QString *)&local_3c,"Connection");
      Menu::GetWidget((QString *)&local_5c,uVar7,(QString *)&local_3c);
      *(BtFindDevice **)(local_5c + 0x58) = this;
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
      QString::~QString((QString *)&local_3c);
      local_3c = (code *)0x1;
      uStack_38 = 0x7b;
      local_34 = "../Menu/MenuSet/connection/btphone.cpp";
      local_30 = "virtual void BtPhone::RightOperator(QSharedPointer<OperatorWidget>)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<((QDebug *)&local_4c,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtPhone");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"RightOperator");
      QDebug::operator<<(pQVar2,0x7b);
    }
    QDebug::~QDebug((QDebug *)&local_4c);
  }
  else {
    local_3c = (code *)0x1;
    uStack_38 = 0x6a;
    local_34 = "../Menu/MenuSet/connection/btphone.cpp";
    local_30 = "virtual void BtPhone::RightOperator(QSharedPointer<OperatorWidget>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)
             QDebug::operator<<((QDebug *)&local_4c,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtPhone");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"RightOperator");
    QDebug::operator<<(pQVar2,0x6a);
    QDebug::~QDebug((QDebug *)&local_4c);
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 8) + 0x14);
    local_34 = (char *)(*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10));
    local_3c = (code *)0x0;
    uStack_38 = 0x78;
    local_30 = (char *)0x21f;
    uVar7 = 0xffffffff;
    QCoreApplication::translate((char *)&local_60,"TrMenu",&DAT_001a3156,0);
    local_54 = local_60;
    local_60 = (code *)&QArrayData::shared_null;
    QString::QString((QString *)&local_5c,"Alibaba PuHuiTi");
    MakeFont((QDebug *)&local_4c,(QString *)&local_5c,0x1a,0x41,uVar7);
    pCVar3 = operator_new(0xd4);
    CommonMessageBox::CommonMessageBox
              (pCVar3,local_3c,uStack_38,local_34,local_30,(QString *)&local_54,(QDebug *)&local_4c,
               0x1a,2,param_1);
    QFont::~QFont((QFont *)&local_4c);
    QString::~QString((QString *)&local_5c);
    QString::~QString((QString *)&local_54);
    QString::~QString((QString *)&local_60);
    QCoreApplication::translate((char *)&local_4c,"TrMenu",&DAT_0019f5d9,0);
    local_3c = local_4c;
    local_4c = (code *)&QArrayData::shared_null;
    QString::operator=((QString *)(pCVar3 + 0xb4),(QString *)&local_3c);
    QString::~QString((QString *)&local_3c);
    QString::~QString((QString *)&local_4c);
    QCoreApplication::translate((char *)&local_4c,"TrMenu",&DAT_0019a8a5,0);
    local_3c = local_4c;
    local_4c = (code *)&QArrayData::shared_null;
    QString::operator=((QString *)(pCVar3 + 0xb0),(QString *)&local_3c);
    QString::~QString((QString *)&local_3c);
    QString::~QString((QString *)&local_4c);
    local_54 = CommonMessageBox::btnClicked;
    local_50 = 0;
    local_4c = slot_deletePairedDevice;
    local_48 = 0;
    puVar4 = operator_new(0x10);
    *puVar4 = 1;
    puVar4[1] = QtPrivate::QSlotObject<void(BtPhone::*)(),QtPrivate::List<>,void>::impl;
    puVar4[2] = local_4c;
    puVar4[3] = local_48;
    QObject::connectImpl
              ((QString *)&local_60,pCVar3,(QString *)&local_54,param_1,(QDebug *)&local_4c,puVar4,0
               ,0,CommonMessageBox::staticMetaObject);
    QMetaObject::Connection::~Connection((QString *)&local_60);
    QWidget::show();
  }
LAB_00152d2a:
  QString::~QString(aQStack_64);
  return;
}
