// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a8f20
// 地址：0xa8f20
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000a8f20(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  uint uVar16;
  byte *local_8c;
  undefined1 *local_88;
  byte *local_84;
  byte *local_80;
  byte *local_7c;
  byte *local_78;
  byte *local_74;
  byte *local_70;
  byte *local_6c;
  byte *local_68;
  byte *local_64;
  byte *local_60;
  byte *local_5c;

  local_5c = (byte *)(param_2 + param_4 * -2);
  local_60 = local_5c + param_4;
  local_64 = local_60 + param_4 * 2;
  local_68 = local_64 + param_4;
  local_6c = local_68 + param_4;
  local_70 = local_6c + param_4;
  local_74 = local_70 + param_4;
  puVar15 = (undefined1 *)(param_1 + -1);
  local_78 = local_74 + param_4;
  local_7c = local_78 + param_4;
  local_8c = (byte *)(param_2 + -1);
  local_88 = (undefined1 *)(param_1 + param_3);
  local_84 = local_7c + param_4 + param_4;
  local_80 = local_7c + param_4;
  do {
    bVar1 = *local_60;
    bVar2 = *local_64;
    bVar3 = *local_68;
    uVar12 = (uint)bVar3;
    local_8c = local_8c + 1;
    bVar4 = *local_8c;
    bVar5 = *local_6c;
    uVar14 = (uint)bVar5;
    bVar6 = *local_70;
    uVar13 = (uint)bVar6;
    bVar7 = *local_74;
    uVar16 = (uint)bVar7;
    bVar8 = *local_78;
    bVar9 = *local_7c;
    bVar10 = *local_80;
    bVar11 = *local_84;
    puVar15 = puVar15 + 1;
    *puVar15 = (&DAT_0045d888)
               [(int)((short)(ushort)bVar2 * 0x2a +
                      (short)(ushort)bVar4 * 0x60 + ((uint)bVar1 * -2 - (uint)*local_5c) +
                      uVar12 * -7 + 0x40) >> 7];
    *local_88 = (&DAT_0045d888)
                [(int)(uVar14 * -7 +
                       (short)(ushort)bVar3 * 0x2a +
                       (short)(ushort)bVar2 * 0x60 + ((uint)bVar4 * -2 - (uint)bVar1) + 0x40) >> 7];
    puVar15[param_3 * 2] =
         (&DAT_0045d888)
         [(int)(uVar13 * -7 +
                (short)(ushort)bVar5 * 0x2a +
                (short)(ushort)bVar3 * 0x60 + ((uint)bVar2 * -2 - (uint)bVar4) + 0x40) >> 7];
    puVar15[param_3 * 3] =
         (&DAT_0045d888)
         [(int)((short)(ushort)bVar6 * 0x2a +
                (short)(ushort)bVar5 * 0x60 + (uVar12 * -2 - (uint)bVar2) + uVar16 * -7 + 0x40) >> 7
         ];
    puVar15[param_3 * 4] =
         (&DAT_0045d888)
         [(int)((short)(ushort)bVar7 * 0x2a + (short)(ushort)bVar6 * 0x60 + (uVar14 * -2 - uVar12) +
                (uint)bVar8 * -7 + 0x40) >> 7];
    puVar15[param_3 * 5] =
         (&DAT_0045d888)
         [(int)((short)(ushort)bVar8 * 0x2a + (short)(ushort)bVar7 * 0x60 + (uVar13 * -2 - uVar14) +
                (uint)bVar9 * -7 + 0x40) >> 7];
    puVar15[param_3 * 6] =
         (&DAT_0045d888)
         [(int)((short)(ushort)bVar9 * 0x2a + (short)(ushort)bVar8 * 0x60 + (uVar16 * -2 - uVar13) +
                (uint)bVar10 * -7 + 0x40) >> 7];
    puVar15[param_3 * 7] =
         (&DAT_0045d888)
         [(int)((short)(ushort)bVar10 * 0x2a +
                (short)(ushort)bVar9 * 0x60 + ((uint)bVar8 * -2 - uVar16) + (uint)bVar11 * -7 + 0x40
               ) >> 7];
    local_88 = local_88 + 1;
    local_84 = local_84 + 1;
    local_80 = local_80 + 1;
    local_7c = local_7c + 1;
    local_78 = local_78 + 1;
    local_74 = local_74 + 1;
    local_70 = local_70 + 1;
    local_6c = local_6c + 1;
    local_68 = local_68 + 1;
    local_64 = local_64 + 1;
    local_60 = local_60 + 1;
    local_5c = local_5c + 1;
  } while ((byte *)(param_2 + 7) != local_8c);
  return;
}
