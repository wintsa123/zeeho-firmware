// 功能：返回表达式 (param_1 & 0x7fffffff) <= (param_2 & 0x7fffffff) 的值。
// 名称：totalordermagf
// 地址：0x41f38914
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

bool totalordermagf(uint param_1,uint param_2)

{
  return (param_1 & 0x7fffffff) <= (param_2 & 0x7fffffff);
}
