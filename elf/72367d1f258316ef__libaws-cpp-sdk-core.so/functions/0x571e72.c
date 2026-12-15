// 功能：带溢出检查的无符号乘法：无溢出时写入 *param_3 并返回 0，溢出时上报错误码 5
// 名称：FUN_00571e72
// 地址：0x571e72
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00571e72(uint param_1,int param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;

  if (((param_1 == 0) || (param_2 == 0)) ||
     (uVar1 = __aeabi_uidiv(0xffffffff,param_2), param_1 <= uVar1)) {
    *param_3 = param_2 * param_1;
    return 0;
  }
  uVar2 = FUN_00571dd4(5);
  return uVar2;
}
