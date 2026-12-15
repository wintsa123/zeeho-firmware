// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1c4、0x144。
// 名称：FUN_0002e280
// 地址：0x2e280
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0002e280(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  byte *local_60;
  byte *local_5c;
  byte *local_48;
  byte *local_44;
  byte *local_40;
  ushort *local_3c;
  byte *local_38;
  ushort *local_34;

  iVar16 = *(int *)(param_1 + 0x1c4);
  iVar9 = *(int *)(iVar16 + 0x10);
  uVar13 = *(uint *)(param_1 + 0x70);
  local_40 = *(byte **)(*param_2 + param_3 * 8);
  iVar10 = *(int *)(iVar16 + 0x14);
  iVar11 = *(int *)(iVar16 + 0x18);
  local_38 = *(byte **)(*param_2 + param_3 * 8 + 4);
  uVar14 = uVar13 >> 1;
  iVar19 = *(int *)(param_1 + 0x144);
  iVar16 = *(int *)(iVar16 + 0x1c);
  local_34 = (ushort *)param_4[1];
  local_48 = *(byte **)(param_2[1] + param_3 * 4);
  local_44 = *(byte **)(param_2[2] + param_3 * 4);
  local_3c = (ushort *)*param_4;
  if (uVar14 != 0) {
    puVar4 = local_34;
    pbVar5 = local_40;
    pbVar6 = local_38;
    puVar7 = local_3c;
    local_60 = local_48;
    local_5c = local_44;
    do {
      uVar20 = (uint)pbVar5[1];
      uVar18 = (uint)*pbVar5;
      pbVar15 = local_60 + 1;
      iVar12 = iVar19 + (*(int *)(iVar11 + (uint)*local_5c * 4) +
                         *(int *)(iVar16 + (uint)*local_60 * 4) >> 0x10);
      iVar17 = *(int *)(iVar9 + (uint)*local_5c * 4) + iVar19;
      bVar1 = *(byte *)(iVar12 + uVar20);
      bVar2 = *(byte *)(iVar17 + uVar20);
      iVar8 = *(int *)(iVar10 + (uint)*local_60 * 4) + iVar19;
      bVar3 = *(byte *)(iVar8 + uVar20);
      *puVar7 = (*(byte *)(iVar12 + uVar18) & 0xfc) << 3 | (*(byte *)(iVar17 + uVar18) & 0xf8) << 8
                | (ushort)(*(byte *)(iVar8 + uVar18) >> 3);
      puVar7[1] = (bVar2 & 0xf8) << 8 | (bVar1 & 0xfc) << 3 | (ushort)(bVar3 >> 3);
      uVar20 = (uint)pbVar6[1];
      uVar18 = (uint)*pbVar6;
      bVar1 = *(byte *)(iVar17 + uVar20);
      bVar2 = *(byte *)(iVar12 + uVar20);
      bVar3 = *(byte *)(iVar8 + uVar20);
      *puVar4 = (*(byte *)(iVar17 + uVar18) & 0xf8) << 8 | (*(byte *)(iVar12 + uVar18) & 0xfc) << 3
                | (ushort)(*(byte *)(iVar8 + uVar18) >> 3);
      puVar4[1] = (bVar1 & 0xf8) << 8 | (bVar2 & 0xfc) << 3 | (ushort)(bVar3 >> 3);
      puVar4 = puVar4 + 2;
      pbVar5 = pbVar5 + 2;
      pbVar6 = pbVar6 + 2;
      puVar7 = puVar7 + 2;
      local_60 = pbVar15;
      local_5c = local_5c + 1;
    } while (pbVar15 != local_48 + uVar14);
    local_44 = local_44 + uVar14;
    local_40 = local_40 + uVar14 * 2;
    local_38 = local_38 + uVar14 * 2;
    local_3c = local_3c + uVar14 * 2;
    local_34 = local_34 + uVar14 * 2;
    local_48 = local_48 + uVar14;
  }
  if ((int)(uVar13 << 0x1f) < 0) {
    uVar13 = (uint)*local_40;
    iVar9 = *(int *)(iVar9 + (uint)*local_44 * 4) + iVar19;
    iVar11 = iVar19 + (*(int *)(iVar16 + (uint)*local_48 * 4) +
                       *(int *)(iVar11 + (uint)*local_44 * 4) >> 0x10);
    iVar19 = iVar19 + *(int *)(iVar10 + (uint)*local_48 * 4);
    *local_3c = (*(byte *)(iVar9 + uVar13) & 0xf8) << 8 | (ushort)(*(byte *)(iVar19 + uVar13) >> 3)
                | (*(byte *)(iVar11 + uVar13) & 0xfc) << 3;
    uVar13 = (uint)*local_38;
    *local_34 = (*(byte *)(iVar9 + uVar13) & 0xf8) << 8 | (ushort)(*(byte *)(iVar19 + uVar13) >> 3)
                | (*(byte *)(iVar11 + uVar13) & 0xfc) << 3;
  }
  return;
}
