// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000794a0，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007980c
// 地址：0x7980c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0007980c(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x34);
  while (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    FUN_000794a0(param_1);
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}
