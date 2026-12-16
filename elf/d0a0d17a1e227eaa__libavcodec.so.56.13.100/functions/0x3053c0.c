// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_003053c0
// 地址：0x3053c0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003053c0(int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  byte *pbVar15;
  byte *local_58;
  byte *local_54;
  byte *local_50;
  byte *local_4c;
  byte *local_40;
  byte *local_3c;
  byte *local_38;
  byte *local_34;

  local_54 = (byte *)(param_1 + param_3) + param_3;
  local_58 = local_54 + param_3;
  local_34 = local_58 + param_3;
  local_38 = local_34 + param_3;
  iVar14 = 1 << (param_6 - 1 & 0xff);
  local_4c = (byte *)(param_1 + -1);
  pbVar15 = (byte *)(param_2 + -1);
  local_50 = (byte *)(param_1 + param_3);
  local_40 = local_38 + param_3 + param_3;
  local_3c = local_38 + param_3;
  do {
    bVar4 = pbVar15[-0xf];
    pbVar1 = pbVar15 + 1;
    uVar10 = (uint)*pbVar1;
    local_4c = local_4c + 1;
    uVar7 = (uint)pbVar15[0x41];
    uVar11 = (uint)pbVar15[0x51];
    uVar8 = (uint)pbVar15[0x31];
    uVar9 = (uint)pbVar15[0x21];
    uVar12 = (uint)pbVar15[0x61];
    uVar5 = (uint)pbVar15[0x71];
    uVar13 = (uint)pbVar15[0x11];
    uVar6 = (uint)pbVar15[0x81];
    bVar2 = pbVar15[0x91];
    bVar3 = pbVar15[0xa1];
    *local_4c = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)(param_5 * uVar13 +
                                                param_4 * uVar10 +
                                                (bVar4 + uVar9) * -5 + pbVar15[-0x1f] + uVar8 +
                                               iVar14) >> (param_6 & 0xff)] + (uint)*local_4c + 1)
                      >> 1);
    *local_50 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)(param_5 * uVar9 +
                                                param_4 * uVar13 +
                                                (uVar10 + uVar8) * -5 + bVar4 + uVar7 + iVar14) >>
                                          (param_6 & 0xff)] + (uint)*local_50 + 1) >> 1);
    *local_54 = (byte)((int)((uint)*local_54 +
                             (uint)(byte)(&DAT_0045d888)
                                         [(int)(param_5 * uVar8 +
                                                param_4 * uVar9 +
                                                (uVar13 + uVar7) * -5 + uVar10 + uVar11 + iVar14) >>
                                          (param_6 & 0xff)] + 1) >> 1);
    *local_58 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)(param_5 * uVar7 +
                                                param_4 * uVar8 +
                                                (uVar9 + uVar11) * -5 + uVar12 + uVar13 + iVar14) >>
                                          (param_6 & 0xff)] + (uint)*local_58 + 1) >> 1);
    *local_34 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)(param_5 * uVar11 +
                                                param_4 * uVar7 +
                                                (uVar8 + uVar12) * -5 + uVar9 + uVar5 + iVar14) >>
                                          (param_6 & 0xff)] + (uint)*local_34 + 1) >> 1);
    *local_38 = (byte)((int)((uint)*local_38 +
                             (uint)(byte)(&DAT_0045d888)
                                         [(int)(param_5 * uVar12 +
                                                param_4 * uVar11 +
                                                (uVar5 + uVar7) * -5 + uVar8 + uVar6 + iVar14) >>
                                          (param_6 & 0xff)] + 1) >> 1);
    *local_3c = (byte)((int)((uint)*local_3c +
                             (uint)(byte)(&DAT_0045d888)
                                         [(int)(param_5 * uVar5 +
                                                param_4 * uVar12 +
                                                (uVar6 + uVar11) * -5 + uVar7 + bVar2 + iVar14) >>
                                          (param_6 & 0xff)] + 1) >> 1);
    *local_40 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)(param_5 * uVar6 +
                                                param_4 * uVar5 +
                                                (uVar12 + bVar2) * -5 + uVar11 + bVar3 + iVar14) >>
                                          (param_6 & 0xff)] + (uint)*local_40 + 1) >> 1);
    pbVar15 = pbVar1;
    local_58 = local_58 + 1;
    local_54 = local_54 + 1;
    local_50 = local_50 + 1;
    local_40 = local_40 + 1;
    local_3c = local_3c + 1;
    local_38 = local_38 + 1;
    local_34 = local_34 + 1;
  } while ((byte *)(param_2 + 7) != pbVar1);
  return;
}
