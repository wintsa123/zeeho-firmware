// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000de1a0、FUN_000e6f30、s，使用字符串 "%s(%d"，并访问全局量 DAT_001136a0，根据条件分支处理。
// 名称：FUN_000e9a58
// 地址：0xe9a58
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e9a58(undefined4 param_1,undefined4 param_2,int param_3,int param_4,byte param_5,
                 undefined4 param_6)

{
  undefined4 uVar1;

  param_5 = param_5 & 1;
  if (param_3 < 1) {
    param_5 = 0;
  }
  if (param_5 != 0) {
    uVar1 = FUN_000de1a0(param_2,param_6);
    FUN_000e6f30(param_1,"%s(%d",uVar1,param_3);
    if (0 < param_4) {
      FUN_000e6f30(param_1,&DAT_001136a0,param_4);
    }
    FUN_000e6f30(param_1,")");
    return;
  }
  uVar1 = FUN_000de1a0(param_2,param_6);
  FUN_000e6f30(param_1,&DAT_000fff88,uVar1);
  if ((param_3 < 1) || (FUN_000e6f30(param_1,&DAT_001033d4,param_3), param_4 < 1)) {
    return;
  }
  FUN_000e6f30(param_1,&DAT_001033d4,param_4,param_4);
  return;
}
