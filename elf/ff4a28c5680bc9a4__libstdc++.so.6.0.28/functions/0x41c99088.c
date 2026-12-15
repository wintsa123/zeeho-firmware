// 功能：通过过程链接表转发对 std::operator>> 的调用。
// 名称：operator>>
// 地址：0x41c99088
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

wistream * std::operator>>(wistream *param_1,wchar_t *param_2)

{
  wistream *pwVar1;

  pwVar1 = operator>>(param_1,param_2);
  return pwVar1;
}
