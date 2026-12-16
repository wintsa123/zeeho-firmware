// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00222f52，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00222de8
// 地址：0x222de8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00222de8(byte *param_1,int param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  char cVar14;
  int iVar15;
  uint uVar16;
  char cVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int local_3c;

  iVar1 = param_3 + 10 >> 3;
  local_3c = 8;
  do {
    bVar4 = param_1[-3];
    uVar22 = (uint)bVar4;
    bVar5 = param_1[-2];
    uVar11 = (uint)bVar5;
    uVar20 = (uint)param_1[-4];
    iVar15 = uVar22 - uVar11;
    uVar13 = (uint)param_1[-1];
    iVar6 = uVar20 - uVar22;
    if (iVar15 < 0) {
      iVar15 = -iVar15;
    }
    iVar9 = uVar11 - uVar13;
    bVar2 = *param_1;
    uVar12 = (uint)bVar2;
    uVar19 = (uint)param_1[3];
    cVar14 = iVar15 <= iVar1;
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    if (iVar6 <= iVar1) {
      cVar14 = cVar14 + '\x01';
    }
    uVar7 = uVar13 - uVar12;
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    if (iVar9 <= iVar1) {
      cVar14 = cVar14 + '\x01';
    }
    uVar8 = uVar7;
    if ((int)uVar7 < 0) {
      uVar8 = -uVar7;
    }
    if ((int)uVar8 <= iVar1) {
      cVar14 = cVar14 + '\x01';
    }
    bVar3 = param_1[2];
    uVar10 = (uint)bVar3;
    uVar8 = (uint)param_1[1];
    if (cVar14 == '\0') {
LAB_00222f52:
      uVar11 = (int)((short)(ushort)bVar2 * 5 + (short)(ushort)bVar5 * 2 + uVar13 * -5 + uVar8 * -2
                    + 4) >> 3;
      uVar20 = uVar11;
      if ((int)uVar11 < 0) {
        uVar20 = -uVar11;
      }
      if ((int)uVar20 < param_3) {
        iVar6 = (int)((short)(ushort)bVar5 * 5 + (short)(ushort)param_1[-4] * 2 + uVar22 * -5 +
                      uVar13 * -2 + 4) >> 3;
        iVar15 = (int)((short)(ushort)bVar3 * 5 + (short)(ushort)bVar2 * 2 + uVar8 * -5 +
                       uVar19 * -2 + 4) >> 3;
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (iVar15 < 0) {
          iVar15 = -iVar15;
        }
        if (iVar15 < iVar6) {
          iVar6 = iVar15;
        }
        if ((0 < (int)(uVar20 - iVar6)) && ((int)(uVar7 ^ uVar11) < 0)) {
          iVar6 = (int)((uVar20 - iVar6) * 5) >> 3;
          iVar15 = (int)((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f)) >> 1;
          if (iVar6 < iVar15) {
            iVar15 = iVar6;
          }
          bVar4 = (byte)((int)uVar7 >> 0x1f);
          cVar14 = ((byte)iVar15 ^ bVar4) - bVar4;
          param_1[-1] = param_1[-1] - cVar14;
          *param_1 = bVar2 + cVar14;
        }
      }
    }
    else {
      iVar15 = uVar8 - uVar10;
      iVar6 = uVar12 - uVar8;
      if (iVar15 < 0) {
        iVar15 = -iVar15;
      }
      iVar9 = uVar19 - param_1[4];
      cVar17 = iVar15 <= iVar1;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      if (iVar6 <= iVar1) {
        cVar17 = cVar17 + '\x01';
      }
      iVar15 = uVar10 - uVar19;
      if (iVar15 < 0) {
        iVar15 = -iVar15;
      }
      if (iVar15 <= iVar1) {
        cVar17 = cVar17 + '\x01';
      }
      iVar15 = param_1[-5] - uVar20;
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      if (iVar9 <= iVar1) {
        cVar17 = cVar17 + '\x01';
      }
      if (iVar15 < 0) {
        iVar15 = -iVar15;
      }
      if (iVar15 <= iVar1) {
        cVar17 = cVar17 + '\x01';
      }
      if ((byte)(cVar17 + cVar14) < 6) goto LAB_00222f52;
      if (uVar20 < uVar11) {
        uVar18 = uVar11;
      }
      else {
        uVar18 = uVar20;
        uVar20 = uVar11;
      }
      if (uVar12 <= uVar20) {
        uVar20 = uVar12;
      }
      if (uVar18 < uVar12) {
        uVar18 = uVar12;
      }
      if (uVar19 <= uVar20) {
        uVar20 = uVar19;
      }
      if (uVar18 < uVar19) {
        uVar18 = uVar19;
      }
      if (param_3 << 1 <= (int)(uVar18 - uVar20)) goto LAB_00222f52;
      if (uVar22 < uVar13) {
        uVar21 = uVar13;
        uVar16 = uVar22;
      }
      else {
        uVar21 = uVar22;
        uVar16 = uVar13;
      }
      if (uVar8 <= uVar16) {
        uVar16 = uVar8;
      }
      if (uVar21 < uVar8) {
        uVar21 = uVar8;
      }
      if (uVar10 <= uVar16) {
        uVar16 = uVar10;
      }
      if (uVar21 < uVar10) {
        uVar21 = uVar10;
      }
      if (uVar20 <= uVar16) {
        uVar16 = uVar20;
      }
      if (uVar21 < uVar18) {
        iVar15 = uVar18 - uVar16;
      }
      else {
        iVar15 = uVar21 - uVar16;
      }
      if (param_3 << 1 <= iVar15) goto LAB_00222f52;
      param_1[-1] = (byte)((int)((uVar13 + uVar22) * 3 + uVar10 * 2 + 4) >> 3);
      param_1[-2] = (byte)((int)(uVar10 + (short)(ushort)bVar4 * 4 + uVar11 * 3 + 4) >> 3);
      param_1[1] = (byte)((int)((short)(ushort)bVar3 * 4 + (short)(ushort)param_1[1] * 3 + uVar22 +
                               4) >> 3);
      *param_1 = (byte)((int)((short)(ushort)bVar3 * 3 + (short)(ushort)bVar4 * 2 + uVar12 * 3 + 4)
                       >> 3);
    }
    param_1 = param_1 + param_2;
    local_3c = local_3c + -1;
    if (local_3c == 0) {
      return;
    }
  } while( true );
}
