// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0004f030，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00027bf0
// 地址：0x27bf0
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00027bf0(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  undefined4 *local_38;

  iVar9 = *(int *)(param_1 + 0x144);
  uVar14 = *(uint *)(param_1 + 0x70);
  uVar8 = *(uint *)(&DAT_0004f030 + (*(uint *)(param_1 + 0x8c) & 3) * 4);
  if (0 < param_5) {
    puVar15 = param_4;
    local_38 = (undefined4 *)(*param_2 + param_3 * 4);
    do {
      puVar16 = puVar15 + 1;
      puVar12 = (uint *)*puVar15;
      pbVar10 = (byte *)*local_38;
      pbVar11 = pbVar10;
      puVar13 = puVar12;
      if (((uint)puVar12 & 3) != 0) {
        pbVar11 = pbVar10 + 1;
        uVar14 = uVar14 - 1;
        bVar3 = *(byte *)(iVar9 + (uVar8 & 0xff) + (uint)*pbVar10);
        puVar13 = (uint *)((int)puVar12 + 2);
        *(ushort *)puVar12 =
             (ushort)((bVar3 & 0xf8) << 8) | (ushort)((bVar3 & 0xfc) << 3) | (ushort)(bVar3 >> 3);
      }
      uVar7 = uVar14 >> 1;
      if (uVar7 != 0) {
        pbVar10 = pbVar11 + 2;
        pbVar17 = pbVar10 + uVar7 * 2;
        puVar12 = puVar13;
        do {
          pbVar1 = pbVar10 + -1;
          uVar6 = uVar8 & 0xffff;
          pbVar2 = pbVar10 + -2;
          uVar5 = uVar8 & 0xff;
          pbVar10 = pbVar10 + 2;
          uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
          bVar3 = *(byte *)((uint)*pbVar1 + iVar9 + (uVar6 >> 8));
          bVar4 = *(byte *)(iVar9 + uVar5 + (uint)*pbVar2);
          *puVar12 = (bVar4 & 0xf8) << 8 | (bVar4 & 0xfc) << 3 | (uint)(bVar4 >> 3) |
                     ((bVar3 & 0xfc) << 3 | (bVar3 & 0xf8) << 8 | (uint)(bVar3 >> 3)) << 0x10;
          puVar12 = puVar12 + 1;
        } while (pbVar17 != pbVar10);
        pbVar11 = pbVar11 + uVar7 * 2;
        puVar13 = puVar13 + uVar7;
      }
      if ((uVar14 & 1) != 0) {
        bVar3 = *(byte *)(iVar9 + (uVar8 & 0xff) + (uint)*pbVar11);
        *(ushort *)puVar13 =
             (ushort)((bVar3 & 0xf8) << 8) | (ushort)((bVar3 & 0xfc) << 3) | (ushort)(bVar3 >> 3);
      }
      puVar15 = puVar16;
      local_38 = local_38 + 1;
    } while (puVar16 != param_4 + param_5);
  }
  return;
}
