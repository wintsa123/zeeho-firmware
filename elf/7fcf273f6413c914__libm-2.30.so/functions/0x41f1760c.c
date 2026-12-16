// 功能：返回表达式 *param_1 & param_2 & 0x1f 的值。
// 名称：fetestexceptflag
// 地址：0x41f1760c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

uint fetestexceptflag(uint *param_1,uint param_2)

{
  return *param_1 & param_2 & 0x1f;
}
