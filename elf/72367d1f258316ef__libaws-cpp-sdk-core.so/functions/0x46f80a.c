// 功能：校验 a*b 的 64 位乘法是否溢出，正常写回结果，溢出以错误码 5 报错
// 名称：FUN_0046f80a
// 地址：0x46f80a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0046f80a(uint param_1,int param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;

  if (((param_1 == 0) || (param_2 == 0)) ||
     (uVar1 = __aeabi_uidiv(0xffffffff,param_2), param_1 <= uVar1)) {
    *param_3 = param_2 * param_1;
    return 0;
  }
  uVar2 = FUN_0046f76c(5);
  return uVar2;
}
