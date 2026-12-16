// 功能：无符号加法饱和检查：不溢出时返回两数之和，溢出时返回 -1 而不设置错误码。
// 名称：FUN_0055afda
// 地址：0x55afda
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0055afda(uint param_1,uint param_2)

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
