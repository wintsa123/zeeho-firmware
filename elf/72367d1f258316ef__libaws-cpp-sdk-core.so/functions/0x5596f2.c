// 功能：无符号乘法溢出检查：参数为0或乘积在 UINT_MAX 内时写入结果并返回0，否则以错误码5失败。
// 名称：FUN_005596f2
// 地址：0x5596f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005596f2(uint param_1,int param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;

  if (((param_1 == 0) || (param_2 == 0)) ||
     (uVar1 = __aeabi_uidiv(0xffffffff,param_2), param_1 <= uVar1)) {
    *param_3 = param_2 * param_1;
    return 0;
  }
  uVar2 = FUN_005596d8(5);
  return uVar2;
}
