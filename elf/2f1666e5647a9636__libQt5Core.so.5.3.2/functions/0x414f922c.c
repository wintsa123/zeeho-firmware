// 功能：将调用转交给 sqrtf。
// 名称：FUN_414f922c
// 地址：0x414f922c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414f922c(float param_1)

{
  sqrtf(1.0 - (param_1 - 1.0) * (param_1 - 1.0));
  return;
}
