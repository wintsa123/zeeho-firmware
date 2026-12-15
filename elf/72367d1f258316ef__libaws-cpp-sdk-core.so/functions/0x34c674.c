// 功能：非空白字符谓词：调用 FUN_0034c640 后取反，判断字符是否为非空白。
// 名称：FUN_0034c674
// 地址：0x34c674
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

byte FUN_0034c674(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;

  bVar1 = FUN_0034c640(param_2);
  return bVar1 ^ 1;
}
