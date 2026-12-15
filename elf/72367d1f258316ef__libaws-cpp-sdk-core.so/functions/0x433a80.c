// 功能：32 位无符号饱和加法：不溢出返回和，溢出返回 -1
// 名称：FUN_00433a80
// 地址：0x433a80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00433a80(uint param_1,uint param_2)

{
  int iVar1;

  if ((param_2 == 0) || (param_1 <= ~param_2)) {
    iVar1 = param_2 + param_1;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
