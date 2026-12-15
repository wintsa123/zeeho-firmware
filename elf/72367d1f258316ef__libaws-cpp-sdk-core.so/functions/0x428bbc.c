// 功能：64 位无符号数取小：比较高 32 位、相等再比低 32 位，返回较小的 64 位值
// 名称：FUN_00428bbc
// 地址：0x428bbc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 FUN_00428bbc(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;

  bVar1 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar1 = param_3 <= param_1;
  }
  if (!bVar1) {
    param_3 = param_1;
    param_4 = param_2;
  }
  return CONCAT44(param_4,param_3);
}
