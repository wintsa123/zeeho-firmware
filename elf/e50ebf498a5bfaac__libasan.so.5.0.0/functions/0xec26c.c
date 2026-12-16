// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ec23c、FUN_000ebea8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ec26c
// 地址：0xec26c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ec26c(int param_1,undefined4 param_2)

{
  int iVar1;

  if (*(char *)(param_1 + 0x34) == '\0') {
    FUN_000ec23c();
    iVar1 = FUN_000ebea8(param_1 + 0x14,param_2);
    if (iVar1 != 0) {
      return;
    }
  }
  else {
    iVar1 = FUN_000ebea8(param_1 + 0x14);
    if (iVar1 != 0) {
      return;
    }
    FUN_000ec23c(param_1);
    iVar1 = FUN_000ebea8(param_1 + 0x14,param_2);
    if (iVar1 != 0) {
      return;
    }
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    return;
  }
  FUN_000ebea8(param_1 + 0x24,param_2);
  return;
}
