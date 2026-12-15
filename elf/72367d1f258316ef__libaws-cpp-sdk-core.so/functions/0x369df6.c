// 功能：调用区间扫描辅助判断字符串是否含非数值字符并对结果取反，返回数值字符覆盖情况。
// 名称：FUN_00369df6
// 地址：0x369df6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

byte FUN_00369df6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;

  bVar1 = FUN_00369e42(param_1,param_2,param_4);
  return bVar1 ^ 1;
}
