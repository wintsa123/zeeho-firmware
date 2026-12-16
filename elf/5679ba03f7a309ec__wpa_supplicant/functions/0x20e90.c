// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020e90
// 地址：0x20e90
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00020e90(int param_1)

{
  int *piVar1;

  piVar1 = (int *)FUN_000252ba(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_1;
    piVar1[2] = (int)(piVar1 + 4);
  }
  return;
}
