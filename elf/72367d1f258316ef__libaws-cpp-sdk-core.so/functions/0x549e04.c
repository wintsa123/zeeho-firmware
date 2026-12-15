// 功能：判断字符是否为 profile 行注释起始（#/;）；入参 param_1，返回单字节标志/状态。
// 名称：FUN_00549e04
// 地址：0x549e04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00549e04(char param_1)

{
  undefined1 uVar1;

  if ((param_1 == '#') || (param_1 == ';')) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
