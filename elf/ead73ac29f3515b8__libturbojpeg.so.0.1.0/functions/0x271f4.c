// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0004f030，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000271f4
// 地址：0x271f4
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_000271f4(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint *local_64;
  byte *local_58;
  byte *local_54;
  byte *local_50;
  uint *local_4c;
  uint local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;

  iVar9 = *(int *)(param_1 + 0x1c8);
  uVar16 = *(uint *)(&DAT_0004f030 + (*(uint *)(param_1 + 0x8c) & 3) * 4);
  iVar11 = *(int *)(iVar9 + 8);
  iVar18 = *(int *)(iVar9 + 0x14);
  iVar12 = *(int *)(iVar9 + 0xc);
  iVar13 = *(int *)(iVar9 + 0x10);
  local_48 = *(uint *)(param_1 + 0x70);
  iVar9 = *(int *)(param_1 + 0x144);
  if (0 < param_5) {
    param_3 = param_3 * 4;
    local_44 = param_4;
    local_40 = (undefined4 *)(param_2[2] + param_3);
    local_3c = (undefined4 *)(param_2[1] + param_3);
    local_38 = (undefined4 *)(*param_2 + param_3);
    do {
      puVar6 = local_44 + 1;
      puVar15 = (uint *)*local_44;
      pbVar4 = (byte *)*local_38;
      pbVar14 = (byte *)*local_3c;
      pbVar7 = (byte *)*local_40;
      local_58 = pbVar4;
      local_54 = pbVar14;
      local_50 = pbVar7;
      local_4c = puVar15;
      if (((uint)puVar15 & 3) != 0) {
        local_50 = pbVar7 + 1;
        local_54 = pbVar14 + 1;
        local_48 = local_48 - 1;
        local_58 = pbVar4 + 1;
        iVar10 = (uint)*pbVar4 + iVar9 + (uVar16 & 0xff);
        local_4c = (uint *)((int)puVar15 + 2);
        *(ushort *)puVar15 =
             (*(byte *)((uint)*pbVar4 + iVar9 +
                        (*(int *)(iVar18 + (uint)*pbVar14 * 4) +
                         *(int *)(iVar13 + (uint)*pbVar7 * 4) >> 0x10) + ((uVar16 & 0xff) >> 1)) &
             0xfc) << 3 |
             (*(byte *)(iVar10 + *(int *)(iVar11 + (uint)*pbVar7 * 4)) & 0xf8) << 8 |
             (ushort)(*(byte *)(iVar10 + *(int *)(iVar12 + (uint)*pbVar14 * 4)) >> 3);
      }
      uVar8 = local_48 >> 1;
      if (uVar8 != 0) {
        iVar10 = uVar8 * 2;
        local_64 = local_4c;
        pbVar14 = local_50 + 2;
        pbVar4 = local_58;
        pbVar7 = local_54;
        do {
          uVar1 = uVar16 >> 8;
          pbVar5 = pbVar14 + 2;
          iVar3 = (uint)pbVar4[1] + iVar9 + ((uVar16 & 0xffff) >> 8);
          iVar17 = iVar9 + (uint)*pbVar4 + (uVar16 & 0xff);
          uVar2 = uVar16 & 0xff;
          uVar16 = (uVar1 | uVar16 << 0x18) >> 8 | uVar1 << 0x18;
          *local_64 = (*(byte *)(iVar17 + *(int *)(iVar11 + (uint)pbVar14[-2] * 4)) & 0xf8) << 8 |
                      (uint)(*(byte *)(iVar17 + *(int *)(iVar12 + (uint)*pbVar7 * 4)) >> 3) |
                      (*(byte *)(iVar9 + (uint)*pbVar4 +
                                 (*(int *)(iVar18 + (uint)*pbVar7 * 4) +
                                  *(int *)(iVar13 + (uint)pbVar14[-2] * 4) >> 0x10) + (uVar2 >> 1))
                      & 0xfc) << 3 |
                      ((*(byte *)(iVar3 + *(int *)(iVar11 + (uint)pbVar14[-1] * 4)) & 0xf8) << 8 |
                       (uint)(*(byte *)(iVar3 + *(int *)(iVar12 + (uint)pbVar7[1] * 4)) >> 3) |
                      (*(byte *)((uint)pbVar4[1] + iVar9 +
                                 (*(int *)(iVar13 + (uint)pbVar14[-1] * 4) +
                                  *(int *)(iVar18 + (uint)pbVar7[1] * 4) >> 0x10) +
                                ((uVar1 & 0xff) >> 1)) & 0xfc) << 3) << 0x10;
          pbVar14 = pbVar5;
          pbVar4 = pbVar4 + 2;
          pbVar7 = pbVar7 + 2;
          local_64 = local_64 + 1;
        } while (local_50 + 2 + iVar10 != pbVar5);
        local_58 = local_58 + iVar10;
        local_54 = local_54 + iVar10;
        local_50 = local_50 + iVar10;
        local_4c = local_4c + uVar8;
      }
      if ((int)(local_48 << 0x1f) < 0) {
        iVar10 = (uint)*local_58 + iVar9 + (uVar16 & 0xff);
        *(ushort *)local_4c =
             (*(byte *)((uint)*local_58 + iVar9 +
                        (*(int *)(iVar18 + (uint)*local_54 * 4) +
                         *(int *)(iVar13 + (uint)*local_50 * 4) >> 0x10) + ((uVar16 & 0xff) >> 1)) &
             0xfc) << 3 |
             (*(byte *)(iVar10 + *(int *)(iVar11 + (uint)*local_50 * 4)) & 0xf8) << 8 |
             (ushort)(*(byte *)(iVar10 + *(int *)(iVar12 + (uint)*local_54 * 4)) >> 3);
      }
      local_44 = puVar6;
      local_40 = local_40 + 1;
      local_3c = local_3c + 1;
      local_38 = local_38 + 1;
    } while (puVar6 != param_4 + param_5);
  }
  return;
}
