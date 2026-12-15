// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002304c、FUN_0001aaac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023080
// 地址：0x23080
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00023080(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar2;

  *param_1 = *param_2;
  param_1[1] = param_2[1];
  iVar1 = param_2[2];
  param_1[2] = iVar1;
  if (iVar1 != 0) {
    FUN_0002304c();
    param_3 = extraout_r2;
  }
  iVar1 = param_2[4];
  param_1[3] = param_2[3];
  param_1[4] = iVar1;
  if (iVar1 != 0) {
    FUN_0002304c();
    param_3 = extraout_r2_00;
  }
  uVar2 = param_2[5];
  param_1[5] = uVar2;
  FUN_0001aaac(param_1 + 6,param_2 + 6,param_3,uVar2,param_4);
  return param_1;
}
