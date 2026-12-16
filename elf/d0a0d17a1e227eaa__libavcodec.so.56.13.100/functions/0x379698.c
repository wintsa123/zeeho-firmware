// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002c2df4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00379698
// 地址：0x379698
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00379698(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x3c);
  if (*(int *)(iVar1 + 0x20) != 0) {
    FUN_002c2df4(param_1,iVar1 + 0x20);
    param_3 = extraout_r2;
  }
  if (*(int *)(iVar1 + 0x2c) != 0) {
    FUN_002c2df4(param_1,iVar1 + 0x2c);
    param_3 = extraout_r2_00;
  }
  if (*(int *)(iVar1 + 0x38) == 0) {
    return;
  }
  FUN_002c2df4(param_1,iVar1 + 0x38,param_3,param_4);
  return;
}
