// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a8b90
// 地址：0xa8b90
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000a8b90(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *local_78;
  undefined1 *local_74;
  byte *local_70;
  byte *local_6c;
  byte *local_68;
  byte *local_64;
  byte *local_60;
  byte *local_5c;
  byte *local_58;
  byte *local_54;
  byte *local_50;
  byte *local_4c;

  local_54 = (byte *)(param_2 + param_4) + param_4;
  local_58 = local_54 + param_4;
  local_5c = local_58 + param_4;
  pbVar11 = (byte *)(param_2 + -1);
  local_60 = local_5c + param_4;
  local_64 = local_60 + param_4;
  local_68 = local_64 + param_4;
  puVar8 = (undefined1 *)(param_1 + -1);
  local_78 = (undefined1 *)(param_1 + param_3) + param_3;
  local_74 = (undefined1 *)(param_1 + param_3);
  local_70 = local_68 + param_4 + param_4;
  local_6c = local_68 + param_4;
  local_50 = (byte *)(param_2 + param_4);
  local_4c = (byte *)(param_2 - param_4);
  do {
    pbVar11 = pbVar11 + 1;
    bVar1 = *pbVar11;
    bVar2 = *local_50;
    iVar6 = (uint)bVar2 * 5;
    uVar7 = (uint)*local_54;
    uVar13 = (uint)*local_58;
    uVar12 = (uint)*local_5c;
    uVar9 = (uint)*local_60;
    uVar10 = (uint)*local_64;
    bVar3 = *local_68;
    bVar4 = *local_6c;
    bVar5 = *local_70;
    puVar8 = puVar8 + 1;
    *puVar8 = (&DAT_0045d888)
              [(int)(((((uint)bVar1 * 5 - (uint)*local_4c) + iVar6) - uVar7) + 4) >> 3];
    *local_74 = (&DAT_0045d888)[(int)((((iVar6 - (uint)bVar1) + uVar7 * 5) - uVar13) + 4) >> 3];
    iVar6 = (uint)bVar3 * 5;
    *local_78 = (&DAT_0045d888)[(int)((((uVar7 * 5 - (uint)bVar2) + uVar13 * 5) - uVar12) + 4) >> 3]
    ;
    puVar8[param_3 * 3] =
         (&DAT_0045d888)[(int)((((uVar13 * 5 - uVar7) + uVar12 * 5) - uVar9) + 4) >> 3];
    puVar8[param_3 * 4] =
         (&DAT_0045d888)[(int)((((uVar12 * 5 - uVar13) + uVar9 * 5) - uVar10) + 4) >> 3];
    puVar8[param_3 * 5] =
         (&DAT_0045d888)[(int)((((uVar9 * 5 - uVar12) + uVar10 * 5) - (uint)bVar3) + 4) >> 3];
    puVar8[param_3 * 6] =
         (&DAT_0045d888)[(int)((((uVar10 * 5 - uVar9) + iVar6) - (uint)bVar4) + 4) >> 3];
    puVar8[param_3 * 7] =
         (&DAT_0045d888)
         [(int)((((short)(ushort)bVar4 * 5 + (iVar6 - uVar10)) - (uint)bVar5) + 4) >> 3];
    local_78 = local_78 + 1;
    local_74 = local_74 + 1;
    local_70 = local_70 + 1;
    local_6c = local_6c + 1;
    local_68 = local_68 + 1;
    local_64 = local_64 + 1;
    local_60 = local_60 + 1;
    local_5c = local_5c + 1;
    local_58 = local_58 + 1;
    local_54 = local_54 + 1;
    local_50 = local_50 + 1;
    local_4c = local_4c + 1;
  } while ((byte *)(param_2 + 7) != pbVar11);
  return;
}
