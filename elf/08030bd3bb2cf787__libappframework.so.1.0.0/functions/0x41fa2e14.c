// 功能：ImplicitRuleManagerImpl：读取 TargetIndex。
// 名称：getTargetIndex
// 地址：0x41fa2e14
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ImplicitRuleManagerImpl::getTargetIndex(int) */

uint __thiscall
spappframework::ImplicitRuleManagerImpl::getTargetIndex(ImplicitRuleManagerImpl *this,int param_1)

{
  return param_1 & 0xff;
}
