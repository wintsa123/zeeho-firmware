// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b038、FUN_0001cab0，根据条件分支处理，读写参数对象字段，反编译提示：通过 *piVar1 + 0x14 处的函数指针间接调用。
// 名称：FUN_0001b064
// 地址：0x1b064
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001b064(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 extraout_r2;

  FUN_0001b038(*(undefined4 *)(param_1 + 8));
  piVar1 = *(int **)(param_1 + 4);
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfe;
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0x14))(piVar1,param_2);
  FUN_0001cab0(param_1 + 4,param_2,extraout_r2,param_4);
  return;
}
