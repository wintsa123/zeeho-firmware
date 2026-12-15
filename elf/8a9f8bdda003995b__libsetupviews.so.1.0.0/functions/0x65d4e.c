// 功能：SetupMenu：初始化 SetupMenu。
// 名称：initSetupMenu
// 地址：0x65d4e
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupMenu::initSetupMenu(QList<QSharedPointer<SetupPage> >) */

void __thiscall SetupMenu::initSetupMenu(SetupMenu *this,QList *param_2)

{
  int iVar1;
  QMapData *pQVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  SetupItem *pSVar7;
  int iVar8;
  int iVar9;
  RefCount *local_4c;
  int local_48 [2];
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 *local_30;
  undefined4 *local_2c;

  DataDefault::getDefault((QHash *)(this + 0xc));
  QList<QSharedPointer<SetupPage>>::QList((QList<QSharedPointer<SetupPage>> *)&local_38,param_2);
  local_34 = 0;
  local_2c = (undefined4 *)(local_38 + 0x10 + *(int *)(local_38 + 0xc) * 4);
  for (local_30 = (undefined4 *)(local_38 + 0x10 + *(int *)(local_38 + 8) * 4);
      (local_34 == 0 && (local_30 != local_2c)); local_30 = local_30 + 1) {
    local_34 = local_34 + 1;
    QSharedPointer<SetupPage>::QSharedPointer
              ((QSharedPointer<SetupPage> *)local_48,(QSharedPointer *)*local_30);
    for (; local_34 != 0; local_34 = local_34 + -1) {
      if (local_48[0] != 0) {
        SetupItem::getStringId();
        if (1 < **(uint **)(this + 8)) {
          pQVar2 = (QMapData *)QMapDataBase::createData();
          if (*(QMapNode<QString,QSharedPointer<SetupPage>> **)(*(int *)(this + 8) + 0xc) !=
              (QMapNode<QString,QSharedPointer<SetupPage>> *)0x0) {
            puVar3 = (uint *)QMapNode<QString,QSharedPointer<SetupPage>>::copy
                                       (*(QMapNode<QString,QSharedPointer<SetupPage>> **)
                                         (*(int *)(this + 8) + 0xc),pQVar2);
            uVar4 = *puVar3;
            *(uint **)(pQVar2 + 0xc) = puVar3;
            *puVar3 = uVar4 & 3 | (uint)(pQVar2 + 8);
          }
          iVar6 = QtPrivate::RefCount::deref(*(RefCount **)(this + 8));
          if (iVar6 == 0) {
            QMapData<QString,QSharedPointer<SetupPage>>::destroy
                      (*(QMapData<QString,QSharedPointer<SetupPage>> **)(this + 8));
          }
          *(QMapData **)(this + 8) = pQVar2;
          QMapDataBase::recalcMostLeftNode();
        }
        iVar6 = 0;
        iVar1 = *(int *)(*(int *)(this + 8) + 0xc);
        iVar9 = *(int *)(this + 8) + 8;
        while (iVar8 = iVar1, iVar8 != 0) {
          iVar1 = operator<((QString *)(iVar8 + 0xc),(QString *)&local_4c);
          if (iVar1 == 0) {
            iVar1 = *(int *)(iVar8 + 4);
            iVar6 = iVar8;
          }
          else {
            iVar1 = *(int *)(iVar8 + 8);
          }
          iVar9 = iVar8;
        }
        if ((iVar6 == 0) ||
           (iVar1 = operator<((QString *)&local_4c,(QString *)(iVar6 + 0xc)), iVar1 != 0)) {
          iVar6 = QMapDataBase::createNode
                            (*(int *)(this + 8),0x18,(QMapNodeBase *)0x4,SUB41(iVar9,0));
          *(RefCount **)(iVar6 + 0xc) = local_4c;
          QtPrivate::RefCount::ref(local_4c);
          QSharedPointer<SetupPage>::QSharedPointer
                    ((QSharedPointer<SetupPage> *)(iVar6 + 0x10),(QSharedPointer *)local_48);
        }
        else {
          QSharedPointer<SetupPage>::QSharedPointer
                    ((QSharedPointer<SetupPage> *)&local_40,(QSharedPointer *)local_48);
          iVar1 = *(int *)(iVar6 + 0x14);
          *(int *)(iVar6 + 0x14) = local_3c;
          uVar5 = *(undefined4 *)(iVar6 + 0x10);
          *(undefined4 *)(iVar6 + 0x10) = local_40;
          local_40 = uVar5;
          local_3c = iVar1;
          QSharedPointer<SetupPage>::~QSharedPointer((QSharedPointer<SetupPage> *)&local_40);
        }
        QString::~QString((QString *)&local_4c);
        pSVar7 = *(SetupItem **)this;
        local_40 = *(undefined4 *)(local_48[0] + 4);
        local_3c = *(int *)(local_48[0] + 8);
        if (local_3c != 0) {
          FUN_00065494(&local_3c);
        }
        SetupItem::addSubItem(pSVar7,(QSharedPointer<SetupPage> *)&local_40);
        if (local_3c != 0) {
          FUN_00065818();
        }
      }
    }
    QSharedPointer<SetupPage>::~QSharedPointer((QSharedPointer<SetupPage> *)local_48);
  }
  local_34 = local_34 + 1;
  QList<QSharedPointer<SetupPage>>::~QList((QList<QSharedPointer<SetupPage>> *)&local_38);
  return;
}
