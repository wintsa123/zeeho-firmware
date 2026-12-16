// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007d594，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000181dc
// 地址：0x181dc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_000181dc(int param_1,int param_2)

{
  ushort uVar1;
  int extraout_r1;
  byte *pbVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;

  pbVar2 = (byte *)(param_2 + (uint)*(byte *)(param_1 + 6));
  uVar6 = (uint)*(byte *)(param_2 + (uint)*(byte *)(param_1 + 6));
  if (0x7f < uVar6) {
    uVar6 = uVar6 & 0x7f;
    pbVar4 = pbVar2 + 8;
    do {
      pbVar2 = pbVar2 + 1;
      bVar3 = *pbVar2 >> 7;
      uVar6 = *pbVar2 & 0x7f | uVar6 << 7;
      if (pbVar4 <= pbVar2) {
        bVar3 = 0;
      }
    } while (bVar3 != 0);
  }
  pbVar4 = pbVar2 + 1;
  if (*(char *)(param_1 + 2) != '\0') {
    pbVar5 = pbVar4;
    do {
      pbVar4 = pbVar5 + 1;
      bVar3 = *pbVar5;
      pbVar5 = pbVar4;
    } while ((pbVar4 < pbVar2 + 10 & bVar3 >> 7) != 0);
  }
  uVar1 = *(ushort *)(param_1 + 10);
  if (uVar1 < uVar6) {
    uVar7 = (uint)*(ushort *)(param_1 + 0xc);
    FUN_0007d594(uVar6 - uVar7,*(int *)(*(int *)(param_1 + 0x34) + 0x24) + -4);
    uVar6 = extraout_r1 + uVar7;
    if ((uint)uVar1 < extraout_r1 + uVar7) {
      uVar6 = uVar7;
    }
    return ((int)pbVar4 - param_2 & 0xffffU) + 4 + uVar6 & 0xffff;
  }
  pbVar4 = pbVar4 + (uVar6 - param_2);
  if (pbVar4 < (byte *)0x4) {
    pbVar4 = (byte *)0x4;
  }
  return (uint)pbVar4 & 0xffff;
}
