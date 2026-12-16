// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00065564
// 地址：0x65564
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_00065564(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  byte bVar4;

  bVar2 = *param_1;
  pbVar3 = param_1;
  do {
    pbVar1 = pbVar3 + 1;
    *pbVar3 = *pbVar3 << 1 | *pbVar1 >> 7;
    pbVar3 = pbVar1;
  } while (pbVar1 != param_1 + 0xf);
  bVar4 = param_1[0xf] << 1;
  if ((bVar2 & 0x80) != 0) {
    bVar4 = bVar4 ^ 0x87;
  }
  param_1[0xf] = bVar4;
  return;
}
