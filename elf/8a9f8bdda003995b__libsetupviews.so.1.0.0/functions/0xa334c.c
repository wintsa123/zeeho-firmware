// 功能：SmartPhoneListView：更新 模型。
// 名称：updateModel
// 地址：0xa334c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SmartPhoneListView::updateModel() */

void __thiscall SmartPhoneListView::updateModel(SmartPhoneListView *this)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  QStandardItem *pQVar4;
  OnoffHelpWidget *this_00;
  int *piVar5;
  QDebug *pQVar6;
  QSharedPointer *pQVar7;
  undefined4 *puVar8;
  int iVar9;
  QModelIndex *pQVar10;
  undefined4 uVar11;
  code *pcVar12;
  int iVar13;
  int local_b4;
  QMapData<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>> *local_90;
  undefined4 local_8c;
  int local_88;
  QDebug aQStack_84 [4];
  QDebug aQStack_80 [4];
  Connection aCStack_7c [4];
  Connection aCStack_78 [4];
  undefined4 *local_74;
  int local_70 [2];
  int local_68 [2];
  int local_60;
  int local_5c;
  int iStack_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  if ((*(int *)(this + 0x18) != 0) && (*(int **)(this + 0x1c) != (int *)0x0)) {
    (**(code **)(**(int **)(this + 0x1c) + 0x34))((QMap *)&local_90);
    QWidget::setUpdatesEnabled(SUB41(this,0));
    local_70[0] = 0;
    local_70[1] = 0;
    local_38 = (char *)0x0;
    local_34 = (char *)0x0;
    local_40 = 0xffffffff;
    uStack_3c = 0xffffffff;
    iVar3 = (**(code **)(**(int **)(this + 0x18) + 0x3c))
                      (*(int **)(this + 0x18),(QVariant *)&local_40);
    if (iVar3 < *(int *)(local_90 + 4)) {
      local_74 = &QListData::shared_null;
      QMapIterator<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>::
      QMapIterator((QMapIterator<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>
                    *)&local_60,(QMap *)&local_90);
      local_40 = 0xffffffff;
      uStack_3c = 0xffffffff;
      local_38 = (char *)0x0;
      local_34 = (char *)0x0;
      iVar3 = (**(code **)(**(int **)(this + 0x18) + 0x3c))
                        (*(int **)(this + 0x18),(QVariant *)&local_40);
      for (iVar9 = 0; iVar9 < iVar3; iVar9 = iVar9 + 1) {
        pQVar10 = *(QModelIndex **)(this + 0x18);
        local_48 = 0;
        uStack_44 = 0;
        local_50 = 0xffffffff;
        uStack_4c = 0xffffffff;
        (**(code **)(*(int *)pQVar10 + 0x30))
                  ((QVariant *)&local_40,pQVar10,iVar9,0,(SPhoneType *)&local_50);
        piVar5 = (int *)QStandardItemModel::itemFromIndex(pQVar10);
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 8))((QVariant *)&local_40,piVar5,0x106);
          local_50 = QVariant::toInt((bool *)&local_40);
          QList<SmartPhoneManager::SPhoneType>::append
                    ((QList<SmartPhoneManager::SPhoneType> *)&local_74,(SPhoneType *)&local_50);
          QVariant::~QVariant((QVariant *)&local_40);
        }
      }
