// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_002fb0b0
// 地址：0x2fb0b0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002fb0b0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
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
  byte *local_4c;
  byte *local_48;

  local_58 = (byte *)(param_1 + param_3) + param_3;
  local_5c = local_58 + param_3;
  local_74 = local_5c + param_3;
  local_50 = (byte *)(param_1 + -1);
  pbVar9 = (byte *)(param_2 + -1);
  local_48 = (byte *)(param_2 - param_4) + param_4 * 7;
  local_60 = local_74 + param_3;
  local_6c = local_48 + param_4;
  local_78 = local_60 + param_3;
  local_70 = local_6c + param_4;
  local_68 = (byte *)(param_2 - param_4);
  local_64 = local_60 + param_3 + param_3;
  local_54 = (byte *)(param_1 + param_3);
  local_4c = local_6c + param_4 + param_4;
  do {
    pbVar9 = pbVar9 + 1;
    bVar1 = *pbVar9;
    uVar10 = (uint)pbVar9[param_4 * 3];
    uVar4 = (uint)pbVar9[param_4];
    uVar5 = (uint)pbVar9[param_4 * 2];
    uVar7 = (uint)pbVar9[param_4 * 4];
    local_50 = local_50 + 1;
    uVar11 = (uint)pbVar9[param_4 * 5];
    uVar8 = (uint)*local_48;
    uVar6 = (uint)*local_6c;
    bVar2 = *local_70;
    bVar3 = *local_4c;
    *local_50 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)(param_6 * uVar4 +
                                                (param_5 * (uint)bVar1 - (*local_68 + uVar5)) + 8)
                                          >> 4] + (uint)*local_50 + 1) >> 1);
    *local_54 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)(param_6 * uVar5 +
                                                (param_5 * uVar4 - (bVar1 + uVar10)) + 8) >> 4] +
                             (uint)*local_54 + 1) >> 1);
    *local_58 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)(param_6 * uVar10 +
                                                (param_5 * uVar5 - (uVar4 + uVar7)) + 8) >> 4] +
                             (uint)*local_58 + 1) >> 1);
    *local_5c = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)(param_6 * uVar7 +
                                                (param_5 * uVar10 - (uVar5 + uVar11)) + 8) >> 4] +
                             (uint)*local_5c + 1) >> 1);
    *local_74 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)(param_6 * uVar11 +
                                                (param_5 * uVar7 - (uVar10 + uVar8)) + 8) >> 4] +
                             (uint)*local_74 + 1) >> 1);
    *local_60 = (byte)((int)((uint)*local_60 +
                             (uint)(byte)(&DAT_0045d888)
                                         [(int)(param_6 * uVar8 +
                                                (param_5 * uVar11 - (uVar7 + uVar6)) + 8) >> 4] + 1)
                      >> 1);
    *local_78 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)(param_6 * uVar6 +
                                                (param_5 * uVar8 - (uVar11 + bVar2)) + 8) >> 4] +
                             (uint)*local_78 + 1) >> 1);
    *local_64 = (byte)((int)((uint)*local_64 +
                             (uint)(byte)(&DAT_0045d888)
                                         [(int)(param_6 * (uint)bVar2 +
                                                (param_5 * uVar6 - (bVar3 + uVar8)) + 8) >> 4] + 1)
                      >> 1);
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
    local_4c = local_4c + 1;
    local_48 = local_48 + 1;
  } while ((byte *)(param_2 + 7) != pbVar9);
  return;
}
