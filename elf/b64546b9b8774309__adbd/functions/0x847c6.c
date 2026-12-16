// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000847c6
// 地址：0x847c6
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_000847c6(int param_1)

{
  int iVar1;
  uint local_c;

  if (param_1 == 0) {
    local_c = 0;
  }
  else {
    local_c = (uint)(*(int *)(param_1 + 8) != 0);
    if (*(int *)(param_1 + 4) != 0) {
      iVar1 = FUN_00040112(*(undefined4 *)(param_1 + 4));
      local_c = local_c + iVar1;
    }
  }
  return local_c;
}
