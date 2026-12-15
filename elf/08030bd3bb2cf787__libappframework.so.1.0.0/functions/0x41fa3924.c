// 功能：ImplicitRuleManagerImpl：注册 ImplicitRule。
// 名称：registerImplicitRule
// 地址：0x41fa3924
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ImplicitRuleManagerImpl::registerImplicitRule(spappframework::ImplicitRule&) */

undefined4 __thiscall
spappframework::ImplicitRuleManagerImpl::registerImplicitRule
          (ImplicitRuleManagerImpl *this,ImplicitRule *param_1)

{
  uchar uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  QDebug *pQVar5;
  QMapData<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> *this_00;
  QMap<int,QSharedPointer<spappframework::ImplicitRule>> *this_01;
  Autolock aAStack_58 [4];
  QString aQStack_54 [4];
  QString aQStack_50 [4];
  int local_4c;
  int local_48;
  QMapData<int,QSharedPointer<spappframework::ImplicitRule>> *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  Autolock::Autolock(aAStack_58,(Mutex *)(this + 0x58));
  ImplicitRule::getSource();
  ImplicitRule::getTarget();
  iVar2 = ImplicitRule::getImplicitEvent(param_1);
  uVar1 = ImplicitRule::getReason(param_1);
  iVar3 = getSourceIndex((QString *)this);
  local_4c = getTargetIndex((QString *)this);
  local_48 = generateSourceKey(this,iVar3,iVar2,uVar1);
  uVar4 = generateRuleKey(this,local_48,local_4c);
  this_00 = *(QMapData<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> **)(this + 0x78);
  iVar2 = QMapData<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>>::findNode
                    (this_00,&local_48);
  if (iVar2 == 0) {
    this_01 = (QMap<int,QSharedPointer<spappframework::ImplicitRule>> *)&local_40;
    local_40 = &QMapDataBase::shared_null;
    copyRule((ImplicitRule *)&local_3c);
    QMap<int,QSharedPointer<spappframework::ImplicitRule>>::insert
              (this_01,&local_4c,(QSharedPointer *)&local_3c);
    QMap<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>>::insert
              ((QMap<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> *)(this + 0x78),
               &local_48,(QMap *)this_01);
  }
  else {
    this_01 = (QMap<int,QSharedPointer<spappframework::ImplicitRule>> *)&local_44;
    local_3c = &QMapDataBase::shared_null;
    FUN_41fa319e(this_01,this_00,&local_48,
                 (QMap<int,QSharedPointer<spappframework::ImplicitRule>> *)&local_3c);
    QMap<int,QSharedPointer<spappframework::ImplicitRule>>::~QMap
              ((QMap<int,QSharedPointer<spappframework::ImplicitRule>> *)&local_3c);
    iVar2 = QMapData<int,QSharedPointer<spappframework::ImplicitRule>>::findNode(local_44,&local_4c)
    ;
    if (iVar2 != 0) {
      local_3c = (undefined4 *)0x1;
      uStack_38 = 0x29;
      local_34 = "core/implicitrulemanager/implicitrulemanager.cpp";
      local_30 =
      "virtual int spappframework::ImplicitRuleManagerImpl::registerImplicitRule(spappframework::ImplicitRule&)"
      ;
      local_2c = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[Warning]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"ImplicitRuleManager");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"line:");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x29);
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"implicit rule already registered,targetIndex:");
      QDebug::operator<<(pQVar5,local_4c);
      QDebug::~QDebug((QDebug *)&local_40);
      goto LAB_41fa3a3a;
    }
    copyRule((ImplicitRule *)&local_3c);
    QMap<int,QSharedPointer<spappframework::ImplicitRule>>::insert
              (this_01,&local_4c,(QSharedPointer *)&local_3c);
    QMap<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>>::insert
              ((QMap<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> *)(this + 0x78),
               &local_48,(QMap *)this_01);
  }
  QSharedPointer<spappframework::ImplicitRule>::~QSharedPointer
            ((QSharedPointer<spappframework::ImplicitRule> *)&local_3c);
LAB_41fa3a3a:
  QMap<int,QSharedPointer<spappframework::ImplicitRule>>::~QMap(this_01);
  QString::~QString(aQStack_50);
  QString::~QString(aQStack_54);
  Autolock::~Autolock(aAStack_58);
  return uVar4;
}
