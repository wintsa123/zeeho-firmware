// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055e3c，操作全局量 DAT_00076d34、DAT_00074dbc，根据条件分支处理，返回处理结果。
// 名称：FUN_00055f34
// 地址：0x55f34
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00055f34(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (((DAT_00076d34 == &DAT_00074dbc) && (DAT_00076d38 != 0)) &&
     (iVar1 = FUN_00055e3c(), iVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00055f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(DAT_00076d34 + 0x6c))(param_1,param_2,param_3,param_4);
    return uVar2;
  }
  return 2;
}
