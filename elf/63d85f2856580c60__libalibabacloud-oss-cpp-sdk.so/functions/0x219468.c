// 功能：返回表达式 (param_1[1] - *param_1 >> 2) * -0x47dc11f7 的值。
// 名称：FUN_00219468
// 地址：0x219468
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_00219468(int *param_1)

{
  return (param_1[1] - *param_1 >> 2) * -0x47dc11f7;
}
