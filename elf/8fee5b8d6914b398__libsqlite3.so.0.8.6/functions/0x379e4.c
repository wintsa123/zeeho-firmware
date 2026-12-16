// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000379a8、FUN_00037a60、FUN_00037930，根据条件分支处理，包含循环遍历。
// 名称：FUN_000379e4
// 地址：0x379e4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
FUN_000379e4(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  while (((((iVar1 = FUN_000379a8(param_1,*param_2), iVar1 == 0 &&
            (iVar1 = FUN_00037a60(param_1,param_2[7],extraout_r2,0,param_4), iVar1 == 0)) &&
           (iVar1 = FUN_00037930(param_1,param_2[8]), iVar1 == 0)) &&
          ((iVar1 = FUN_000379a8(param_1,param_2[9]), iVar1 == 0 &&
           (iVar1 = FUN_00037930(param_1,param_2[10]), iVar1 == 0)))) &&
         ((iVar1 = FUN_000379a8(param_1,param_2[0xb]), iVar1 == 0 &&
          ((iVar1 = FUN_00037930(param_1,param_2[0xe]), iVar1 == 0 &&
           (iVar1 = FUN_00037930(param_1,param_2[0xf]), iVar1 == 0))))))) {
    param_2 = (undefined4 *)param_2[0xc];
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
  }
  return 1;
}
