// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000154ea、FUN_00015518、FUN_00015784、FUN_00016900，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00016ab4
// 地址：0x16ab4
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4
FUN_00016ab4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;

  if ((((*(short *)(param_2 + 0x4a) < 0) || (iVar1 = FUN_000154ea(), iVar1 == 0)) ||
      (iVar1 = FUN_00015518(param_1,param_2,param_3,param_4,param_5,param_6), iVar1 == 0)) ||
     (iVar1 = FUN_00015784(param_1,param_2,param_3,param_4,param_5), iVar1 == 0)) {
    return 0;
  }
  FUN_00016900(param_1,param_2,param_5,0);
  return 1;
}
