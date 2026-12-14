// 功能：修改隐式规则：加锁后计算来源键与目标索引，在来源键对应的内层 QMap 中查找目标索引，存在则用新规则覆盖并返回 true，否则告警返回 false。
// 名称：changeImplicitRule
// 地址：0x41fa3ce0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ImplicitRuleManagerImpl::changeImplicitRule(int, spappframework::ImplicitRule&)
    */

bool spappframework::ImplicitRuleManagerImpl::changeImplicitRule(int param_1,ImplicitRule *param_2)

{
  int iVar1;
  QDebug *pQVar2;
  bool bVar3;
  QMapData<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> *this;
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

  Autolock::Autolock(aAStack_48,(Mutex *)(param_1 + 0x58));
  local_44 = getSourceKey((ImplicitRuleManagerImpl *)param_1,(int)param_2);
  local_40 = getTargetIndex((ImplicitRuleManagerImpl *)param_1,(int)param_2);
  this = *(QMapData<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> **)(param_1 + 0x78);
  iVar1 = QMapData<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>>::findNode
                    (this,&local_44);
  if (iVar1 == 0) {
    local_34 = (undefined4 *)0x1;
    uStack_30 = 0x53;
    local_2c = "core/implicitrulemanager/implicitrulemanager.cpp";
    local_28 =
    "virtual bool spappframework::ImplicitRuleManagerImpl::changeImplicitRule(int, spappframework::ImplicitRule&)"
    ;
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Warning]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ImplicitRuleManager");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x53);
    QDebug::operator<<(pQVar2,"invaild rule key(source key error), can not change implicit rule");
    bVar3 = false;
    QDebug::~QDebug(aQStack_38);
  }
  else {
    local_34 = &QMapDataBase::shared_null;
    FUN_41fa319e((QMap<int,QSharedPointer<spappframework::ImplicitRule>> *)&local_3c,this,&local_44,
                 (QMap<int,QSharedPointer<spappframework::ImplicitRule>> *)&local_34);
    QMap<int,QSharedPointer<spappframework::ImplicitRule>>::~QMap
              ((QMap<int,QSharedPointer<spappframework::ImplicitRule>> *)&local_34);
    iVar1 = QMapData<int,QSharedPointer<spappframework::ImplicitRule>>::findNode(local_3c,&local_40)
    ;
    bVar3 = iVar1 != 0;
    if (bVar3) {
      copyRule((ImplicitRule *)&local_34);
      QMap<int,QSharedPointer<spappframework::ImplicitRule>>::insert
                ((QMap<int,QSharedPointer<spappframework::ImplicitRule>> *)&local_3c,&local_40,
                 (QSharedPointer *)&local_34);
      QSharedPointer<spappframework::ImplicitRule>::~QSharedPointer
                ((QSharedPointer<spappframework::ImplicitRule> *)&local_34);
    }
    else {
      local_34 = (undefined4 *)0x1;
      uStack_30 = 0x59;
      local_2c = "core/implicitrulemanager/implicitrulemanager.cpp";
      local_28 =
      "virtual bool spappframework::ImplicitRuleManagerImpl::changeImplicitRule(int, spappframework::ImplicitRule&)"
      ;
      local_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Warning]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ImplicitRuleManager");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x59);
      QDebug::operator<<(pQVar2,"invaild rule key(target index error), can not change implicit rule"
                        );
      QDebug::~QDebug(aQStack_38);
    }
    QMap<int,QSharedPointer<spappframework::ImplicitRule>>::~QMap
              ((QMap<int,QSharedPointer<spappframework::ImplicitRule>> *)&local_3c);
  }
  Autolock::~Autolock(aAStack_48);
  return bVar3;
}
