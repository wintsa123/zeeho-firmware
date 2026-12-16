// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00045530、FUN_00027a52，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000502ec
// 地址：0x502ec
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000502ec(int param_1,int *param_2)

{
  int iVar1;

  iVar1 = FUN_00045530(**(undefined4 **)(param_1 + 4),*(undefined4 *)(*param_2 + 0xc));
  if (iVar1 == 0) {
    iVar1 = FUN_00027a52(*(undefined4 *)(*param_2 + 4),*(undefined4 *)(*(int *)(param_1 + 4) + 4));
  }
  return iVar1;
}
