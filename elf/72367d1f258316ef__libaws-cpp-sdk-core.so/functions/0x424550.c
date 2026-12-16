// 功能：带溢出检查的 32 位无符号乘法：操作数为零或乘积不溢出时写入结果并返回 0，溢出上报错误码 5。
// 名称：FUN_00424550
// 地址：0x424550
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00424550(uint param_1,int param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;

  if (((param_1 == 0) || (param_2 == 0)) ||
     (uVar1 = __aeabi_uidiv(0xffffffff,param_2), param_1 <= uVar1)) {
    *param_3 = param_2 * param_1;
    return 0;
  }
  uVar2 = FUN_004243b0(5);
  return uVar2;
}
