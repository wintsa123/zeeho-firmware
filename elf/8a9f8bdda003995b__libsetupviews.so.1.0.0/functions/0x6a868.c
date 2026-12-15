// 功能：SetupView：初始化 模型。
// 名称：initModel
// 地址：0x6a868
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::initModel() */

void __thiscall SetupView::initModel(SetupView *this)

{
  QBasicAtomicInteger<int> *pQVar1;
  bool bVar2;
  SetupItem *pSVar3;
  bool bVar4;
  QStandardItemModel *this_00;
  QDebug *pQVar5;
  QStandardItem *this_01;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int extraout_r1;
  uint uVar9;
  int iVar10;
  int iVar11;
  code *pcVar12;
  QList *pQVar13;
  QBasicAtomicInteger<int> *pQVar14;
  int local_9c;
  QStandardItem *local_94;
  QString *local_8c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *local_68;
  undefined4 *puStack_64;
  RefCount *local_60;
  RefCount *local_5c;
  SetupItem *local_58;
  QBasicAtomicInteger<int> *local_54;
  SetupItem *local_50;
  QBasicAtomicInteger<int> *local_4c;
  int *local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  this_00 = operator_new(8);
  QStandardItemModel::QStandardItemModel(this_00,(QObject *)0x0);
  *(QStandardItemModel **)(this + 0x20) = this_00;
  local_68 = &QArrayData::shared_null;
  if (*(int *)(this + 0x34) != 0) {
    SetupItem::getSubItems();
    if (local_58 == (SetupItem *)0x0) {
      iVar10 = -1;
    }
    else {
      iVar10 = 0;
    }
    QSharedPointer<QList<QSharedPointer<SetupItem>>>::~QSharedPointer
              ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_58);
    if (iVar10 == 0) {
      local_58 = (SetupItem *)0x0;
      local_54 = (QBasicAtomicInteger<int> *)0x0;
      iVar10 = SetupItem::getSetupType(*(SetupItem **)(this + 0x34));
      if (iVar10 == 3) {
        SetupItem::getStringId();
        SetupControl::getItemSetting((SetupControl *)&local_40,(QString *)&local_50);
        QVariant::toString();
        puVar8 = local_68;
        local_68 = puStack_64;
        puStack_64 = puVar8;
        QString::~QString((QString *)&puStack_64);
        QVariant::~QVariant((QVariant *)&local_40);
        QString::~QString((QString *)&local_50);
      }
      local_9c = 0;
      local_94 = (QStandardItem *)0x0;
      while( true ) {
        SetupItem::getSubItems();
        iVar10 = *(int *)(*(int *)local_50 + 8);
        iVar11 = *(int *)(*(int *)local_50 + 0xc);
        QSharedPointer<QList<QSharedPointer<SetupItem>>>::~QSharedPointer
                  ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_50);
        if (iVar11 - iVar10 <= local_9c) break;
        SetupItem::getSubItems();
        QSharedPointer<SetupItem>::operator=
                  ((QSharedPointer<SetupItem> *)&local_58,
                   *(QSharedPointer **)(*local_40 + (*(int *)(*local_40 + 8) + local_9c) * 4 + 0x10)
                  );
        QSharedPointer<QList<QSharedPointer<SetupItem>>>::~QSharedPointer
                  ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_40);
        local_40 = (int *)0x1;
        uStack_3c = 0x16f;
        local_38 = "src/setupviewImpl.cpp";
        local_34 = "void SetupView::initModel()";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&local_5c,"[QT]");
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[setupview]");
        SetupItem::getStringId();
        QDebug::operator<<(pQVar5,(QString *)&local_50);
        QString::~QString((QString *)&local_50);
        QDebug::~QDebug((QDebug *)&local_5c);
        (**(code **)(*(int *)local_58 + 8))
                  ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_40);
        this_01 = operator_new(8);
        QStandardItem::QStandardItem(this_01,(QString *)&local_40);
        QString::~QString((QString *)&local_40);
        pcVar12 = *(code **)(*(int *)this_01 + 0xc);
        SetupItem::getStringId();
        QVariant::QVariant((QVariant *)&local_40,(QString *)&local_50);
        (*pcVar12)(this_01,(QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_40,0x102);
        QVariant::~QVariant((QVariant *)&local_40);
        QString::~QString((QString *)&local_50);
        pcVar12 = *(code **)(*(int *)this_01 + 0xc);
        iVar10 = SetupItem::getSetupType(local_58);
        QVariant::QVariant((QVariant *)&local_40,iVar10);
        (*pcVar12)(this_01,(QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_40,0x103);
        QVariant::~QVariant((QVariant *)&local_40);
        pcVar12 = *(code **)(*(int *)this_01 + 0xc);
        local_50 = (SetupItem *)&DAT_0000033e;
        local_4c = (QBasicAtomicInteger<int> *)0x64;
        QVariant::QVariant((QVariant *)&local_40,(QSize *)&local_50);
        (*pcVar12)(this_01,(QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_40,0xd);
        QVariant::~QVariant((QVariant *)&local_40);
        uVar6 = SetupItem::getSetupType(local_58);
        switch(uVar6) {
        case 3:
          SetupItem::getStringId();
          SetupControl::getItemSetting((SetupControl *)&local_40,(QString *)&local_50);
          QVariant::toString();
          QVariant::~QVariant((QVariant *)&local_40);
          QString::~QString((QString *)&local_50);
          local_40 = (int *)0x1;
          uStack_3c = 0x178;
          local_38 = "src/setupviewImpl.cpp";
          local_34 = "void SetupView::initModel()";
          local_30 = "default";
          QMessageLogger::debug();
          pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[setupview]");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"Final node select");
          QDebug::operator<<(pQVar5,(QString *)&local_60);
          QDebug::~QDebug((QDebug *)&local_50);
          local_5c = local_60;
          QtPrivate::RefCount::ref(local_60);
          QSharedPointer<SetupItem>::QSharedPointer
                    ((QSharedPointer<SetupItem> *)&local_40,(QSharedPointer *)&local_58);
          getDesignatedItem((QDebug *)&local_50,this,(QDebug *)&local_5c,
                            (QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_40);
          QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_40);
          QString::~QString((QString *)&local_5c);
          if (local_50 == (SetupItem *)0x0) {
            pcVar12 = *(code **)(*(int *)this_01 + 0xc);
            QVariant::QVariant((QVariant *)&local_40,"Error");
            (*pcVar12)(this_01,(QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_40,0x104);
            QVariant::~QVariant((QVariant *)&local_40);
            local_40 = (int *)0x1;
            uStack_3c = 0x17e;
            local_38 = "src/setupviewImpl.cpp";
            local_34 = "void SetupView::initModel()";
            local_30 = "default";
            QMessageLogger::debug();
            pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&local_5c,"[QT]");
            pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[setupview]");
            pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"\x1b[31m");
            pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"\x1b[1m");
            pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"get select item err.");
            QDebug::operator<<(pQVar5,"\x1b[0m \x1b[2m");
            QDebug::~QDebug((QDebug *)&local_5c);
          }
          else {
            pcVar12 = *(code **)(*(int *)this_01 + 0xc);
            (**(code **)(*(int *)local_50 + 8))((QDebug *)&local_5c);
            QVariant::QVariant((QVariant *)&local_40,(QString *)&local_5c);
            (*pcVar12)(this_01,(QVariant *)&local_40,0x104);
            QVariant::~QVariant((QVariant *)&local_40);
            QString::~QString((QString *)&local_5c);
          }
          QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_50);
          QString::~QString((QString *)&local_60);
          break;
        case 4:
          SetupItem::getStringId();
          SetupControl::getItemSetting((SetupControl *)&local_40,(QString *)&local_50);
          iVar10 = QVariant::toInt((bool *)&local_40);
          QVariant::~QVariant((QVariant *)&local_40);
          QString::~QString((QString *)&local_50);
          local_40 = (int *)0x1;
          uStack_3c = 0x184;
          local_38 = "src/setupviewImpl.cpp";
          local_34 = "void SetupView::initModel()";
          local_30 = "default";
          QMessageLogger::debug();
          pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[setupview]");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"scale node current");
          QDebug::operator<<(pQVar5,iVar10);
          QDebug::~QDebug((QDebug *)&local_50);
          pcVar12 = *(code **)(*(int *)this_01 + 0xc);
          QVariant::QVariant((QVariant *)&local_40,iVar10);
          (*pcVar12)(this_01,(QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_40,0x104);
          QVariant::~QVariant((QVariant *)&local_40);
          pQVar14 = local_54;
          pSVar3 = local_58;
          pcVar12 = *(code **)(*(int *)this_01 + 0xc);
          local_50 = (SetupItem *)0x0;
          local_4c = (QBasicAtomicInteger<int> *)0x0;
          if (local_54 != (QBasicAtomicInteger<int> *)0x0) {
            pQVar1 = local_54 + 4;
            uVar9 = *(uint *)pQVar1;
            while (0 < (int)uVar9) {
              do {
                ExclusiveAccess(pQVar1);
                uVar7 = *(uint *)pQVar1 ^ uVar9;
                bVar4 = uVar7 == 0;
                if (bVar4) {
                  bVar2 = (bool)hasExclusiveAccess(pQVar1);
                  uVar7 = 1;
                  if (bVar2) {
                    uVar7 = 0;
                    *(uint *)pQVar1 = uVar9 + 1;
                  }
                }
              } while (bVar4 && uVar7 == 1);
              if (uVar7 == 0) {
                QBasicAtomicInteger<int>::ref(local_54);
                goto LAB_0006ad0a;
              }
              uVar9 = *(uint *)(local_54 + 4);
            }
          }
          pQVar14 = (QBasicAtomicInteger<int> *)0x0;
LAB_0006ad0a:
          local_50 = pSVar3;
          if ((pQVar14 == (QBasicAtomicInteger<int> *)0x0) || (*(int *)(pQVar14 + 4) == 0)) {
            local_50 = (SetupItem *)0x0;
          }
          bVar4 = local_4c != (QBasicAtomicInteger<int> *)0x0;
          local_4c = pQVar14;
          if (bVar4) {
            FUN_00069e36();
          }
          QVariant::QVariant((QVariant *)&local_40,*(int *)(local_50 + 0x14));
          (*pcVar12)(this_01,(QVariant *)&local_40,0x105);
          QVariant::~QVariant((QVariant *)&local_40);
          QSharedPointer<SetupScaleItem>::~QSharedPointer
                    ((QSharedPointer<SetupScaleItem> *)&local_50);
          break;
        case 5:
          SetupItem::getStringId();
          SetupControl::getItemSetting((SetupControl *)&local_40,(QString *)&local_50);
          bVar4 = (bool)QVariant::toBool();
          QVariant::~QVariant((QVariant *)&local_40);
          QString::~QString((QString *)&local_50);
          local_40 = (int *)0x1;
          uStack_3c = 0x18b;
          local_38 = "src/setupviewImpl.cpp";
          local_34 = "void SetupView::initModel()";
          local_30 = "default";
          QMessageLogger::debug();
          pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[setupview]");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"Onoff state");
          QDebug::operator<<(pQVar5,bVar4);
          QDebug::~QDebug((QDebug *)&local_50);
          pcVar12 = *(code **)(*(int *)this_01 + 0xc);
          QVariant::QVariant((QVariant *)&local_40,bVar4);
          (*pcVar12)(this_01,(QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_40,0x104);
          QVariant::~QVariant((QVariant *)&local_40);
          pcVar12 = *(code **)(*(int *)this_01 + 0xc);
          qSharedPointerCast<SetupOnoffItem,SetupItem>((QSharedPointer *)&local_50);
          (**(code **)(*(int *)local_50 + 0xc))((QDebug *)&local_5c);
          QVariant::QVariant((QVariant *)&local_40,(QString *)&local_5c);
          (*pcVar12)(this_01,(QVariant *)&local_40,0x106);
          QVariant::~QVariant((QVariant *)&local_40);
          QString::~QString((QString *)&local_5c);
          QSharedPointer<SetupOnoffItem>::~QSharedPointer
                    ((QSharedPointer<SetupOnoffItem> *)&local_50);
          pcVar12 = *(code **)(*(int *)this_01 + 0xc);
          qSharedPointerCast<SetupOnoffItem,SetupItem>((QSharedPointer *)&local_50);
          (**(code **)(*(int *)local_50 + 0x10))((QString *)&local_5c);
          QVariant::QVariant((QVariant *)&local_40,(QString *)&local_5c);
          (*pcVar12)(this_01,(QVariant *)&local_40,0x107);
          goto LAB_0006af80;
        case 6:
          pcVar12 = *(code **)(*(int *)this_01 + 0xc);
          QVariant::QVariant((QVariant *)&local_40,"DateTime");
          (*pcVar12)(this_01,(QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_40,0x104);
          QVariant::~QVariant((QVariant *)&local_40);
          local_40 = (int *)0x1;
          uStack_3c = 0x19b;
          local_38 = "src/setupviewImpl.cpp";
          local_34 = "void SetupView::initModel()";
          local_30 = "default";
          QMessageLogger::debug();
          pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[setupview]");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"STypeDisplay");
          QDebug::operator<<(pQVar5,0x104);
          QDebug::~QDebug((QDebug *)&local_50);
          break;
        default:
          local_40 = (int *)0x1;
          uStack_3c = 0x19f;
          local_38 = "src/setupviewImpl.cpp";
          local_34 = "void SetupView::initModel()";
          local_30 = "default";
          QMessageLogger::debug();
          pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[setupview]");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"normal test");
          QDebug::operator<<(pQVar5,0x104);
          QDebug::~QDebug((QDebug *)&local_50);
          if (local_68[1] != 0) {
            SetupItem::getStringId();
            iVar10 = operator==((QString *)&local_40,(QString *)&local_68);
            QString::~QString((QString *)&local_40);
            if (iVar10 != 0) {
              local_40 = (int *)0x1;
              uStack_3c = 0x1a3;
              local_38 = "src/setupviewImpl.cpp";
              local_34 = "void SetupView::initModel()";
              local_30 = "default";
              QMessageLogger::debug();
              pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
              pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[setupview]");
              pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"select option:");
              QTextStream::operator<<(*(QTextStream **)pQVar5,this_01);
              QDebug::maybeSpace(pQVar5);
              QDebug::~QDebug((QDebug *)&local_50);
              local_94 = this_01;
            }
          }
          break;
        case 10:
          SetupItem::getStringId();
          SetupControl::getItemSetting((SetupControl *)&local_40,(QString *)&local_50);
          bVar4 = (bool)QVariant::toBool();
          QVariant::~QVariant((QVariant *)&local_40);
          QString::~QString((QString *)&local_50);
          local_40 = (int *)0x1;
          uStack_3c = 0x193;
          local_38 = "src/setupviewImpl.cpp";
          local_34 = "void SetupView::initModel()";
          local_30 = "default";
          QMessageLogger::debug();
          pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[setupview]");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"Onoff state");
          QDebug::operator<<(pQVar5,bVar4);
          QDebug::~QDebug((QDebug *)&local_50);
          pcVar12 = *(code **)(*(int *)this_01 + 0xc);
          QVariant::QVariant((QVariant *)&local_40,bVar4);
          (*pcVar12)(this_01,(QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_40,0x104);
          QVariant::~QVariant((QVariant *)&local_40);
          pcVar12 = *(code **)(*(int *)this_01 + 0xc);
          qSharedPointerCast<SetupOnoffItem,SetupItem>((QSharedPointer *)&local_50);
          (**(code **)(*(int *)local_50 + 0xc))((QDebug *)&local_5c);
          QVariant::QVariant((QVariant *)&local_40,(QString *)&local_5c);
          (*pcVar12)(this_01,(QVariant *)&local_40,0x106);
          QVariant::~QVariant((QVariant *)&local_40);
          QString::~QString((QString *)&local_5c);
          QSharedPointer<SetupOnoffItem>::~QSharedPointer
                    ((QSharedPointer<SetupOnoffItem> *)&local_50);
          pcVar12 = *(code **)(*(int *)this_01 + 0xc);
          qSharedPointerCast<SetupOnoffItem,SetupItem>((QSharedPointer *)&local_50);
          (**(code **)(*(int *)local_50 + 0x10))((QString *)&local_5c);
          QVariant::QVariant((QVariant *)&local_40,(QString *)&local_5c);
          (*pcVar12)(this_01,(QVariant *)&local_40,0x107);
LAB_0006af80:
          local_8c = (QString *)&local_5c;
          QVariant::~QVariant((QVariant *)&local_40);
          QString::~QString(local_8c);
          QSharedPointer<SetupOnoffItem>::~QSharedPointer
                    ((QSharedPointer<SetupOnoffItem> *)&local_50);
        }
        local_40 = (int *)0x1;
        uStack_3c = 0x1aa;
        local_38 = "src/setupviewImpl.cpp";
        local_34 = "void SetupView::initModel()";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&puStack_64,"[QT]");
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[setupview]");
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,local_9c);
        __aeabi_idivmod(local_9c,5);
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,extraout_r1);
        QDebug::QDebug((QDebug *)&local_5c,pQVar5);
        (**(code **)(*(int *)this_01 + 8))((QString *)&local_50,this_01,0x104);
        ::operator<<((QDebug *)&local_60,(QDebug *)&local_5c,(QString *)&local_50);
        QDebug::~QDebug((QDebug *)&local_60);
        QVariant::~QVariant((QVariant *)&local_50);
        QDebug::~QDebug((QDebug *)&local_5c);
        QDebug::~QDebug((QDebug *)&puStack_64);
        SetupItem::getStringId();
        iVar10 = checkDisableItem(this,(QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_40
                                 );
        QString::~QString((QString *)&local_40);
        if (iVar10 == 0) {
          QStandardItem::setEnabled(SUB41(this_01,0));
        }
        else {
          QStandardItem::setEnabled(SUB41(this_01,0));
          local_40 = (int *)0x1;
          uStack_3c = 0x1ae;
          local_38 = "src/setupviewImpl.cpp";
          local_34 = "void SetupView::initModel()";
          local_30 = "default";
          QMessageLogger::debug();
          pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&local_5c,"[QT]");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[setupview]");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"setdisable");
          SetupItem::getStringId();
          QDebug::operator<<(pQVar5,(QString *)&local_50);
          QString::~QString((QString *)&local_50);
          QDebug::~QDebug((QDebug *)&local_5c);
        }
        pQVar13 = *(QList **)(this + 0x20);
        local_40 = (int *)&QListData::shared_null;
        if (QListData::shared_null < 2) {
          puVar8 = (undefined4 *)QListData::append();
          *puVar8 = this_01;
        }
        else {
          puVar8 = (undefined4 *)
                   QList<QStandardItem*>::detach_helper_grow
                             ((QList<QStandardItem*> *)&local_40,0x7fffffff,1);
          *puVar8 = this_01;
        }
        QStandardItemModel::appendRow(pQVar13);
        QList<QStandardItem*>::~QList((QList<QStandardItem*> *)&local_40);
        local_9c = local_9c + 1;
      }
      if (local_94 != (QStandardItem *)0x0) {
        QStandardItemModel::indexFromItem((QStandardItem *)&local_78);
        *(undefined4 *)(this + 0x24) = local_78;
        *(undefined4 *)(this + 0x28) = uStack_74;
        *(undefined4 *)(this + 0x2c) = uStack_70;
        *(undefined4 *)(this + 0x30) = uStack_6c;
        local_40 = (int *)0x1;
        uStack_3c = 0x1b7;
        local_38 = "src/setupviewImpl.cpp";
        local_34 = "void SetupView::initModel()";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&local_60,"[QT]");
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[setupview]");
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"getoption idx");
        QDebug::QDebug((QDebug *)&local_50,pQVar5);
        ::operator<<((QDebug *)&local_5c,(QString *)&local_50,this + 0x24);
        QDebug::~QDebug((QDebug *)&local_5c);
        QDebug::~QDebug((QDebug *)&local_50);
        QDebug::~QDebug((QDebug *)&local_60);
      }
      QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_58);
    }
  }
  QString::~QString((QString *)&local_68);
  return;
}
