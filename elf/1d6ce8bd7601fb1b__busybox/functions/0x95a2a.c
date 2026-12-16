// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00095a2a
// 地址：0x95a2a
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00095a2a(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;

  pbVar3 = param_1 + -1;
  while( true ) {
    pbVar3 = pbVar3 + 1;
    bVar1 = *pbVar3;
    uVar2 = (uint)bVar1;
    if (uVar2 == 0) break;
    if ((((uVar2 - 0x30 < 10) || ((uVar2 | 0x20) - 0x61 < 0x1a)) || (uVar2 == 0x2d)) ||
       (uVar2 == 0x5f)) {
      *param_1 = bVar1;
      param_1 = param_1 + 1;
    }
  }
  *param_1 = bVar1;
  return;
}
