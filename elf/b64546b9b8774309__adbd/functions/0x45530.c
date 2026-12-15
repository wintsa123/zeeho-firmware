// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000765ae、memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00045530
// 地址：0x45530
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00045530(int param_1,int param_2)

{
  int iVar1;

  if (((*(int *)(param_1 + 0xc) == 0) || (*(int *)(param_1 + 4) != 0)) &&
     (iVar1 = FUN_000765ae(param_1,0), iVar1 < 0)) {
    return -2;
  }
  if (((*(int *)(param_2 + 0xc) == 0) || (*(int *)(param_2 + 4) != 0)) &&
     (iVar1 = FUN_000765ae(param_2,0), iVar1 < 0)) {
    return -2;
  }
  iVar1 = *(int *)(param_1 + 0x10) - *(int *)(param_2 + 0x10);
  if (iVar1 == 0) {
    iVar1 = memcmp(*(void **)(param_1 + 0xc),*(void **)(param_2 + 0xc),*(size_t *)(param_1 + 0x10));
  }
  return iVar1;
}
