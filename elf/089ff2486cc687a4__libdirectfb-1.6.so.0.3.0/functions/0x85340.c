// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x164、0x15c、0x11c。
// 名称：FUN_00085340
// 地址：0x85340
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00085340(int param_1)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  ushort *puVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;

  iVar10 = *(int *)(param_1 + 0x164);
  pbVar6 = (byte *)**(undefined4 **)(param_1 + 0x15c);
  uVar11 = *(uint *)(param_1 + 0x11c);
  puVar4 = *(ushort **)(param_1 + 0x154);
  for (iVar9 = *(int *)(param_1 + 0x80); iVar9 != 0; iVar9 = iVar9 + -1) {
    pbVar2 = pbVar6 + 1;
    pbVar3 = pbVar6 + 2;
    uVar5 = (uint)*pbVar6;
    pbVar6 = pbVar6 + iVar10 * 3;
    uVar7 = (uint)*pbVar2 << 8;
    uVar1 = (uint)(ushort)*pbVar3 << 0x10;
    uVar8 = uVar7 | uVar1;
    if ((uVar7 | uVar1 & 0x3ffff | uVar5) == uVar11) {
      puVar4[3] = 0xf000;
    }
    else {
      puVar4[2] = (ushort)(uVar8 >> 10) & 0xfc | *pbVar3 & 3;
      puVar4[1] = (ushort)((uVar8 | uVar5) >> 4) & 0xfc | (ushort)((uVar7 & 0xfff) >> 10);
      *puVar4 = (ushort)((uVar5 & 0x3f) >> 4) | (ushort)((uVar5 & 0x3f) << 2);
      puVar4[3] = 0xff;
    }
    puVar4 = puVar4 + 4;
  }
  return;
}
