// 功能：通过过程链接表转发对 QSharedPointer::QSharedPointer 的调用。
// 名称：QSharedPointer<spappframework::ImplicitRuleManagerImpl>
// 地址：0x41f970b0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QSharedPointer<spappframework::ImplicitRuleManagerImpl>::
QSharedPointer<spappframework::ImplicitRuleManagerImpl>
          (QSharedPointer<spappframework::ImplicitRuleManagerImpl> *this,QWeakPointer *param_1)

{
  QSharedPointer<spappframework::ImplicitRuleManagerImpl>(this,param_1);
  return;
}
