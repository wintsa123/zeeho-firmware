// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffdf。
// 名称：FUN_0001db48
// 地址：0x1db48
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

uint FUN_0001db48(byte *param_1,byte *param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;

  bVar2 = *param_2;
  if (bVar2 != 0) {
    pbVar4 = param_1 + -1;
    do {
      param_1 = pbVar4 + 2;
      if (pbVar4[1] != bVar2) {
        return 0;
      }
      param_2 = param_2 + 1;
      bVar2 = *param_2;
      pbVar4 = pbVar4 + 1;
    } while (bVar2 != 0);
  }
  uVar3 = (uint)*param_1;
  if (uVar3 - 0x30 < 10) {
    return 0;
  }
  uVar1 = (uVar3 & 0xffffffdf) - 0x41;
  bVar7 = 0x5e < uVar3;
  bVar5 = uVar3 != 0x5f;
  if (bVar5) {
    bVar7 = 0x18 < uVar1;
  }
  bVar6 = uVar1 != 0x19;
  if (bVar7 && (bVar5 && bVar6)) {
    uVar1 = 1;
  }
  if (!bVar7 || (!bVar5 || !bVar6)) {
    uVar1 = 0;
  }
  return uVar1;
}
