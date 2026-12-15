// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "Sample rate index in program config element d…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005aec4
// 地址：0x5aec4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0005aec4(undefined4 param_1,uint *param_2,int param_3,int *param_4)

{
  byte bVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined1 *puVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined1 *puVar22;
  int iVar23;
  int local_44;

  uVar13 = param_4[4];
  local_44 = *param_4;
  uVar5 = param_4[2] + 2U;
  if (uVar13 <= param_4[2] + 2U) {
    uVar5 = uVar13;
  }
  param_4[2] = uVar5;
  uVar6 = *(uint *)(local_44 + (uVar5 >> 3));
  uVar8 = uVar5 + 4;
  if (uVar13 <= uVar5 + 4) {
    uVar8 = uVar13;
  }
  param_4[2] = uVar8;
  if (*param_2 !=
      ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18)
      << (uVar5 & 7)) >> 0x1c) {
    av_log(param_1,0x18,
           "Sample rate index in program config element does not match the sample rate index configured by the container.\n"
          );
    local_44 = *param_4;
    uVar8 = param_4[2];
    uVar13 = param_4[4];
  }
  uVar5 = uVar8 + 4;
  if (uVar13 <= uVar8 + 4) {
    uVar5 = uVar13;
  }
  uVar21 = *(uint *)(local_44 + (uVar8 >> 3));
  uVar6 = uVar5 + 4;
  if (uVar13 <= uVar5 + 4) {
    uVar6 = uVar13;
  }
  param_4[2] = uVar5;
  uVar9 = *(uint *)(local_44 + (uVar5 >> 3));
  uVar7 = uVar6 + 4;
  if (uVar13 <= uVar6 + 4) {
    uVar7 = uVar13;
  }
  param_4[2] = uVar6;
  uVar18 = *(uint *)(local_44 + (uVar6 >> 3));
  uVar4 = uVar7 + 2;
  if (uVar13 <= uVar7 + 2) {
    uVar4 = uVar13;
  }
  uVar17 = uVar4 + 3;
  if (uVar13 <= uVar4 + 3) {
    uVar17 = uVar13;
  }
  uVar10 = uVar17 + 4;
  if (uVar13 <= uVar17 + 4) {
    uVar10 = uVar13;
  }
  param_4[2] = uVar7;
  uVar3 = *(uint *)(local_44 + (uVar7 >> 3));
  param_4[2] = uVar4;
  uVar20 = *(uint *)(local_44 + (uVar4 >> 3));
  param_4[2] = uVar17;
  uVar19 = *(uint *)(local_44 + (uVar17 >> 3));
  param_4[2] = uVar10;
  uVar18 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
            uVar18 >> 0x18) << (uVar6 & 7)) >> 0x1c;
  uVar6 = uVar10;
  if ((int)uVar10 < (int)uVar13) {
    uVar6 = uVar10 + 1;
  }
  uVar20 = ((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
            uVar20 >> 0x18) << (uVar4 & 7)) >> 0x1d;
  uVar4 = ((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
           uVar19 >> 0x18) << (uVar17 & 7)) >> 0x1c;
  uVar17 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
            uVar3 >> 0x18) << (uVar7 & 7)) >> 0x1e;
  uVar7 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
           uVar9 >> 0x18) << (uVar5 & 7)) >> 0x1c;
  uVar8 = ((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
           uVar21 >> 0x18) << (uVar8 & 7)) >> 0x1c;
  uVar5 = uVar10;
  if ((int)uVar10 < (int)uVar13) {
    uVar5 = uVar6;
  }
  if ((int)(((uint)*(byte *)(local_44 + (uVar10 >> 3)) << (uVar10 & 7)) << 0x18) < 0) {
    uVar5 = uVar6 + 4;
    if (uVar13 <= uVar6 + 4) {
      uVar5 = uVar13;
    }
    param_4[2] = uVar5;
    uVar6 = uVar5;
  }
  else {
    param_4[2] = uVar6;
  }
  uVar21 = uVar6;
  if ((int)uVar6 < (int)uVar13) {
    uVar21 = uVar6 + 1;
  }
  if ((int)uVar6 < (int)uVar13) {
    uVar5 = uVar21;
  }
  if ((int)(((uint)*(byte *)(local_44 + (uVar6 >> 3)) << (uVar6 & 7)) << 0x18) < 0) {
    uVar5 = uVar21 + 4;
    if (uVar13 <= uVar21 + 4) {
      uVar5 = uVar13;
    }
    param_4[2] = uVar5;
    uVar21 = uVar5;
  }
  else {
    param_4[2] = uVar21;
  }
  uVar6 = uVar21;
  if ((int)uVar21 < (int)uVar13) {
    uVar6 = uVar21 + 1;
  }
  if ((int)uVar21 < (int)uVar13) {
    uVar5 = uVar6;
  }
  if ((int)(((uint)*(byte *)(local_44 + (uVar21 >> 3)) << (uVar21 & 7)) << 0x18) < 0) {
    uVar5 = uVar6 + 3;
    if (uVar13 <= uVar6 + 3) {
      uVar5 = uVar13;
    }
    param_4[2] = uVar5;
  }
  else {
    param_4[2] = uVar6;
  }
  iVar11 = uVar18 + uVar8 + uVar7;
  iVar23 = uVar17 + iVar11;
  if ((int)(param_4[3] - uVar5) < (int)((uVar20 + iVar23 + uVar4) * 4)) {
    av_log(param_1,0x10,"decode_pce: Input buffer exhausted before END element found\n");
    iVar23 = -1;
  }
  else {
    iVar12 = 0;
    if (uVar8 != 0) {
      iVar12 = uVar8 * 2;
      iVar15 = param_3 + 3;
      while( true ) {
        uVar6 = uVar5 & 7;
        bVar1 = *(byte *)(local_44 + (uVar5 >> 3));
        if ((int)uVar5 < (int)uVar13) {
          uVar5 = uVar5 + 1;
        }
        param_4[2] = uVar5;
        *(char *)(iVar15 + -3) = (char)(((uint)bVar1 << uVar6 & 0xff) >> 7);
        uVar6 = param_4[2];
        uVar13 = *(uint *)(*param_4 + (uVar6 >> 3));
        uVar5 = param_4[4];
        if (uVar6 + 4 <= (uint)param_4[4]) {
          uVar5 = uVar6 + 4;
        }
        param_4[2] = uVar5;
        *(undefined1 *)(iVar15 + -1) = 1;
        *(byte *)(iVar15 + -2) =
             (byte)(((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                     uVar13 >> 0x18) << (uVar6 & 7)) >> 0x1c);
        if (uVar8 * 3 + param_3 + 3 == iVar15 + 3) break;
        uVar5 = param_4[2];
        local_44 = *param_4;
        uVar13 = param_4[4];
        iVar15 = iVar15 + 3;
      }
    }
    puVar22 = (undefined1 *)(uVar8 + iVar12 + param_3);
    if (uVar7 != 0) {
      puVar2 = puVar22;
      do {
        puVar14 = puVar2 + 3;
        uVar5 = param_4[2];
        uVar13 = uVar5 & 7;
        bVar1 = *(byte *)(*param_4 + (uVar5 >> 3));
        if ((int)uVar5 < param_4[4]) {
          uVar5 = uVar5 + 1;
        }
        param_4[2] = uVar5;
        *puVar2 = (char)(((uint)bVar1 << uVar13 & 0xff) >> 7);
        uVar13 = param_4[2];
        uVar6 = *(uint *)(*param_4 + (uVar13 >> 3));
        uVar5 = param_4[4];
        if (uVar13 + 4 <= (uint)param_4[4]) {
          uVar5 = uVar13 + 4;
        }
        param_4[2] = uVar5;
        puVar2[2] = 2;
        puVar2[1] = (byte)(((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                             (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18) << (uVar13 & 7)) >> 0x1c);
        puVar2 = puVar14;
      } while (puVar14 != puVar22 + uVar7 * 3);
    }
    iVar12 = (uVar8 + uVar7) * 3 + param_3;
    if (uVar18 != 0) {
      iVar15 = iVar12 + 3;
      do {
        uVar5 = param_4[2];
        iVar16 = iVar15 + 3;
        uVar13 = uVar5 & 7;
        bVar1 = *(byte *)(*param_4 + (uVar5 >> 3));
        if ((int)uVar5 < param_4[4]) {
          uVar5 = uVar5 + 1;
        }
        param_4[2] = uVar5;
        *(char *)(iVar15 + -3) = (char)(((uint)bVar1 << uVar13 & 0xff) >> 7);
        uVar13 = param_4[2];
        uVar8 = *(uint *)(*param_4 + (uVar13 >> 3));
        uVar5 = param_4[4];
        if (uVar13 + 4 <= (uint)param_4[4]) {
          uVar5 = uVar13 + 4;
        }
        param_4[2] = uVar5;
        *(undefined1 *)(iVar15 + -1) = 3;
        *(byte *)(iVar15 + -2) =
             (byte)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                     uVar8 >> 0x18) << (uVar13 & 7)) >> 0x1c);
        iVar15 = iVar16;
      } while (iVar16 != (uVar18 + 1) * 3 + iVar12);
    }
    iVar11 = iVar11 * 3;
    iVar12 = param_3 + iVar11;
    if (uVar17 != 0) {
      *(undefined1 *)(param_3 + iVar11) = 3;
      uVar8 = param_4[2];
      uVar13 = *(uint *)(*param_4 + (uVar8 >> 3));
      uVar5 = param_4[4];
      if (uVar8 + 4 <= (uint)param_4[4]) {
        uVar5 = uVar8 + 4;
      }
      param_4[2] = uVar5;
      *(undefined1 *)(iVar12 + 2) = 4;
      *(byte *)(iVar12 + 1) =
           (byte)(((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                   uVar13 >> 0x18) << (uVar8 & 7)) >> 0x1c);
      if (uVar17 != 1) {
        *(undefined1 *)(iVar12 + 3) = 3;
        uVar8 = param_4[2];
        uVar13 = *(uint *)(*param_4 + (uVar8 >> 3));
        uVar5 = param_4[4];
        if (uVar8 + 4 <= (uint)param_4[4]) {
          uVar5 = uVar8 + 4;
        }
        param_4[2] = uVar5;
        *(undefined1 *)(iVar12 + 5) = 4;
        *(byte *)(iVar12 + 4) =
             (byte)(((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                     uVar13 >> 0x18) << (uVar8 & 7)) >> 0x1c);
        if (uVar17 != 2) {
          *(undefined1 *)(iVar12 + 6) = 3;
          uVar8 = param_4[2];
          uVar13 = *(uint *)(*param_4 + (uVar8 >> 3));
          uVar5 = param_4[4];
          if (uVar8 + 4 <= (uint)param_4[4]) {
            uVar5 = uVar8 + 4;
          }
          param_4[2] = uVar5;
          *(undefined1 *)(iVar12 + 8) = 4;
          *(byte *)(iVar12 + 7) =
               (byte)(((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8
                       | uVar13 >> 0x18) << (uVar8 & 7)) >> 0x1c);
        }
      }
    }
    iVar11 = param_4[2];
    uVar5 = param_4[4];
    if (uVar20 * -4 == iVar11 || -iVar11 < (int)(uVar20 * 4)) {
      iVar12 = uVar5 - iVar11;
      if ((int)(uVar20 * 4) < iVar12) {
        iVar12 = uVar20 * 4;
      }
      uVar13 = iVar11 + iVar12;
    }
    else {
      uVar13 = 0;
    }
    param_4[2] = uVar13;
    param_3 = param_3 + iVar23 * 3;
    if (uVar4 != 0) {
      iVar11 = param_3 + 3;
      while( true ) {
        if (uVar13 + 1 <= uVar5) {
          uVar5 = uVar13 + 1;
        }
        param_4[2] = uVar5;
        *(undefined1 *)(iVar11 + -3) = 2;
        uVar13 = param_4[2];
        uVar8 = *(uint *)(*param_4 + (uVar13 >> 3));
        uVar5 = uVar13 + 4;
        if ((uint)param_4[4] <= uVar13 + 4) {
          uVar5 = param_4[4];
        }
        param_4[2] = uVar5;
        *(undefined1 *)(iVar11 + -1) = 5;
        *(byte *)(iVar11 + -2) =
             (byte)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                     uVar8 >> 0x18) << (uVar13 & 7)) >> 0x1c);
        if (param_3 + (uVar4 + 1) * 3 == iVar11 + 3) break;
        uVar5 = param_4[4];
        uVar13 = param_4[2];
        iVar11 = iVar11 + 3;
      }
      uVar13 = param_4[2];
      uVar5 = param_4[4];
    }
    iVar23 = uVar4 + iVar23;
    if ((-uVar13 & 7) != 0) {
      uVar13 = (-uVar13 & 7) + uVar13;
      if (uVar5 <= uVar13) {
        uVar13 = uVar5;
      }
      param_4[2] = uVar13;
    }
    uVar6 = *(uint *)(*param_4 + (uVar13 >> 3));
    uVar8 = uVar13 + 8;
    if (uVar5 <= uVar13 + 8) {
      uVar8 = uVar5;
    }
    param_4[2] = uVar8;
    uVar13 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18) << (uVar13 & 7)) >> 0x18;
    iVar11 = uVar13 * 8;
    if ((int)(param_4[3] - uVar8) < (int)(uVar13 * 8)) {
      av_log(param_1,0x10,"decode_pce: Input buffer exhausted before END element found\n");
      iVar23 = -0x41444e49;
    }
    else {
      if (iVar11 < (int)-uVar8) {
        iVar11 = 0;
      }
      else if (iVar11 < (int)(uVar5 - uVar8)) {
        iVar11 = uVar8 + iVar11;
      }
      else {
        iVar11 = uVar8 + (uVar5 - uVar8);
      }
      param_4[2] = iVar11;
    }
  }
  return iVar23;
}
