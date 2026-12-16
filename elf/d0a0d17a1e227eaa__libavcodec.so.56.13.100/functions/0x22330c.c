// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_002234c6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0022330c
// 地址：0x22330c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0022330c(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  char cVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  byte *pbVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  byte *local_60;
  byte *local_5c;
  byte *local_58;
  byte *local_54;
  byte *local_50;
  byte *local_4c;
  byte *local_48;

  local_48 = (byte *)(param_1 + param_2 * -4);
  local_4c = local_48 + param_2;
  local_58 = local_4c + param_2;
  local_60 = local_58 + param_2;
  iVar14 = param_3 + 10 >> 3;
  pbVar19 = (byte *)(param_1 + -1);
  local_5c = local_60 + param_2 * 2;
  local_54 = local_5c + param_2 + param_2;
  local_50 = local_5c + param_2;
  do {
    bVar1 = *local_4c;
    uVar23 = (uint)bVar1;
    bVar2 = *local_58;
    uVar10 = (uint)bVar2;
    iVar7 = uVar23 - uVar10;
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    uVar24 = (uint)*local_48;
    cVar6 = iVar7 <= iVar14;
    iVar7 = uVar24 - uVar23;
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    if (iVar7 <= iVar14) {
      cVar6 = cVar6 + '\x01';
    }
    uVar9 = (uint)*local_60;
    iVar7 = uVar10 - uVar9;
    pbVar19 = pbVar19 + 1;
    bVar3 = *pbVar19;
    uVar11 = (uint)bVar3;
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    if (iVar7 <= iVar14) {
      cVar6 = cVar6 + '\x01';
    }
    uVar15 = uVar9 - uVar11;
    uVar17 = uVar15;
    if ((int)uVar15 < 0) {
      uVar17 = -uVar15;
    }
    if ((int)uVar17 <= iVar14) {
      cVar6 = cVar6 + '\x01';
    }
    bVar4 = *local_5c;
    uVar17 = (uint)bVar4;
    bVar5 = *local_50;
    uVar20 = (uint)bVar5;
    uVar21 = (uint)*local_54;
    if (cVar6 == '\0') {
LAB_002234c6:
      iVar7 = (short)(ushort)bVar3 * 5 + (short)(ushort)bVar2 * 2 + uVar9 * -5 + uVar17 * -2 + 4;
      uVar24 = iVar7 >> 3;
      uVar10 = iVar7 >> 0x1f;
      iVar7 = (uVar24 ^ uVar10) - uVar10;
      if (iVar7 < param_3) {
        iVar16 = (int)((short)(ushort)bVar2 * 5 + (short)(ushort)*local_48 * 2 + uVar23 * -5 +
                       uVar9 * -2 + 4) >> 3;
        iVar18 = (int)((short)(ushort)bVar5 * 5 + (short)(ushort)bVar3 * 2 + uVar17 * -5 +
                       uVar21 * -2 + 4) >> 3;
        if (iVar16 < 0) {
          iVar16 = -iVar16;
        }
        if (iVar18 < 0) {
          iVar18 = -iVar18;
        }
        if (iVar18 < iVar16) {
          iVar16 = iVar18;
        }
        iVar7 = iVar7 - iVar16;
        if ((0 < iVar7) && ((int)(uVar15 ^ uVar24) < 0)) {
          iVar7 = iVar7 * 5 >> 3;
          iVar16 = (int)((uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f)) >> 1;
          if (iVar7 < iVar16) {
            iVar16 = iVar7;
          }
          bVar1 = (byte)((int)uVar15 >> 0x1f);
          cVar6 = ((byte)iVar16 ^ bVar1) - bVar1;
          *local_60 = *local_60 - cVar6;
          *pbVar19 = cVar6 + *pbVar19;
        }
      }
    }
    else {
      iVar7 = uVar17 - uVar20;
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      iVar16 = uVar11 - uVar17;
      cVar12 = iVar7 <= iVar14;
      if (iVar16 < 0) {
        iVar16 = -iVar16;
      }
      if (iVar16 <= iVar14) {
        cVar12 = cVar12 + '\x01';
      }
      iVar7 = uVar20 - uVar21;
      iVar16 = uVar21 - pbVar19[param_2 * 4];
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      if (iVar7 <= iVar14) {
        cVar12 = cVar12 + '\x01';
      }
      iVar7 = pbVar19[param_2 * -5] - uVar24;
      if (iVar16 < 0) {
        iVar16 = -iVar16;
      }
      if (iVar16 <= iVar14) {
        cVar12 = cVar12 + '\x01';
      }
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      if (iVar7 <= iVar14) {
        cVar12 = cVar12 + '\x01';
      }
      if ((byte)(cVar12 + cVar6) < 6) goto LAB_002234c6;
      if (uVar24 < uVar10) {
        uVar13 = uVar10;
      }
      else {
        uVar13 = uVar24;
        uVar24 = uVar10;
      }
      if (uVar11 <= uVar24) {
        uVar24 = uVar11;
      }
      if (uVar13 < uVar11) {
        uVar13 = uVar11;
      }
      if (uVar21 <= uVar24) {
        uVar24 = uVar21;
      }
      if (uVar13 < uVar21) {
        uVar13 = uVar21;
      }
      if (param_3 << 1 <= (int)(uVar13 - uVar24)) goto LAB_002234c6;
      if (uVar23 < uVar9) {
        uVar22 = uVar9;
        uVar8 = uVar23;
      }
      else {
        uVar22 = uVar23;
        uVar8 = uVar9;
      }
      if (uVar17 <= uVar8) {
        uVar8 = uVar17;
      }
      if (uVar22 < uVar17) {
        uVar22 = uVar17;
      }
      if (uVar20 <= uVar8) {
        uVar8 = uVar20;
      }
      if (uVar22 < uVar20) {
        uVar22 = uVar20;
      }
      if (uVar24 <= uVar8) {
        uVar8 = uVar24;
      }
      if (uVar22 < uVar13) {
        iVar7 = uVar13 - uVar8;
      }
      else {
        iVar7 = uVar22 - uVar8;
      }
      if (param_3 << 1 <= iVar7) goto LAB_002234c6;
      *local_58 = (byte)((int)((short)(ushort)bVar1 * 4 + uVar10 * 3 + uVar20 + 4) >> 3);
      *local_60 = (byte)((int)((uVar9 + uVar23) * 3 + uVar20 * 2 + 4) >> 3);
      *pbVar19 = (byte)((int)((short)(ushort)bVar5 * 3 + (short)(ushort)bVar1 * 2 + uVar11 * 3 + 4)
                       >> 3);
      *local_5c = (byte)((int)((short)(ushort)bVar5 * 4 + (short)(ushort)bVar4 * 3 + uVar23 + 4) >>
                        3);
    }
    local_60 = local_60 + 1;
    local_5c = local_5c + 1;
    local_58 = local_58 + 1;
    local_54 = local_54 + 1;
    local_50 = local_50 + 1;
    local_4c = local_4c + 1;
    local_48 = local_48 + 1;
    if ((byte *)(param_1 + 7) == pbVar19) {
      return;
    }
  } while( true );
}
