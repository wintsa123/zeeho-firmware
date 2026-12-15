// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a99d8
// 地址：0xa99d8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000a99d8(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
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
  byte *local_50;

  local_64 = (byte *)(param_1 + param_3) + param_3;
  local_68 = local_64 + param_3;
  local_6c = local_68 + param_3;
  local_7c = (byte *)(param_1 + -1);
  local_50 = (byte *)(param_2 - param_4) + param_4 * 7;
  local_54 = local_50 + param_4;
  local_70 = local_6c + param_3;
  pbVar8 = (byte *)(param_2 + -1);
  pbVar12 = local_70 + param_3;
  local_78 = (byte *)(param_2 - param_4);
  local_74 = local_70 + param_3 + param_3;
  local_60 = (byte *)(param_1 + param_3);
  local_5c = local_54 + param_4 + param_4;
  local_58 = local_54 + param_4;
  do {
    pbVar8 = pbVar8 + 1;
    bVar2 = *pbVar8;
    bVar1 = pbVar8[param_4];
    uVar11 = (uint)pbVar8[param_4 * 3];
    iVar6 = (uint)bVar1 * 5;
    local_7c = local_7c + 1;
    uVar10 = (uint)pbVar8[param_4 * 4];
    uVar7 = (uint)pbVar8[param_4 * 2];
    uVar9 = (uint)pbVar8[param_4 * 5];
    uVar13 = (uint)*local_50;
    bVar3 = *local_54;
    bVar4 = *local_58;
    bVar5 = *local_5c;
    *local_7c = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)(((((uint)bVar2 * 5 - (uint)*local_78) + iVar6) -
                                                uVar7) + 4) >> 3] + (uint)*local_7c + 1) >> 1);
    *local_60 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)((((iVar6 - (uint)bVar2) + uVar7 * 5) - uVar11) + 4)
                                          >> 3] + (uint)*local_60 + 1) >> 1);
    *local_64 = (byte)((int)((uint)*local_64 +
                             (uint)(byte)(&DAT_0045d888)
                                         [(int)((((uVar7 * 5 - (uint)bVar1) + uVar11 * 5) - uVar10)
                                               + 4) >> 3] + 1) >> 1);
    iVar6 = (uint)bVar3 * 5;
    *local_68 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)((((uVar11 * 5 - uVar7) + uVar10 * 5) - uVar9) + 4)
                                          >> 3] + (uint)*local_68 + 1) >> 1);
    *local_6c = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)((((uVar10 * 5 - uVar11) + uVar9 * 5) - uVar13) + 4)
                                          >> 3] + (uint)*local_6c + 1) >> 1);
    *local_70 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)((((uVar9 * 5 - uVar10) + uVar13 * 5) - (uint)bVar3)
                                               + 4) >> 3] + (uint)*local_70 + 1) >> 1);
    *pbVar12 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                        [(int)(((iVar6 + (uVar13 * 5 - uVar9)) - (uint)bVar4) + 4)
                                         >> 3] + (uint)*pbVar12 + 1) >> 1);
    *local_74 = (byte)((int)((uint)*local_74 +
                             (uint)(byte)(&DAT_0045d888)
                                         [(int)((((short)(ushort)bVar4 * 5 + (iVar6 - uVar13)) -
                                                (uint)bVar5) + 4) >> 3] + 1) >> 1);
    pbVar12 = pbVar12 + 1;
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
  } while ((byte *)(param_2 + 7) != pbVar8);
  return;
}
