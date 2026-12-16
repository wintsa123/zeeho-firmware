// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023e74、FUN_00023fb4、FUN_00023b94，根据条件分支处理，返回处理结果。
// 名称：FUN_00023fdc
// 地址：0x23fdc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00023fdc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00023e74(param_1,param_4);
  if ((iVar1 == 0) || (iVar1 = FUN_00023fb4(param_1,param_2,param_3), iVar1 == 0)) {
    return false;
  }
  iVar1 = FUN_00023b94(param_1);
  return iVar1 != 0;
}
