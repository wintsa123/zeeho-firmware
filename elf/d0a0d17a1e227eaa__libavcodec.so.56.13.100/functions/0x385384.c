// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0038552e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00385384
// 地址：0x385384
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00385384(undefined1 *param_1,int param_2,int param_3,short *param_4,short *param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  byte *pbVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  bool bVar25;
  int local_1e8;
  int local_1e0;
  int local_1dc;
  int local_1d8;
  int local_1d4;
  int local_1d0;
  int local_1cc;
  int local_1c8;
  int local_1c4;
  int local_1c0;
  int local_1bc;
  int local_1b8;
  int local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a4;
  int local_1a0;
  int local_19c;
  int local_198;
  int local_188;
  int local_184;
  int local_180;
  int local_17c;
  int local_178;
  int local_174;
  int local_170;
  int local_16c;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  int aiStack_68 [17];

  sVar5 = *param_4;
  pbVar15 = (byte *)(param_2 - param_3);
  sVar6 = param_4[1];
  sVar7 = param_4[2];
  sVar8 = param_4[3];
  piVar14 = &local_168;
  do {
    while( true ) {
      bVar1 = *pbVar15;
      bVar4 = pbVar15[1];
      bVar2 = pbVar15[2];
      uVar13 = (int)sVar8 * (int)(short)(ushort)bVar2 +
               (int)sVar7 * (int)(short)(ushort)bVar4 +
               (int)sVar5 * (int)(short)(ushort)pbVar15[-1] + (int)(short)(ushort)bVar1 * (int)sVar6
               + 0x40 >> 7;
      if ((uVar13 & 0xffffff00) != 0) {
        uVar13 = (int)-uVar13 >> 0x1f;
      }
      piVar14[-8] = uVar13 & 0xff;
      bVar3 = pbVar15[3];
      uVar13 = (int)sVar8 * (int)(short)(ushort)bVar3 +
               (int)sVar7 * (int)(short)(ushort)bVar2 +
               (int)sVar5 * (int)(short)(ushort)bVar1 + (int)(short)(ushort)bVar4 * (int)sVar6 +
               0x40 >> 7;
      if ((uVar13 & 0xffffff00) != 0) {
        uVar13 = (int)-uVar13 >> 0x1f;
      }
      piVar14[-7] = uVar13 & 0xff;
      bVar1 = pbVar15[4];
      uVar13 = (int)sVar8 * (int)(short)(ushort)bVar1 +
               (int)sVar7 * (int)(short)(ushort)bVar3 +
               (int)sVar5 * (int)(short)(ushort)bVar4 + (int)(short)(ushort)bVar2 * (int)sVar6 +
               0x40 >> 7;
      if ((uVar13 & 0xffffff00) != 0) {
        uVar13 = (int)-uVar13 >> 0x1f;
      }
      piVar14[-6] = uVar13 & 0xff;
      bVar4 = pbVar15[5];
      uVar13 = (int)sVar8 * (int)(short)(ushort)bVar4 +
               (int)sVar7 * (int)(short)(ushort)bVar1 +
               (int)sVar5 * (int)(short)(ushort)bVar2 + (int)(short)(ushort)bVar3 * (int)sVar6 +
               0x40 >> 7;
      if ((uVar13 & 0xffffff00) != 0) {
        uVar13 = (int)-uVar13 >> 0x1f;
      }
      piVar14[-5] = uVar13 & 0xff;
      bVar2 = pbVar15[6];
      uVar13 = (int)sVar8 * (int)(short)(ushort)bVar2 +
               (int)sVar7 * (int)(short)(ushort)bVar4 +
               (int)sVar5 * (int)(short)(ushort)bVar3 + (int)(short)(ushort)bVar1 * (int)sVar6 +
               0x40 >> 7;
      if ((uVar13 & 0xffffff00) != 0) {
        uVar13 = (int)-uVar13 >> 0x1f;
      }
      piVar14[-4] = uVar13 & 0xff;
      bVar3 = pbVar15[7];
      uVar13 = (int)sVar8 * (int)(short)(ushort)bVar3 +
               (int)sVar7 * (int)(short)(ushort)bVar2 +
               (int)sVar5 * (int)(short)(ushort)bVar1 + (int)(short)(ushort)bVar4 * (int)sVar6 +
               0x40 >> 7;
      bVar25 = (uVar13 & 0xffffff00) != 0;
      if (bVar25) {
        uVar13 = -uVar13;
      }
      if (bVar25) {
        uVar13 = (int)uVar13 >> 0x1f;
      }
      piVar14[-3] = uVar13 & 0xff;
      bVar1 = pbVar15[8];
      uVar13 = (int)sVar8 * (int)(short)(ushort)bVar1 +
               (int)sVar7 * (int)(short)(ushort)bVar3 +
               (int)sVar5 * (int)(short)(ushort)bVar4 + (int)(short)(ushort)bVar2 * (int)sVar6 +
               0x40 >> 7;
      if ((uVar13 & 0xffffff00) != 0) {
        uVar13 = (int)-uVar13 >> 0x1f;
      }
      piVar14[-2] = uVar13 & 0xff;
      uVar13 = (int)sVar8 * (int)(short)(ushort)pbVar15[9] +
               (int)sVar7 * (int)(short)(ushort)bVar1 +
               (int)sVar5 * (int)(short)(ushort)bVar2 + (int)(short)(ushort)bVar3 * (int)sVar6 +
               0x40 >> 7;
      if ((uVar13 & 0xffffff00) != 0) break;
      piVar14[-1] = uVar13;
      piVar14 = piVar14 + 8;
      pbVar15 = pbVar15 + param_3;
      if (aiStack_68 + 0x18 == piVar14) goto LAB_0038552e;
    }
    piVar20 = piVar14 + 8;
    pbVar15 = pbVar15 + param_3;
    piVar14[-1] = (uint)(byte)((int)-uVar13 >> 0x1f);
    piVar14 = piVar20;
  } while (aiStack_68 + 0x18 != piVar20);
LAB_0038552e:
  local_1d0 = local_15c;
  local_1cc = local_13c;
  local_1e0 = local_148;
  local_1a4 = local_178;
  local_1d8 = local_160;
  local_1c8 = local_158;
  local_1e8 = local_164;
  local_1c4 = local_138;
  local_1d4 = local_140;
  local_1a0 = local_174;
  local_1dc = local_144;
  local_1c0 = local_154;
  local_1bc = local_134;
  local_1ac = local_12c;
  local_19c = local_170;
  local_1b8 = local_150;
  local_1b4 = local_130;
  local_198 = local_16c;
  local_1b0 = local_14c;
  piVar14 = &local_168;
  while( true ) {
    iVar21 = local_168;
    iVar11 = local_1d0;
    iVar10 = local_1d8;
    iVar9 = local_1e8;
    iVar17 = piVar14[0x10];
    uVar13 = iVar17 * param_5[3] +
             local_1e0 * param_5[2] + local_188 * *param_5 + iVar21 * param_5[1] + 0x40 >> 7;
    if ((uVar13 & 0xffffff00) != 0) {
      uVar13 = (int)-uVar13 >> 0x1f;
    }
    *param_1 = (char)uVar13;
    iVar18 = piVar14[0x11];
    uVar13 = iVar18 * param_5[3] +
             local_1dc * param_5[2] + local_184 * *param_5 + local_1e8 * param_5[1] + 0x40 >> 7;
    if ((uVar13 & 0xffffff00) != 0) {
      uVar13 = (int)-uVar13 >> 0x1f;
    }
    param_1[1] = (char)uVar13;
    iVar22 = piVar14[0x12];
    uVar13 = iVar22 * param_5[3] +
             local_1d4 * param_5[2] + local_180 * *param_5 + local_1d8 * param_5[1] + 0x40 >> 7;
    if ((uVar13 & 0xffffff00) != 0) {
      uVar13 = (int)-uVar13 >> 0x1f;
    }
    param_1[2] = (char)uVar13;
    iVar12 = piVar14[0x13];
    uVar13 = iVar12 * param_5[3] +
             local_1cc * param_5[2] + local_17c * *param_5 + local_1d0 * param_5[1] + 0x40 >> 7;
    if ((uVar13 & 0xffffff00) != 0) {
      uVar13 = (int)-uVar13 >> 0x1f;
    }
    param_1[3] = (char)uVar13;
    iVar16 = piVar14[0x14];
    uVar13 = iVar16 * param_5[3] +
             local_1c4 * param_5[2] + local_1a4 * *param_5 + local_1c8 * param_5[1] + 0x40 >> 7;
    if ((uVar13 & 0xffffff00) != 0) {
      uVar13 = (int)-uVar13 >> 0x1f;
    }
    param_1[4] = (char)uVar13;
    iVar19 = piVar14[0x15];
    uVar13 = iVar19 * param_5[3] +
             local_1bc * param_5[2] + local_1a0 * *param_5 + local_1c0 * param_5[1] + 0x40 >> 7;
    if ((uVar13 & 0xffffff00) != 0) {
      uVar13 = (int)-uVar13 >> 0x1f;
    }
    param_1[5] = (char)uVar13;
    iVar23 = piVar14[0x16];
    uVar13 = iVar23 * param_5[3] +
             local_1b4 * param_5[2] + local_19c * *param_5 + local_1b8 * param_5[1] + 0x40 >> 7;
    if ((uVar13 & 0xffffff00) != 0) {
      uVar13 = (int)-uVar13 >> 0x1f;
    }
    param_1[6] = (char)uVar13;
    iVar24 = piVar14[0x17];
    uVar13 = iVar24 * param_5[3] +
             local_1ac * param_5[2] + local_198 * *param_5 + local_1b0 * param_5[1] + 0x40 >> 7;
    if ((uVar13 & 0xffffff00) != 0) {
      uVar13 = (int)-uVar13 >> 0x1f;
    }
    param_1[7] = (char)uVar13;
    param_1 = param_1 + param_3;
    if (piVar14 + 8 == aiStack_68) break;
    local_198 = local_1b0;
    local_19c = local_1b8;
    local_1a0 = local_1c0;
    local_1a4 = local_1c8;
    local_1b0 = local_1ac;
    local_1b8 = local_1b4;
    local_1c0 = local_1bc;
    local_1c8 = local_1c4;
    local_1d0 = local_1cc;
    local_1d8 = local_1d4;
    local_1e8 = local_1dc;
    piVar14 = piVar14 + 8;
    local_168 = local_1e0;
    local_188 = iVar21;
    local_184 = iVar9;
    local_180 = iVar10;
    local_17c = iVar11;
    local_1e0 = iVar17;
    local_1dc = iVar18;
    local_1d4 = iVar22;
    local_1cc = iVar12;
    local_1c4 = iVar16;
    local_1bc = iVar19;
    local_1b4 = iVar23;
    local_1ac = iVar24;
  }
  return;
}
