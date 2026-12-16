// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000976dc
// 地址：0x976dc
// 组件：busybox
// 反编译器：Ghidra 12.2

byte * FUN_000976dc(byte *param_1)

{
  byte *pbVar1;

  do {
    pbVar1 = param_1;
    if ((*pbVar1 & 0xdf) == 0) {
      return pbVar1;
    }
    param_1 = pbVar1 + 1;
  } while (4 < *pbVar1 - 9);
  return pbVar1;
}
