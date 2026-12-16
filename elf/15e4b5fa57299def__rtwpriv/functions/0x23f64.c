// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023cb4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023f64
// 地址：0x23f64
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00023f64(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  if (*(uint *)(param_2 + 4) <= param_1) {
    FUN_00023cb4(param_2,param_1,param_3,param_4);
    return;
  }
  if (*(int *)(*(uint *)(param_2 + 4) + 8) != 0) {
    FUN_00023cb4(param_2);
  }
  uVar1 = *(uint *)(param_2 + 0x50);
  *(uint *)(param_2 + 4) = param_1;
  *(uint *)(param_2 + 0x50) = uVar1 + 1;
  *(uint *)(param_2 + 0x54) = *(int *)(param_2 + 0x54) + (uint)(0xfffffffe < uVar1);
  return;
}
