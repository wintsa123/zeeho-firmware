// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_00305ea8
// 地址：0x305ea8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00305ea8(int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  undefined1 *local_54;
  undefined1 *local_50;
  undefined1 *local_4c;
  undefined1 *local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  undefined1 *local_3c;
  undefined1 *local_38;

  local_40 = (undefined1 *)(param_1 + param_3) + param_3;
  local_44 = local_40 + param_3;
  local_48 = local_44 + param_3;
  local_4c = local_48 + param_3;
  local_38 = (undefined1 *)(param_1 + -1);
  iVar9 = 1 << (param_6 - 1 & 0xff);
  pbVar14 = (byte *)(param_2 + -1);
  local_54 = local_4c + param_3;
  local_50 = local_4c + param_3 + param_3;
  local_3c = (undefined1 *)(param_1 + param_3);
  do {
    bVar4 = pbVar14[-0xf];
    pbVar1 = pbVar14 + 1;
    uVar5 = (uint)*pbVar1;
    uVar15 = (uint)pbVar14[0x31];
    uVar12 = (uint)pbVar14[0x21];
    uVar7 = (uint)pbVar14[0x61];
    uVar11 = (uint)pbVar14[0x41];
    uVar13 = (uint)pbVar14[0x11];
    uVar8 = (uint)pbVar14[0x71];
    uVar10 = (uint)pbVar14[0x51];
    bVar2 = pbVar14[0x91];
    uVar6 = (uint)pbVar14[0x81];
    bVar3 = pbVar14[0xa1];
    local_38 = local_38 + 1;
    *local_38 = (&DAT_0045d888)
                [(int)(param_5 * uVar13 +
                       param_4 * uVar5 + (bVar4 + uVar12) * -5 + pbVar14[-0x1f] + uVar15 + iVar9) >>
                 (param_6 & 0xff)];
    *local_3c = (&DAT_0045d888)
                [(int)(param_5 * uVar12 + param_4 * uVar13 + (uVar5 + uVar15) * -5 + bVar4 + uVar11
                      + iVar9) >> (param_6 & 0xff)];
    *local_40 = (&DAT_0045d888)
                [(int)(param_5 * uVar15 + param_4 * uVar12 + (uVar13 + uVar11) * -5 + uVar5 + uVar10
                      + iVar9) >> (param_6 & 0xff)];
    *local_44 = (&DAT_0045d888)
                [(int)(param_5 * uVar11 + param_4 * uVar15 + (uVar12 + uVar10) * -5 + uVar13 + uVar7
                      + iVar9) >> (param_6 & 0xff)];
    *local_48 = (&DAT_0045d888)
                [(int)(param_5 * uVar10 + param_4 * uVar11 + (uVar15 + uVar7) * -5 + uVar12 + uVar8
                      + iVar9) >> (param_6 & 0xff)];
    *local_4c = (&DAT_0045d888)
                [(int)(param_5 * uVar7 + param_4 * uVar10 + (uVar11 + uVar8) * -5 + uVar15 + uVar6 +
                      iVar9) >> (param_6 & 0xff)];
    *local_54 = (&DAT_0045d888)
                [(int)(param_5 * uVar8 + param_4 * uVar7 + (uVar10 + uVar6) * -5 + uVar11 + bVar2 +
                      iVar9) >> (param_6 & 0xff)];
    *local_50 = (&DAT_0045d888)
                [(int)(param_5 * uVar6 + param_4 * uVar8 + (bVar2 + uVar7) * -5 + bVar3 + uVar10 +
                      iVar9) >> (param_6 & 0xff)];
    pbVar14 = pbVar1;
    local_54 = local_54 + 1;
    local_50 = local_50 + 1;
    local_4c = local_4c + 1;
    local_48 = local_48 + 1;
    local_44 = local_44 + 1;
    local_40 = local_40 + 1;
    local_3c = local_3c + 1;
  } while ((byte *)(param_2 + 7) != pbVar1);
  return;
}
