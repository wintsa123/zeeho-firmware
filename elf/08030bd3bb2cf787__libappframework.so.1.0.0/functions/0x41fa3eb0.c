// 功能：调用 ActivityManagerImpl::entryChanged 处理状态变化。
// 名称：run
// 地址：0x41fa3eb0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ImplicitRuleWorkItem::run() */

void __thiscall spappframework::ImplicitRuleWorkItem::run(ImplicitRuleWorkItem *this)

{
  ActivityManagerImpl *pAVar1;
  QDebug *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QMapData<int,QSharedPointer<spappframework::ImplicitRule>> *pQVar7;
  undefined4 uVar8;
  QSharedPointer *pQVar9;
  code *pcVar10;
  QMapData<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> *this_00;
  Autolock aAStack_70 [4];
  QString aQStack_6c [4];
  int local_68;
  QMapData<int,QSharedPointer<spappframework::ImplicitRule>> *local_64;
  int local_60;
  QDebug aQStack_5c [4];
  QDebug aQStack_58 [4];
  QString *local_54 [2];
  ActivityManagerImpl *local_4c;
  int local_48;
  ActivityManagerImpl *local_44 [2];
  ActivityManagerImpl *local_3c;
  int local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QSharedPointer<spappframework::ImplicitRuleManagerImpl>::
  QSharedPointer<spappframework::ImplicitRuleManagerImpl>
            ((QSharedPointer<spappframework::ImplicitRuleManagerImpl> *)local_54,
             (QWeakPointer *)(this + 0xc));
  if (local_54[0] == (QString *)0x0) {
    local_3c = (ActivityManagerImpl *)0x1;
    local_38 = 0xc2;
    local_34 = "core/implicitrulemanager/implicitrulemanager.cpp";
    local_30 = "virtual void spappframework::ImplicitRuleWorkItem::run()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_44,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ImplicitRuleManager");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xc2);
    QDebug::operator<<(pQVar2,"implicit rule manager is null,impossible");
    QDebug::~QDebug((QDebug *)local_44);
    goto LAB_41fa3f3e;
  }
  Autolock::Autolock(aAStack_70,(Mutex *)(local_54[0] + 0x58));
  ImplicitSource::getSource();
  iVar3 = ImplicitSource::getImplicitEvent(*(ImplicitSource **)(this + 4));
  iVar4 = ImplicitSource::getReason(*(ImplicitSource **)(this + 4));
  if (iVar3 == 4) {
    ImplicitSource::getSysEventInfo();
    local_3c = (ActivityManagerImpl *)0x1;
    local_38 = 0xcc;
    local_34 = "core/implicitrulemanager/implicitrulemanager.cpp";
    local_30 = "virtual void spappframework::ImplicitRuleWorkItem::run()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_44,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ImplicitRuleManager");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"PostEvent: eventId ");
    QDebug::operator<<(pQVar2,iVar4);
    QDebug::~QDebug((QDebug *)local_44);
    ActivityManagerImpl::self((ActivityManagerImpl *)local_44);
    local_3c = local_4c;
    local_38 = local_48;
    if (local_48 != 0) {
      FUN_41fa2e38(&local_38);
    }
    ActivityManagerImpl::postEvent(local_44[0],iVar4,(QSharedPointer<SysEvent> *)&local_3c);
    QSharedPointer<SysEvent>::~QSharedPointer((QSharedPointer<SysEvent> *)&local_3c);
    QSharedPointer<spappframework::ActivityManagerImpl>::~QSharedPointer
              ((QSharedPointer<spappframework::ActivityManagerImpl> *)local_44);
    QSharedPointer<SysEvent>::~QSharedPointer((QSharedPointer<SysEvent> *)&local_4c);
  }
  else {
    iVar5 = ImplicitRuleManagerImpl::getSourceIndex(local_54[0]);
    local_68 = ImplicitRuleManagerImpl::generateSourceKey
                         ((ImplicitRuleManagerImpl *)local_54[0],iVar5,iVar3,(uchar)iVar4);
    this_00 = *(QMapData<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> **)
               (local_54[0] + 0x78);
    iVar6 = QMapData<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>>::findNode
                      (this_00,&local_68);
    if (iVar6 == 0) {
      local_3c = (ActivityManagerImpl *)0x1;
      local_38 = 0xd5;
      local_34 = "core/implicitrulemanager/implicitrulemanager.cpp";
      local_30 = "virtual void spappframework::ImplicitRuleWorkItem::run()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_44,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Warning]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ImplicitRuleManager");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xd5);
      QDebug::operator<<(pQVar2,"trigger fail,have no implicit rule that care about it:");
      QDebug::~QDebug((QDebug *)local_44);
      local_3c = (ActivityManagerImpl *)0x1;
      local_38 = 0xd6;
      local_34 = "core/implicitrulemanager/implicitrulemanager.cpp";
      local_30 = "virtual void spappframework::ImplicitRuleWorkItem::run()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_44,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Warning]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ImplicitRuleManager");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xd6);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"source:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_6c);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"event:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"reason:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar4);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"sourceKey:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,local_68);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"sourceIndex:");
      QDebug::operator<<(pQVar2,iVar5);
      QDebug::~QDebug((QDebug *)local_44);
    }
    else {
      local_3c = (ActivityManagerImpl *)&QMapDataBase::shared_null;
      FUN_41fa319e((QMap<int,QSharedPointer<spappframework::ImplicitRule>> *)&local_64,this_00,
                   &local_68,(QSharedPointer<SysEvent> *)&local_3c);
      QMap<int,QSharedPointer<spappframework::ImplicitRule>>::~QMap
                ((QMap<int,QSharedPointer<spappframework::ImplicitRule>> *)&local_3c);
      if (iVar3 == 3) {
        pQVar7 = (QMapData<int,QSharedPointer<spappframework::ImplicitRule>> *)
                 QMap<int,QSharedPointer<spappframework::ImplicitRule>>::begin
                           ((QMap<int,QSharedPointer<spappframework::ImplicitRule>> *)&local_64);
        while (QMap<int,QSharedPointer<spappframework::ImplicitRule>>::detach
                         ((QMap<int,QSharedPointer<spappframework::ImplicitRule>> *)&local_64),
              pQVar7 != local_64 + 8) {
          QSharedPointer<spappframework::ImplicitRule>::QSharedPointer
                    ((QSharedPointer<spappframework::ImplicitRule> *)local_44,
                     (QSharedPointer *)(pQVar7 + 0x10));
          ActivityManagerImpl::self((ActivityManagerImpl *)&local_3c);
          pAVar1 = local_3c;
          ImplicitRule::getTarget();
          uVar8 = ImplicitRule::getValue((ImplicitRule *)local_44[0]);
          ActivityManagerImpl::entryChanged(pAVar1,(QString *)&local_4c,uVar8);
          QString::~QString((QString *)&local_4c);
          QSharedPointer<spappframework::ActivityManagerImpl>::~QSharedPointer
                    ((QSharedPointer<spappframework::ActivityManagerImpl> *)&local_3c);
          QSharedPointer<spappframework::ImplicitRule>::~QSharedPointer
                    ((QSharedPointer<spappframework::ImplicitRule> *)local_44);
          pQVar7 = (QMapData<int,QSharedPointer<spappframework::ImplicitRule>> *)
                   QMapNodeBase::nextNode();
        }
      }
      else if (iVar3 == 2) {
        pQVar7 = (QMapData<int,QSharedPointer<spappframework::ImplicitRule>> *)
                 QMap<int,QSharedPointer<spappframework::ImplicitRule>>::begin
                           ((QMap<int,QSharedPointer<spappframework::ImplicitRule>> *)&local_64);
        while (QMap<int,QSharedPointer<spappframework::ImplicitRule>>::detach
                         ((QMap<int,QSharedPointer<spappframework::ImplicitRule>> *)&local_64),
              pQVar7 != local_64 + 8) {
          QSharedPointer<spappframework::ImplicitRule>::QSharedPointer
                    ((QSharedPointer<spappframework::ImplicitRule> *)local_44,
                     (QSharedPointer *)(pQVar7 + 0x10));
          local_3c = (ActivityManagerImpl *)0x1;
          local_38 = 0xea;
          local_34 = "core/implicitrulemanager/implicitrulemanager.cpp";
          local_30 = "virtual void spappframework::ImplicitRuleWorkItem::run()";
          local_2c = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ImplicitRuleManager");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"stop : ");
          ImplicitRule::getTarget();
          QDebug::operator<<(pQVar2,(QString *)&local_4c);
          QString::~QString((QString *)&local_4c);
          QDebug::~QDebug(aQStack_58);
          ActivityManagerImpl::self((ActivityManagerImpl *)&local_3c);
          pAVar1 = local_3c;
          pcVar10 = *(code **)(*(int *)local_3c + 0x34);
          ImplicitRule::getTarget();
          (*pcVar10)(pAVar1,(QString *)&local_4c);
          QString::~QString((QString *)&local_4c);
          QSharedPointer<spappframework::ActivityManagerImpl>::~QSharedPointer
                    ((QSharedPointer<spappframework::ActivityManagerImpl> *)&local_3c);
          QSharedPointer<spappframework::ImplicitRule>::~QSharedPointer
                    ((QSharedPointer<spappframework::ImplicitRule> *)local_44);
          pQVar7 = (QMapData<int,QSharedPointer<spappframework::ImplicitRule>> *)
                   QMapNodeBase::nextNode();
        }
      }
      else {
        if (iVar3 == 1) {
          local_60 = -1;
          pQVar7 = (QMapData<int,QSharedPointer<spappframework::ImplicitRule>> *)
                   QMap<int,QSharedPointer<spappframework::ImplicitRule>>::begin
                             ((QMap<int,QSharedPointer<spappframework::ImplicitRule>> *)&local_64);
          iVar3 = 9999;
          while (QMap<int,QSharedPointer<spappframework::ImplicitRule>>::detach
                           ((QMap<int,QSharedPointer<spappframework::ImplicitRule>> *)&local_64),
                pQVar7 != local_64 + 8) {
            iVar5 = *(int *)(pQVar7 + 0xc);
            QSharedPointer<spappframework::ImplicitRule>::QSharedPointer
                      ((QSharedPointer<spappframework::ImplicitRule> *)&local_3c,
                       (QSharedPointer *)(pQVar7 + 0x10));
            iVar4 = ImplicitRule::getValue((ImplicitRule *)local_3c);
            if (iVar4 < iVar3) {
              iVar3 = iVar4;
              local_60 = iVar5;
            }
            QSharedPointer<spappframework::ImplicitRule>::~QSharedPointer
                      ((QSharedPointer<spappframework::ImplicitRule> *)&local_3c);
            pQVar7 = (QMapData<int,QSharedPointer<spappframework::ImplicitRule>> *)
                     QMapNodeBase::nextNode();
          }
          if (local_60 != -1) {
            local_3c = (ActivityManagerImpl *)0x0;
            local_38 = 0;
            iVar3 = QMapData<int,QSharedPointer<spappframework::ImplicitRule>>::findNode
                              (local_64,&local_60);
            if (iVar3 == 0) {
              pQVar9 = (QSharedPointer *)&local_3c;
            }
            else {
              pQVar9 = (QSharedPointer *)(iVar3 + 0x10);
            }
            QSharedPointer<spappframework::ImplicitRule>::QSharedPointer
                      ((QSharedPointer<spappframework::ImplicitRule> *)local_44,pQVar9);
            QSharedPointer<spappframework::ImplicitRule>::~QSharedPointer
                      ((QSharedPointer<spappframework::ImplicitRule> *)&local_3c);
            ActivityManagerImpl::self((ActivityManagerImpl *)&local_3c);
            iVar3 = ActivityManagerImpl::getCurActivityPriority();
            QSharedPointer<spappframework::ActivityManagerImpl>::~QSharedPointer
                      ((QSharedPointer<spappframework::ActivityManagerImpl> *)&local_3c);
            iVar4 = ImplicitRule::getValue((ImplicitRule *)local_44[0]);
            local_3c = (ActivityManagerImpl *)0x1;
            if (iVar3 < iVar4) {
              local_38 = 0x108;
              local_34 = "core/implicitrulemanager/implicitrulemanager.cpp";
              local_30 = "virtual void spappframework::ImplicitRuleWorkItem::run()";
              local_2c = "default";
              QMessageLogger::debug();
              pQVar2 = (QDebug *)QDebug::operator<<(aQStack_5c,"[QT]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ImplicitRuleManager");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"priority not enough : source :");
              ImplicitRule::getSource();
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)aQStack_58);
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"  target : ");
              ImplicitRule::getTarget();
              QDebug::operator<<(pQVar2,(QString *)&local_4c);
              QString::~QString((QString *)&local_4c);
              QString::~QString((QString *)aQStack_58);
              QDebug::~QDebug(aQStack_5c);
            }
            else {
              local_38 = 0x105;
              local_34 = "core/implicitrulemanager/implicitrulemanager.cpp";
              local_30 = "virtual void spappframework::ImplicitRuleWorkItem::run()";
              local_2c = "default";
              QMessageLogger::debug();
              pQVar2 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ImplicitRuleManager");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"start : ");
              ImplicitRule::getTarget();
              QDebug::operator<<(pQVar2,(QString *)&local_4c);
              QString::~QString((QString *)&local_4c);
              QDebug::~QDebug(aQStack_58);
              ActivityManagerImpl::self((ActivityManagerImpl *)&local_3c);
              pAVar1 = local_3c;
              pcVar10 = *(code **)(*(int *)local_3c + 0x30);
              ImplicitRule::getTarget();
              uVar8 = ImplicitRule::getParam((ImplicitRule *)local_44[0]);
              (*pcVar10)(pAVar1,(QString *)&local_4c,uVar8);
              QString::~QString((QString *)&local_4c);
              QSharedPointer<spappframework::ActivityManagerImpl>::~QSharedPointer
                        ((QSharedPointer<spappframework::ActivityManagerImpl> *)&local_3c);
            }
            QSharedPointer<spappframework::ImplicitRule>::~QSharedPointer
                      ((QSharedPointer<spappframework::ImplicitRule> *)local_44);
            goto LAB_41fa4464;
          }
          local_3c = (ActivityManagerImpl *)0x1;
          local_38 = 0xfd;
          local_34 = "core/implicitrulemanager/implicitrulemanager.cpp";
          local_30 = "virtual void spappframework::ImplicitRuleWorkItem::run()";
          local_2c = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_44,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Warning]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ImplicitRuleManager");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xfd);
          QDebug::operator<<(pQVar2,"trigger fail,have no target");
        }
        else {
          local_3c = (ActivityManagerImpl *)0x1;
          local_38 = 0x10c;
          local_34 = "core/implicitrulemanager/implicitrulemanager.cpp";
          local_30 = "virtual void spappframework::ImplicitRuleWorkItem::run()";
          local_2c = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_44,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ImplicitRuleManager");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x10c);
          QDebug::operator<<(pQVar2,"invaild implicit event");
        }
        QDebug::~QDebug((QDebug *)local_44);
      }
LAB_41fa4464:
      QMap<int,QSharedPointer<spappframework::ImplicitRule>>::~QMap
                ((QMap<int,QSharedPointer<spappframework::ImplicitRule>> *)&local_64);
    }
  }
  QString::~QString(aQStack_6c);
  Autolock::~Autolock(aAStack_70);
LAB_41fa3f3e:
  QSharedPointer<spappframework::ImplicitRuleManagerImpl>::~QSharedPointer
            ((QSharedPointer<spappframework::ImplicitRuleManagerImpl> *)local_54);
  return;
}
