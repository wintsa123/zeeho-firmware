// 功能：对宽字符串子串查找结果取反并返回布尔值。
// 名称：FUN_000b7b46
// 地址：0xb7b46
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

byte FUN_000b7b46(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;

  bVar1 = FUN_000b8afe(param_1,param_2,param_3);
  return bVar1 ^ 1;
}
