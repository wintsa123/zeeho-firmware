// 功能：把三个 8 位参数组合为 24 位来源键：第一参数占高字节、第二参数占中字节、第三参数占低字节。
// 名称：generateSourceKey
// 地址：0x41fa2df8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ImplicitRuleManagerImpl::generateSourceKey(int, int, unsigned char) */

uint __thiscall
spappframework::ImplicitRuleManagerImpl::generateSourceKey
          (ImplicitRuleManagerImpl *this,int param_1,int param_2,uchar param_3)

{
  return (param_1 & 0xffU) << 0x10 | (param_2 & 0xffU) << 8 | (uint)param_3;
}
