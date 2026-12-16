// 功能：返回表达式 *(undefined4 *)(&DAT_0027c390 + param_1 * 4) 的值。
// 名称：FUN_0022c840
// 地址：0x22c840
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0022c840(int param_1)

{
  return *(undefined4 *)(&DAT_0027c390 + param_1 * 4);
}
