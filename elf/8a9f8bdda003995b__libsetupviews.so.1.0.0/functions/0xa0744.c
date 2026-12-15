// 功能：SmartPhoneListView：显示 HelpViewForDisButton。
// 名称：showHelpViewForDisButton
// 地址：0xa0744
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SmartPhoneListView::showHelpViewForDisButton(QStandardItem*) */

void __thiscall
SmartPhoneListView::showHelpViewForDisButton(SmartPhoneListView *this,QStandardItem *param_1)

{
  undefined4 uVar1;
  ComDialog *pCVar2;
  int iVar3;
  int iVar4;
  undefined4 local_58;
  RefCount *local_54;
  RefCount *local_50;
  int *local_4c [2];
  undefined4 *local_44;
  undefined4 *puStack_40;
  undefined4 *local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  if ((param_1 != (QStandardItem *)0x0) && (*(int *)(this + 0x1c) != 0)) {
    (**(code **)(*(int *)param_1 + 8))((QVariant *)&local_38,param_1,0x106);
    local_58 = QVariant::toInt((bool *)&local_38);
    QVariant::~QVariant((QVariant *)&local_38);
    (**(code **)(*(int *)param_1 + 8))((QVariant *)&local_38,param_1,0x107);
    uVar1 = QVariant::toInt((bool *)&local_38);
    QVariant::~QVariant((QVariant *)&local_38);
    (**(code **)(**(int **)(this + 0x1c) + 0x3c))
              ((QSharedPointer<QList<SmartPhoneManager::SPhoneType>> *)local_4c,
               *(int **)(this + 0x1c),local_58,uVar1);
    if (local_4c[0] != (int *)0x0) {
      local_54 = (RefCount *)&QArrayData::shared_null;
      local_44 = &QArrayData::shared_null;
      puStack_40 = &QArrayData::shared_null;
      local_3c = &QArrayData::shared_null;
      tr((char *)&local_38,"Do you want to turn off the following item(s)\nto turn on this ?\n",0);
      QString::append((QString *)&local_54);
      QString::~QString((QString *)&local_38);
      iVar4 = 0;
      while( true ) {
        iVar3 = *local_4c[0];
        if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) <= iVar4) break;
        local_58 = **(undefined4 **)(iVar3 + (*(int *)(iVar3 + 8) + iVar4) * 4 + 0x10);
        iVar3 = QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::contains
                          ((QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>
                            *)(this + 0x20),(SPhoneType *)&local_58);
        if (iVar3 != 0) {
          QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::value
                    ((SPhoneType *)&local_38);
          SmartPhoneDisp_t::operator=((SmartPhoneDisp_t *)&local_44,(SmartPhoneDisp_t *)&local_38);
          SmartPhoneDisp_t::~SmartPhoneDisp_t((SmartPhoneDisp_t *)&local_38);
          QString::append((QString *)&local_54);
          QString::append((QString *)&local_54,"\n");
        }
        iVar4 = iVar4 + 1;
      }
      *(QStandardItem **)(this + 0x58) = param_1;
      spappframework::UIManager::getDeskTopRect();
      local_50 = local_54;
      QtPrivate::RefCount::ref(local_54);
      uVar1 = spappframework::UIManager::getUIHerarchy(0);
      pCVar2 = operator_new(0x1c);
      ComDialog::ComDialog
                (pCVar2,local_38,uStack_34,uStack_30,local_2c,(QString *)&local_50,2,uVar1);
      *(ComDialog **)(this + 0x60) = pCVar2;
      QString::~QString((QString *)&local_50);
      QWidget::show();
      QObject::connect((QString *)&local_50,*(undefined4 *)(this + 0x60),"2dialogClicked(bool)",this
                       ,"1exitHelpViewForDisableButton(bool)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_50);
      QObject::connect((QVariant *)&local_38,*(undefined4 *)(this + 0x60),
                       "2btnClicked(ComDialog::BtnId)",this,
                       "1changeDisableButtonState(ComDialog::BtnId)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_38);
      SmartPhoneDisp_t::~SmartPhoneDisp_t((SmartPhoneDisp_t *)&local_44);
      QString::~QString((QString *)&local_54);
    }
    QSharedPointer<QList<SmartPhoneManager::SPhoneType>>::~QSharedPointer
              ((QSharedPointer<QList<SmartPhoneManager::SPhoneType>> *)local_4c);
  }
  return;
}
