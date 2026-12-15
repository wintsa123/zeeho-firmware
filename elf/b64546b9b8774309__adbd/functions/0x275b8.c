// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000275b8
// 地址：0x275b8
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000275b8(undefined4 *param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  int local_20;
  int local_14;
  int local_10;
  byte *local_c;

  pbVar2 = (byte *)*param_1;
  if (param_2 < 0x80) {
    local_c = pbVar2 + 1;
    *pbVar2 = (byte)param_2;
  }
  else {
    local_10 = 0;
    for (local_14 = param_2; iVar1 = local_10, 0 < local_14; local_14 = local_14 >> 8) {
      local_10 = local_10 + 1;
    }
    *pbVar2 = (byte)local_10 | 0x80;
    local_20 = param_2;
    while (0 < local_10) {
      pbVar2[local_10] = (byte)local_20;
      local_20 = local_20 >> 8;
      local_10 = local_10 + -1;
    }
    local_c = pbVar2 + iVar1 + 1;
  }
  *param_1 = local_c;
  return;
}
