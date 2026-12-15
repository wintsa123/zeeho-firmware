// 功能：返回表达式 param_2 & 0xffU | param_1 << 8 的值。
// 名称：generateRuleKey
// 地址：0x41fa2e08
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ImplicitRuleManagerImpl::generateRuleKey(int, int) */

uint __thiscall
spappframework::ImplicitRuleManagerImpl::generateRuleKey
          (ImplicitRuleManagerImpl *this,int param_1,int param_2)

{
  return param_2 & 0xffU | param_1 << 8;
}
