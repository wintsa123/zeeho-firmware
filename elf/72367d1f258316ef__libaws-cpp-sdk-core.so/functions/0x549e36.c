// 功能：判断字符是否为非空白字符；入参 param_1，返回布尔判断结果。
// 名称：FUN_00549e36
// 地址：0x549e36
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_00549e36(undefined1 param_1)

{
  int iVar1;

  iVar1 = FUN_00549e04(param_1);
  return iVar1 == 0;
}
