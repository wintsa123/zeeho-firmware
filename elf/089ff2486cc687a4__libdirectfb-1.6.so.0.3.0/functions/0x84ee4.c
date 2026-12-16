// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x164、0x15c、0x154。
// 名称：FUN_00084ee4
// 地址：0x84ee4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00084ee4(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;

  iVar9 = *(int *)(param_1 + 0x164);
  pbVar7 = (byte *)**(undefined4 **)(param_1 + 0x15c);
  puVar4 = *(ushort **)(param_1 + 0x154);
  for (iVar8 = *(int *)(param_1 + 0x80); iVar8 != 0; iVar8 = iVar8 + -1) {
    bVar1 = pbVar7[1];
    bVar2 = pbVar7[2];
    bVar3 = *pbVar7;
    pbVar7 = pbVar7 + iVar9 * 3;
    uVar6 = (uint)bVar1 << 8 | (uint)bVar2 << 0x10;
    uVar5 = bVar3 | uVar6;
    *puVar4 = (ushort)(uVar5 << 2) & 0xff | (ushort)((bVar3 & 0x3f) >> 4);
    puVar4[1] = (ushort)(uVar5 >> 4) & 0xfc | (ushort)(((uint)bVar1 << 8 & 0xfff) >> 10);
    puVar4[2] = (ushort)(uVar6 >> 10) & 0xfc | bVar2 & 3;
    puVar4[3] = (ushort)(bVar2 >> 6) | bVar2 & 0xfffc;
    puVar4 = puVar4 + 4;
  }
  return;
}
