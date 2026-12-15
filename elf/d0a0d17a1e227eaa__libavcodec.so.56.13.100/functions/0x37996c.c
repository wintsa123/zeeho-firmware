// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002c2df4、FUN_003439b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0037996c
// 地址：0x37996c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_0037996c(undefined4 *param_1,int param_2)

{
  uint uVar1;

  FUN_002c2df4(*param_1,param_1 + 0xe);
  if ((**(int **)(param_2 + 0x38) != 0) &&
     (uVar1 = FUN_003439b4(param_1 + 0xe,param_2 + 0x38), (int)uVar1 < 0)) {
    return uVar1;
  }
  FUN_002c2df4(*param_1,param_1 + 8);
  if ((**(int **)(param_2 + 0x20) != 0) &&
     (uVar1 = FUN_003439b4(param_1 + 8,param_2 + 0x20), (int)uVar1 < 0)) {
    return uVar1;
  }
  FUN_002c2df4(*param_1,param_1 + 0xb);
  if (**(int **)(param_2 + 0x2c) == 0) {
    return 0;
  }
  uVar1 = FUN_003439b4(param_1 + 0xb,param_2 + 0x2c);
  return uVar1 & (int)uVar1 >> 0x1f;
}
