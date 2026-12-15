// 功能：返回表达式 (param_1 >> (param_2 & 0xff) & 1U) != 0 的值。
// 名称：FUN_0016eabc
// 地址：0x16eabc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_0016eabc(int param_1,uint param_2)

{
  return (param_1 >> (param_2 & 0xff) & 1U) != 0;
}
