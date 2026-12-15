// 功能：无符号乘法溢出检查：参数为0或乘积不越界时写出乘积并返回0，溢出时抛出错误码 5 并返回 -1。
// 名称：FUN_0055722a
// 地址：0x55722a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0055722a(uint param_1,int param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;

  if (((param_1 == 0) || (param_2 == 0)) ||
     (uVar1 = __aeabi_uidiv(0xffffffff,param_2), param_1 <= uVar1)) {
    *param_3 = param_2 * param_1;
    return 0;
  }
  uVar2 = FUN_0055718c(5);
  return uVar2;
}
