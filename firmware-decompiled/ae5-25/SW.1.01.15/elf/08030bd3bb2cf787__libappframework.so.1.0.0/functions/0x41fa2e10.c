// 功能：ImplicitRuleManagerImpl：读取 SourceKey。
// 名称：getSourceKey
// 地址：0x41fa2e10
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ImplicitRuleManagerImpl::getSourceKey(int) */

uint __thiscall
spappframework::ImplicitRuleManagerImpl::getSourceKey(ImplicitRuleManagerImpl *this,int param_1)

{
  return (uint)param_1 >> 8;
}