LAB_000a33e6:
      iVar9 = local_5c;
      if (local_5c != local_60 + 8) {
        local_5c = QMapNodeBase::nextNode();
        iStack_58 = iVar9;
        iVar13 = *(int *)(iVar9 + 0xc);
        QSharedPointer<SmartPhoneManager::SPhoneInfo>::operator=
                  ((QSharedPointer<SmartPhoneManager::SPhoneInfo> *)local_70,
                   (QSharedPointer *)(iVar9 + 0x10));
        puVar8 = local_74 + local_74[3] + 4;
        do {
          if (local_74 + local_74[2] + 4 == puVar8) {
            if (local_70[0] != 0) {
              QSharedPointer<SmartPhoneManager::SPhoneInfo>::QSharedPointer
                        ((QSharedPointer<SmartPhoneManager::SPhoneInfo> *)&local_40,
                         (QSharedPointer *)local_70);
              insertModel(this,(QVariant *)&local_40);
              QSharedPointer<SmartPhoneManager::SPhoneInfo>::~QSharedPointer
                        ((QSharedPointer<SmartPhoneManager::SPhoneInfo> *)&local_40);
            }
            break;
          }
          puVar8 = puVar8 + -1;
        } while (iVar13 != *(int *)*puVar8);
        goto LAB_000a33e6;
      }
      while( true ) {
        local_40 = 0xffffffff;
        uStack_3c = 0xffffffff;
        local_38 = (char *)0x0;
        local_34 = (char *)0x0;
        iVar9 = (**(code **)(**(int **)(this + 0x18) + 0x3c))
                          (*(int **)(this + 0x18),(QVariant *)&local_40);
        if (iVar9 <= iVar3) break;
        pQVar4 = (QStandardItem *)QStandardItemModel::item(*(int *)(this + 0x18),iVar3);
        if (pQVar4 != (QStandardItem *)0x0) {
          local_40 = 0xffffffff;
          uStack_3c = 0xffffffff;
          local_38 = (char *)0x0;
          local_34 = (char *)0x0;
          (**(code **)(**(int **)(this + 0x18) + 0x30))
                    ((QWidget *)&local_50,*(int **)(this + 0x18),iVar3,0,(QVariant *)&local_40);
          bVar1 = (bool)QStandardItem::isEnabled();
          (**(code **)(*(int *)pQVar4 + 8))((QVariant *)&local_40,pQVar4,0x104);
          bVar2 = (bool)QVariant::toBool();
          this_00 = operator_new(0x20);
          OnoffHelpWidget::OnoffHelpWidget(this_00,bVar2,bVar1,pQVar4,(QWidget *)this);
          QVariant::~QVariant((QVariant *)&local_40);
          QObject::installEventFilter((QObject *)this_00);
          QObject::connect(aCStack_7c,this_00,"2settingChanged(QStandardItem *, QVariant)",this,
                           "1specialItemClicked(QStandardItem *, QVariant)",0);
          QMetaObject::Connection::~Connection(aCStack_7c);
          QObject::connect(aCStack_78,this_00,"2helpIconClicked(QStandardItem *)",this,
                           "1showHelpView(QStandardItem *)",0);
          QMetaObject::Connection::~Connection(aCStack_78);
          QObject::connect((Connection *)local_68,this_00,"2disableIconClicked(QStandardItem *)",
                           this,"1showHelpViewForDisButton(QStandardItem *)",0);
          QMetaObject::Connection::~Connection((Connection *)local_68);
          QObject::connect((QVariant *)&local_40,this,
                           "2specialItemDataChanged(QStandardItem *, QVariant, bool)",this_00,
                           "1itemDataChanged(QStandardItem *, QVariant, bool)",0);
          QMetaObject::Connection::~Connection((Connection *)&local_40);
          QAbstractItemView::setIndexWidget((QModelIndex *)this,(QWidget *)&local_50);
        }
        iVar3 = iVar3 + 1;
      }
      QMap<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>::~QMap
                ((QMap<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>
                  *)&local_60);
      QList<SmartPhoneManager::SPhoneType>::~QList
                ((QList<SmartPhoneManager::SPhoneType> *)&local_74);
    }
    local_b4 = 0;
    while( true ) {
      local_40 = 0xffffffff;
      uStack_3c = 0xffffffff;
      local_38 = (char *)0x0;
      local_34 = (char *)0x0;
      iVar3 = (**(code **)(**(int **)(this + 0x18) + 0x3c))
                        (*(int **)(this + 0x18),(QVariant *)&local_40);
      if (iVar3 <= local_b4) break;
      pQVar10 = *(QModelIndex **)(this + 0x18);
      local_50 = 0xffffffff;
      uStack_4c = 0xffffffff;
      local_48 = 0;
      uStack_44 = 0;
      (**(code **)(*(int *)pQVar10 + 0x30))
                ((QVariant *)&local_40,pQVar10,local_b4,0,
                 (QSharedPointer<SmartPhoneManager::SPhoneInfo> *)&local_50);
      piVar5 = (int *)QStandardItemModel::itemFromIndex(pQVar10);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))((QVariant *)&local_40,piVar5,0x106);
        local_8c = QVariant::toInt((bool *)&local_40);
        QVariant::~QVariant((QVariant *)&local_40);
        (**(code **)(*piVar5 + 8))((QVariant *)&local_40,piVar5,0x107);
        local_88 = QVariant::toInt((bool *)&local_40);
        QVariant::~QVariant((QVariant *)&local_40);
        local_68[0] = 0;
        local_68[1] = 0;
        local_50 = 0;
        uStack_4c = 0;
        if (local_88 == 0x100000) {
          iVar3 = QMapData<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>
                  ::findNode(local_90,(SPhoneType *)&local_8c);
          if (iVar3 == 0) {
            pQVar7 = (QSharedPointer *)&local_50;
          }
          else {
            pQVar7 = (QSharedPointer *)(iVar3 + 0x10);
          }
          QSharedPointer<SmartPhoneManager::SPhoneInfo>::QSharedPointer
                    ((QSharedPointer<SmartPhoneManager::SPhoneInfo> *)&local_40,pQVar7);
          QSharedPointer<SmartPhoneManager::SPhoneInfo>::operator=
                    ((QSharedPointer<SmartPhoneManager::SPhoneInfo> *)local_68,
                     (QSharedPointer *)&local_40);
          QSharedPointer<SmartPhoneManager::SPhoneInfo>::~QSharedPointer
                    ((QSharedPointer<SmartPhoneManager::SPhoneInfo> *)&local_40);
          QSharedPointer<SmartPhoneManager::SPhoneInfo>::~QSharedPointer
                    ((QSharedPointer<SmartPhoneManager::SPhoneInfo> *)&local_50);
          uVar11 = 0x100000;
        }
        else {
          iVar3 = QMapData<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>
                  ::findNode(local_90,(SPhoneType *)&local_88);
          if (iVar3 == 0) {
            pQVar7 = (QSharedPointer *)&local_50;
          }
          else {
            pQVar7 = (QSharedPointer *)(iVar3 + 0x10);
          }
          QSharedPointer<SmartPhoneManager::SPhoneInfo>::QSharedPointer
                    ((QSharedPointer<SmartPhoneManager::SPhoneInfo> *)&local_40,pQVar7);
          QSharedPointer<SmartPhoneManager::SPhoneInfo>::operator=
                    ((QSharedPointer<SmartPhoneManager::SPhoneInfo> *)local_68,
                     (QSharedPointer *)&local_40);
          QSharedPointer<SmartPhoneManager::SPhoneInfo>::~QSharedPointer
                    ((QSharedPointer<SmartPhoneManager::SPhoneInfo> *)&local_40);
          QSharedPointer<SmartPhoneManager::SPhoneInfo>::~QSharedPointer
                    ((QSharedPointer<SmartPhoneManager::SPhoneInfo> *)&local_50);
          uVar11 = local_8c;
        }
        if (local_68[0] != 0) {
          iVar9 = SmartPhoneManager::SPhoneInfo::getSPhoneState(local_68[0],uVar11);
          (**(code **)(*piVar5 + 8))((QVariant *)&local_40,piVar5,0x104);
          iVar3 = QVariant::toBool();
          QVariant::~QVariant((QVariant *)&local_40);
          if (iVar9 != iVar3) {
            pcVar12 = *(code **)(*piVar5 + 0xc);
            bVar1 = (bool)SmartPhoneManager::SPhoneInfo::getSPhoneState(local_68[0],uVar11);
            QVariant::QVariant((QVariant *)&local_40,bVar1);
            (*pcVar12)(piVar5,(QVariant *)&local_40,0x104);
            QVariant::~QVariant((QVariant *)&local_40);
            local_40 = 1;
            uStack_3c = 0x2bf;
            local_38 = "src/extendedview/smartphonelistview/smartphonelistview.cpp";
            local_34 = "void SmartPhoneListView::updateModel()";
            local_30 = "default";
            QMessageLogger::debug();
            pQVar6 = (QDebug *)QDebug::operator<<(aQStack_84,"reset ");
            QDebug::QDebug(aQStack_80,pQVar6);
            (**(code **)(*piVar5 + 8))((QVariant *)&local_60,piVar5,0x102);
            ::operator<<((QDebug *)aCStack_7c,aQStack_80,(QVariant *)&local_60);
            pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)aCStack_7c," state to ");
            QDebug::QDebug((QDebug *)aCStack_78,pQVar6);
            (**(code **)(*piVar5 + 8))
                      ((QSharedPointer<SmartPhoneManager::SPhoneInfo> *)&local_50,piVar5,0x104);
            ::operator<<((QDebug *)&local_74,(QDebug *)aCStack_78,
                         (QSharedPointer<SmartPhoneManager::SPhoneInfo> *)&local_50);
            QDebug::~QDebug((QDebug *)&local_74);
            QVariant::~QVariant((QVariant *)&local_50);
            QDebug::~QDebug((QDebug *)aCStack_78);
            QDebug::~QDebug((QDebug *)aCStack_7c);
            QVariant::~QVariant((QVariant *)&local_60);
            QDebug::~QDebug(aQStack_80);
            QDebug::~QDebug(aQStack_84);
          }
        }
        iVar3 = SmartPhoneManager::SPhoneInfo::isEnable(local_68[0],uVar11);
        iVar9 = QStandardItem::isEnabled();
        if (iVar3 != iVar9) {
          QStandardItem::setEnabled(SUB41(piVar5,0));
        }
        local_40 = 1;
        uStack_3c = 0x2cd;
        local_38 = "src/extendedview/smartphonelistview/smartphonelistview.cpp";
        local_34 = "void SmartPhoneListView::updateModel()";
        local_30 = "default";
        QMessageLogger::debug();
        (**(code **)(*piVar5 + 8))((QVariant *)&local_60,piVar5,0x102);
        ::operator<<((QDebug *)aCStack_7c,aQStack_80,(QVariant *)&local_60);
        pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)aCStack_7c,"update get:");
        QDebug::QDebug((QDebug *)aCStack_78,pQVar6);
        (**(code **)(*piVar5 + 8))
                  ((QSharedPointer<SmartPhoneManager::SPhoneInfo> *)&local_50,piVar5,0x104);
        ::operator<<((QDebug *)&local_74,(QDebug *)aCStack_78,
                     (QSharedPointer<SmartPhoneManager::SPhoneInfo> *)&local_50);
        pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_74," en:");
        bVar1 = (bool)QStandardItem::isEnabled();
        QDebug::operator<<(pQVar6,bVar1);
        QDebug::~QDebug((QDebug *)&local_74);
        QVariant::~QVariant((QVariant *)&local_50);
        QDebug::~QDebug((QDebug *)aCStack_78);
        QDebug::~QDebug((QDebug *)aCStack_7c);
        QVariant::~QVariant((QVariant *)&local_60);
        QDebug::~QDebug(aQStack_80);
        QSharedPointer<SmartPhoneManager::SPhoneInfo>::~QSharedPointer
                  ((QSharedPointer<SmartPhoneManager::SPhoneInfo> *)local_68);
      }
      local_b4 = local_b4 + 1;
    }
    QWidget::setUpdatesEnabled(SUB41(this,0));
    QSharedPointer<SmartPhoneManager::SPhoneInfo>::~QSharedPointer
              ((QSharedPointer<SmartPhoneManager::SPhoneInfo> *)local_70);
    QMap<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>::~QMap
              ((QMap<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>> *)
               &local_90);
  }
  return;
}
