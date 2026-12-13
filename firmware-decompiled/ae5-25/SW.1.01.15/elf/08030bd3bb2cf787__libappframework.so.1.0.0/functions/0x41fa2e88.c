// 功能：ImplicitRuleManagerImpl：复制 Rule。
// 名称：copyRule
// 地址：0x41fa2e88
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ImplicitRuleManagerImpl::copyRule(spappframework::ImplicitRule&) */

ImplicitRule * spappframework::ImplicitRuleManagerImpl::copyRule(ImplicitRule *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ImplicitRule *pIVar5;
  undefined4 *puVar6;
  ImplicitRule *in_r2;
  QString aQStack_30 [4];
  QString aQStack_2c [8];

  ImplicitRule::getSource();
  uVar1 = ImplicitRule::getImplicitEvent(in_r2);
  uVar2 = ImplicitRule::getReason(in_r2);
  ImplicitRule::getTarget();
  uVar3 = ImplicitRule::getValue(in_r2);
  uVar4 = ImplicitRule::getParam(in_r2);
  pIVar5 = operator_new(0x18);
  ImplicitRule::ImplicitRule(pIVar5,aQStack_30,uVar1,uVar2,aQStack_2c,uVar3,uVar4);
  *(ImplicitRule **)param_1 = pIVar5;
  puVar6 = operator_new(0x10);
  puVar6[3] = pIVar5;
  *(undefined4 **)(param_1 + 4) = puVar6;
  puVar6[2] = QtSharedPointer::
              ExternalRefCountWithCustomDeleter<spappframework::ImplicitRule,QtSharedPointer::NormalDeleter>
              ::deleter;
  *puVar6 = 1;
  puVar6[1] = 1;
  QString::~QString(aQStack_2c);
  QString::~QString(aQStack_30);
  return param_1;
}
