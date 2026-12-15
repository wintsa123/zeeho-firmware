// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9ac8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00055424
// 地址：0x55424
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00055424(byte *param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;

  pbVar1 = param_1 + -1;
  uVar3 = (uint)*param_1 << 4;
  while( true ) {
    pbVar1 = pbVar1 + 1;
    uVar2 = (uint)*pbVar1;
    if ((uVar2 == 0) || (uVar2 == 0x3d)) break;
    uVar3 = uVar3 + uVar2;
  }
  return DAT_000d9ac8 + (uVar3 % 0x27 + 7) * 4;
}
