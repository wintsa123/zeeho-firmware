// 功能：隐式规则触发器回调：取 ImplicitRuleManagerImpl 单例，存在则把规则触发参数转交其 trigger 处理并返回 0，单例为空返回 -1。
// 名称：trigger
// 地址：0x41fa4780
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ImplicitRuleTriggerImpl::trigger(QSharedPointer<spappframework::ImplicitSource>&)
    */

undefined4 __thiscall
spappframework::ImplicitRuleTriggerImpl::trigger
          (ImplicitRuleTriggerImpl *this,QSharedPointer *param_1)

{
  undefined4 uVar1;

  ImplicitRuleManagerImpl::self();
  if (this == (ImplicitRuleTriggerImpl *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    ImplicitRuleManagerImpl::trigger((ImplicitRuleManagerImpl *)this,param_1);
    uVar1 = 0;
  }
  if (param_1 != (QSharedPointer *)0x0) {
    FUN_41fa475a();
  }
  return uVar1;
}
