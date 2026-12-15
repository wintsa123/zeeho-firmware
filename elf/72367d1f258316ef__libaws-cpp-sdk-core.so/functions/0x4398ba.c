// 功能：带溢出检查的无符号整数乘法：任一参数为零或用 UINT_MAX 除以乘数验证不越界时写出乘积并返回 0，否则报错误码 5 并返回 -1
// 名称：FUN_004398ba
// 地址：0x4398ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004398ba(uint param_1,int param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;

  if (((param_1 == 0) || (param_2 == 0)) ||
     (uVar1 = __aeabi_uidiv(0xffffffff,param_2), param_1 <= uVar1)) {
    *param_3 = param_2 * param_1;
    return 0;
  }
  uVar2 = FUN_0043981c(5);
  return uVar2;
}
