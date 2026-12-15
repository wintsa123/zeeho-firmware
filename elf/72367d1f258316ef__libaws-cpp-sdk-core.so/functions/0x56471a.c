// 功能：32位乘法溢出检查：任一因子为0或第一个因子不超过 UINT_MAX/第二个因子时写出乘积并返回0，否则上报错误码5。
// 名称：FUN_0056471a
// 地址：0x56471a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0056471a(uint param_1,int param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;

  if (((param_1 == 0) || (param_2 == 0)) ||
     (uVar1 = __aeabi_uidiv(0xffffffff,param_2), param_1 <= uVar1)) {
    *param_3 = param_2 * param_1;
    return 0;
  }
  uVar2 = FUN_00564700(5);
  return uVar2;
}
