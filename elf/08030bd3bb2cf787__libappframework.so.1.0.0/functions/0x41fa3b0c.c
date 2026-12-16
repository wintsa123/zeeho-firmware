// 功能：ImplicitRuleManagerImpl：注销 ImplicitRule。
// 名称：unregisterImplicitRule
// 地址：0x41fa3b0c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ImplicitRuleManagerImpl::unregisterImplicitRule(int) */

undefined4 __thiscall
spappframework::ImplicitRuleManagerImpl::unregisterImplicitRule
          (ImplicitRuleManagerImpl *this,int param_1)

{
  QMapData<int,QSharedPointer<spappframework::ImplicitRule>> *pQVar1;
  int iVar2;
  QDebug *pQVar3;
  undefined4 uVar4;
  QMapData<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> *this_00;
  Autolock aAStack_48 [4];
  int local_44;
  int local_40;
  QMapData<int,QSharedPointer<spappframework::ImplicitRule>> *local_3c;
  QDebug aQStack_38 [4];
  undefined4 *local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  Autolock::Autolock(aAStack_48,(Mutex *)(this + 0x58));
  local_44 = getSourceKey(this,param_1);
  local_40 = getTargetIndex(this,param_1);
  this_00 = *(QMapData<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> **)(this + 0x78);
  iVar2 = QMapData<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>>::findNode
                    (this_00,&local_44);
  if (iVar2 == 0) {
    local_34 = (undefined4 *)0x1;
    uStack_30 = 0x3f;
    local_2c = "core/implicitrulemanager/implicitrulemanager.cpp";
    local_28 = "virtual bool spappframework::ImplicitRuleManagerImpl::unregisterImplicitRule(int)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Warning]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"ImplicitRuleManager");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x3f);
    QDebug::operator<<(pQVar3,"implicit rule already unregistered,source key error");
    uVar4 = 0;
    QDebug::~QDebug(aQStack_38);
  }
  else {
    local_34 = &QMapDataBase::shared_null;
    FUN_41fa319e((QMap<int,QSharedPointer<spappframework::ImplicitRule>> *)&local_3c,this_00,
                 &local_44,(QMap<int,QSharedPointer<spappframework::ImplicitRule>> *)&local_34);
    QMap<int,QSharedPointer<spappframework::ImplicitRule>>::~QMap
              ((QMap<int,QSharedPointer<spappframework::ImplicitRule>> *)&local_34);
    iVar2 = QMapData<int,QSharedPointer<spappframework::ImplicitRule>>::findNode(local_3c,&local_40)
    ;
    if (iVar2 == 0) {
      local_34 = (undefined4 *)0x1;
      uStack_30 = 0x45;
      local_2c = "core/implicitrulemanager/implicitrulemanager.cpp";
      local_28 = "virtual bool spappframework::ImplicitRuleManagerImpl::unregisterImplicitRule(int)"
      ;
      local_24 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Warning]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"ImplicitRuleManager");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x45);
      QDebug::operator<<(pQVar3,"implicit rule already unregistered,target index error");
      uVar4 = 0;
      QDebug::~QDebug(aQStack_38);
    }
    else {
      QMap<int,QSharedPointer<spappframework::ImplicitRule>>::detach
                ((QMap<int,QSharedPointer<spappframework::ImplicitRule>> *)&local_3c);
      while( true ) {
        pQVar1 = local_3c;
        iVar2 = QMapData<int,QSharedPointer<spappframework::ImplicitRule>>::findNode
                          (local_3c,&local_40);
        if (iVar2 == 0) break;
        QSharedPointer<spappframework::ImplicitRule>::~QSharedPointer
                  ((QSharedPointer<spappframework::ImplicitRule> *)(iVar2 + 0x10));
        QMapDataBase::freeNodeAndRebalance((QMapNodeBase *)pQVar1);
      }
      uVar4 = 1;
    }
    QMap<int,QSharedPointer<spappframework::ImplicitRule>>::~QMap
              ((QMap<int,QSharedPointer<spappframework::ImplicitRule>> *)&local_3c);
  }
  Autolock::~Autolock(aAStack_48);
  return uVar4;
}
