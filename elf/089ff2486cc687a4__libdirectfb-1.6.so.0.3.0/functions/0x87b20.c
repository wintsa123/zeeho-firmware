// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x15c、0x11c、0x154。
// 名称：FUN_00087b20
// 地址：0x87b20
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00087b20(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  ushort *puVar7;
  int iVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;

  iVar8 = *(int *)(param_1 + 0x80);
  puVar9 = *(undefined4 **)(param_1 + 0x15c);
  uVar12 = *(uint *)(param_1 + 0x11c);
  pbVar4 = (byte *)*puVar9;
  if (iVar8 != 0) {
    pbVar5 = pbVar4;
    pbVar10 = (byte *)puVar9[1];
    pbVar11 = (byte *)puVar9[2];
    puVar7 = *(ushort **)(param_1 + 0x154);
    do {
      bVar1 = *pbVar10;
      pbVar6 = pbVar5 + 1;
      bVar2 = *pbVar5;
      bVar3 = *pbVar11;
      if (((uint)bVar1 << 8 | (uint)bVar2 << 0x10 | (uint)bVar3) == uVar12) {
        puVar7[3] = 0xf000;
      }
      else {
        puVar7[3] = 0xff;
        puVar7[2] = (ushort)bVar2;
        *puVar7 = (ushort)bVar1;
        puVar7[1] = (ushort)bVar3;
      }
      pbVar5 = pbVar6;
      pbVar10 = pbVar10 + 1;
      pbVar11 = pbVar11 + 1;
      puVar7 = puVar7 + 4;
    } while (pbVar6 != pbVar4 + iVar8);
  }
  return;
}
