// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006df58，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0006dfd8
// 地址：0x6dfd8
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0006dfd8(uint *param_1,uint param_2)

{
  int iVar1;
  uint *local_14;
  int local_c;

  local_c = 0;
  for (local_14 = param_1; (iVar1 = FUN_0006df58(local_14), iVar1 == 0 && (*local_14 < param_2));
      local_14 = local_14 + 4) {
    local_c = local_c + 1;
  }
  if (param_2 != *local_14) {
    local_c = -1;
  }
  return local_c;
}
