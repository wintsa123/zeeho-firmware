// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a9e58
// 地址：0xa9e58
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000a9e58(int param_1,int param_2,int param_3,int param_4)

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
  byte *pbVar15;
  uint uVar16;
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
  byte *local_58;
  byte *local_54;

  local_68 = (byte *)(param_1 + param_3) + param_3;
  local_6c = local_68 + param_3;
  local_80 = (byte *)(param_2 + param_4 * -2);
  local_70 = local_6c + param_3;
  pbVar15 = (byte *)(param_2 + -1);
  local_84 = (byte *)(param_1 + -1);
  local_54 = local_80 + param_4;
  local_74 = local_70 + param_3;
  local_58 = local_54 + param_4 * 8;
  local_7c = local_74 + param_3 + param_3;
  local_78 = local_74 + param_3;
  local_64 = (byte *)(param_1 + param_3);
  local_60 = local_58 + param_4 + param_4;
  local_5c = local_58 + param_4;
  do {
    pbVar15 = pbVar15 + 1;
    bVar1 = *pbVar15;
    bVar2 = *local_54;
    bVar3 = *local_58;
    local_84 = local_84 + 1;
    bVar6 = pbVar15[param_4];
    bVar7 = pbVar15[param_4 * 2];
    uVar16 = (uint)bVar7;
    bVar8 = pbVar15[param_4 * 3];
    uVar14 = (uint)bVar8;
    bVar9 = pbVar15[param_4 * 6];
    bVar10 = pbVar15[param_4 * 4];
    uVar13 = (uint)bVar10;
    bVar11 = pbVar15[param_4 * 5];
    uVar12 = (uint)bVar11;
    bVar4 = *local_5c;
    bVar5 = *local_60;
    *local_84 = (byte)((int)((uint)*local_84 +
                             (uint)(byte)(&DAT_0045d888)
                                         [(int)((short)(ushort)bVar6 * 0x2a +
                                                (short)(ushort)bVar1 * 0x60 +
                                                ((uint)bVar2 * -2 - (uint)*local_80) + uVar16 * -7 +
                                               0x40) >> 7] + 1) >> 1);
    *local_64 = (byte)((int)((uint)*local_64 +
                             (uint)(byte)(&DAT_0045d888)
                                         [(int)((short)(ushort)bVar7 * 0x2a +
                                                (short)(ushort)bVar6 * 0x60 +
                                                ((uint)bVar1 * -2 - (uint)bVar2) + uVar14 * -7 +
                                               0x40) >> 7] + 1) >> 1);
    *local_68 = (byte)((int)((uint)*local_68 +
                             (uint)(byte)(&DAT_0045d888)
                                         [(int)((short)(ushort)bVar8 * 0x2a +
                                                (short)(ushort)bVar7 * 0x60 +
                                                ((uint)bVar6 * -2 - (uint)bVar1) + uVar13 * -7 +
                                               0x40) >> 7] + 1) >> 1);
    *local_6c = (byte)((int)((uint)*local_6c +
                             (uint)(byte)(&DAT_0045d888)
                                         [(int)((short)(ushort)bVar10 * 0x2a +
                                                (short)(ushort)bVar8 * 0x60 +
                                                (uVar16 * -2 - (uint)bVar6) + uVar12 * -7 + 0x40) >>
                                          7] + 1) >> 1);
    *local_70 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)((short)(ushort)bVar11 * 0x2a +
                                                (short)(ushort)bVar10 * 0x60 +
                                                (uVar14 * -2 - uVar16) + (uint)bVar9 * -7 + 0x40) >>
                                          7] + (uint)*local_70 + 1) >> 1);
    *local_74 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)((short)(ushort)bVar9 * 0x2a +
                                                (short)(ushort)bVar11 * 0x60 +
                                                (uVar13 * -2 - uVar14) + (uint)bVar3 * -7 + 0x40) >>
                                          7] + (uint)*local_74 + 1) >> 1);
    *local_78 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)((short)(ushort)bVar3 * 0x2a +
                                                (short)(ushort)bVar9 * 0x60 + (uVar12 * -2 - uVar13)
                                                + (uint)bVar4 * -7 + 0x40) >> 7] + (uint)*local_78 +
                            1) >> 1);
    *local_7c = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)((short)(ushort)bVar4 * 0x2a +
                                                (short)(ushort)bVar3 * 0x60 +
                                                ((uint)bVar9 * -2 - uVar12) + (uint)bVar5 * -7 +
                                               0x40) >> 7] + (uint)*local_7c + 1) >> 1);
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
    local_58 = local_58 + 1;
    local_54 = local_54 + 1;
  } while ((byte *)(param_2 + 7) != pbVar15);
  return;
}
