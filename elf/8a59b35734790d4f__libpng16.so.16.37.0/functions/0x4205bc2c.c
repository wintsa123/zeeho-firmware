// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_error、png_get_channels、png_read_row、CARRY4，使用字符串 "lost rgb to gray"，并访问全局量 LAB_4205bf2a，根据条件分支处理。
// 名称：FUN_4205bc2c
// 地址：0x4205bc2c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 FUN_4205bc2c(undefined4 *param_1)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  ushort *puVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  ushort uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  byte *pbVar21;
  int *piVar22;
  byte *pbVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  ushort *puVar30;
  int local_5c;
  int local_50;
  int local_44;
  uint local_3c;

  piVar22 = (int *)*param_1;
  uVar14 = piVar22[3];
  iVar26 = *(int *)*piVar22;
  iVar24 = ((int *)*piVar22)[1];
  iVar15 = piVar22[2];
  if ((*(uint *)(iVar26 + 0x1c4) & 0x600000) == 0) {
                    /* WARNING: Subroutine does not return */
    png_error(iVar26,"lost rgb to gray");
  }
  if ((int)(*(uint *)(iVar26 + 0x1c4) << 0x18) < 0) {
                    /* WARNING: Subroutine does not return */
    png_error(iVar26,"unexpected compose");
  }
  iVar7 = png_get_channels(iVar26,iVar24);
  if (iVar7 != 2) {
                    /* WARNING: Subroutine does not return */
    png_error(iVar26,"lost/gained channels");
  }
  uVar16 = piVar22[4];
  if ((uVar16 & 5) == 1) {
                    /* WARNING: Subroutine does not return */
    png_error(iVar26,"unexpected 8-bit transformation");
  }
  cVar2 = *(char *)(iVar26 + 0x294);
  if (cVar2 == '\0') {
    local_44 = 1;
  }
  else {
    if (cVar2 != '\x01') {
                    /* WARNING: Subroutine does not return */
      png_error(iVar26,"unknown interlace type");
    }
    local_44 = 7;
  }
  cVar1 = *(char *)(iVar24 + 0x18);
  if (cVar1 == '\b') {
    iVar7 = param_1[6];
    iVar24 = param_1[7];
    local_3c = 0;
    uVar16 = local_3c;
    if (cVar2 == '\x01') goto LAB_4205bf2a;
LAB_4205be56:
    iVar25 = 1;
    local_3c = local_3c + 1;
    uVar16 = 0;
    uVar28 = 0;
    local_50 = 1;
    iVar17 = param_1[4];
    if (iVar17 == 0) goto LAB_4205bf9e;
    do {
      bVar6 = *(byte *)(iVar17 + 1);
      uVar3 = (&DAT_4206c294)[bVar6];
      if (uVar16 < uVar14) {
        pbVar23 = (byte *)(iVar24 * uVar16 + iVar15 + iVar7);
        do {
          pbVar12 = (byte *)param_1[5];
          png_read_row(iVar26,pbVar12,0);
          pbVar21 = pbVar23 + (uVar28 - iVar15);
          if (CARRY4(uVar28 - iVar15,(uint)pbVar23)) {
            do {
              uVar29 = (uint)pbVar12[1];
              if (uVar29 == 0) {
                *pbVar21 = bVar6;
              }
              else {
                bVar5 = *pbVar12;
                if (uVar29 != 0xff) {
                  uVar29 = uVar29 * (ushort)(&DAT_4206c294)[bVar5] + (uint)uVar3 * (0xff - uVar29);
                  uVar9 = uVar29 >> 0xf;
                  bVar5 = (byte)((uint)*(ushort *)(&DAT_4206be94 + uVar9 * 2) +
                                 ((uint)(byte)(&DAT_4206bc94)[uVar9] * (uVar29 & 0x7fff) >> 0xc) >>
                                8);
                }
                *pbVar21 = bVar5;
              }
              pbVar21 = pbVar21 + iVar25;
              pbVar12 = pbVar12 + 2;
            } while (pbVar21 < pbVar23);
          }
          uVar16 = uVar16 + local_50;
          pbVar23 = pbVar23 + iVar24 * local_50;
        } while (uVar16 < uVar14);
      }
      while( true ) {
        do {
          if (local_44 <= (int)local_3c) {
            return 1;
          }
          uVar16 = local_3c;
          if (*(char *)(iVar26 + 0x294) != '\x01') goto LAB_4205be56;
LAB_4205bf2a:
          if (uVar16 < 2) {
            uVar9 = 3;
            uVar28 = uVar16 << (3U - ((int)(uVar16 + 1) >> 1) & 0xff);
            uVar10 = ~uVar28 & 7;
            uVar29 = uVar16;
          }
          else {
            uVar9 = (int)(7 - uVar16) >> 1;
            uVar28 = (uVar16 & 1) << (3U - ((int)(uVar16 + 1) >> 1) & 0xff);
            uVar10 = ((1 << (uVar9 & 0xff)) + -1) - uVar28;
            uVar29 = uVar16 & 1;
          }
          local_3c = uVar16 + 1;
        } while (uVar10 + iVar15 >> (uVar9 & 0xff) == 0);
        uVar9 = uVar16;
        if (2 < uVar16) {
          uVar9 = uVar16 - 1;
        }
        uVar28 = uVar28 & 7;
        if (2 < uVar16) {
          uVar9 = (int)uVar9 >> 1;
        }
        iVar25 = 1 << ((int)(7 - uVar16) >> 1 & 0xffU);
        if (uVar16 < 3) {
          local_50 = 8;
        }
        else {
          local_50 = 8 >> (uVar9 & 0xff);
        }
        uVar16 = (uVar29 ^ 1) << (3U - ((int)uVar16 >> 1) & 0xff) & 7;
        iVar17 = param_1[4];
        if (iVar17 != 0) break;
LAB_4205bf9e:
        if (uVar16 < uVar14) {
          pbVar23 = (byte *)(iVar24 * uVar16 + iVar15 + iVar7);
          do {
            pbVar12 = (byte *)param_1[5];
            png_read_row(iVar26,pbVar12,0);
            pbVar21 = pbVar23 + (uVar28 - iVar15);
            if (CARRY4(uVar28 - iVar15,(uint)pbVar23)) {
              do {
                uVar29 = (uint)pbVar12[1];
                if (uVar29 != 0) {
                  bVar6 = *pbVar12;
                  if (uVar29 != 0xff) {
                    uVar29 = uVar29 * (ushort)(&DAT_4206c294)[bVar6] +
                             (0xff - uVar29) * (uint)(ushort)(&DAT_4206c294)[*pbVar21];
                    uVar9 = uVar29 >> 0xf;
                    bVar6 = (byte)((uint)*(ushort *)(&DAT_4206be94 + uVar9 * 2) +
                                   ((uint)(byte)(&DAT_4206bc94)[uVar9] * (uVar29 & 0x7fff) >> 0xc)
                                  >> 8);
                  }
                  *pbVar21 = bVar6;
                }
                pbVar21 = pbVar21 + iVar25;
                pbVar12 = pbVar12 + 2;
              } while (pbVar21 < pbVar23);
            }
            pbVar23 = pbVar23 + iVar24 * local_50;
            uVar16 = uVar16 + local_50;
          } while (uVar16 < uVar14);
        }
      }
    } while( true );
  }
  if (cVar1 != '\x10') {
                    /* WARNING: Subroutine does not return */
    png_error(iVar26,"unexpected bit depth");
  }
  uVar28 = uVar16 & 1;
  iVar17 = uVar28 + 1;
  iVar7 = param_1[7];
  iVar24 = param_1[6];
  if ((uVar16 & 0x21) == 0x21) {
    iVar25 = 2;
    iVar27 = 0;
  }
  else {
    iVar25 = 0;
    iVar27 = 2;
  }
  iVar8 = uVar28 * iVar15 + iVar15;
  local_3c = 0;
  uVar16 = local_3c;
  if (cVar2 != '\x01') goto LAB_4205bd32;
LAB_4205bcf2:
  if (uVar16 < 2) {
    uVar9 = 3;
    uVar19 = uVar16 << (3U - ((int)(uVar16 + 1) >> 1) & 0xff);
    uVar10 = ~uVar19 & 7;
    uVar29 = uVar16;
  }
  else {
    uVar9 = (int)(7 - uVar16) >> 1;
    uVar19 = (uVar16 & 1) << (3U - ((int)(uVar16 + 1) >> 1) & 0xff);
    uVar10 = ((1 << (uVar9 & 0xff)) + -1) - uVar19;
    uVar29 = uVar16 & 1;
  }
  local_3c = uVar16 + 1;
  if (uVar10 + iVar15 >> (uVar9 & 0xff) != 0) {
    uVar29 = (uVar29 ^ 1) << (3U - ((int)uVar16 >> 1) & 0xff) & 7;
    iVar20 = iVar17 * (uVar19 & 7);
    iVar11 = iVar17 << ((int)(7 - uVar16) >> 1 & 0xffU);
    if (uVar16 < 3) {
      local_5c = 8;
      goto LAB_4205bd42;
    }
    local_5c = 8 >> ((int)(uVar16 - 1) >> 1 & 0xffU);
    goto LAB_4205bd42;
  }
  do {
    if (local_44 <= (int)local_3c) {
      return 1;
    }
    while( true ) {
      uVar16 = local_3c;
      if (*(char *)(iVar26 + 0x294) == '\x01') goto LAB_4205bcf2;
LAB_4205bd32:
      uVar29 = 0;
      local_3c = local_3c + 1;
      iVar20 = 0;
      local_5c = 1;
      iVar11 = iVar17;
LAB_4205bd42:
      if (uVar14 <= uVar29) break;
      iVar18 = (iVar7 / 2) * 2;
      uVar16 = iVar20 * 2 + iVar8 * -2;
      puVar30 = (ushort *)param_1[5];
      uVar9 = uVar29 * iVar18 + iVar8 * 2 + iVar24;
      do {
        png_read_row(iVar26,puVar30,0);
        puVar30 = (ushort *)param_1[5];
        uVar10 = uVar16 + uVar9;
        puVar4 = puVar30;
        if (CARRY4(uVar16,uVar9)) {
          do {
            uVar3 = puVar4[1];
            uVar19 = (uint)uVar3;
            uVar13 = *puVar4;
            if (uVar19 == 0) {
              uVar13 = uVar3;
            }
            else if (uVar19 != 0xffff) {
              uVar13 = (ushort)(((uint)((ulonglong)(uVar13 * uVar19 + 0x7fff) * 0x80008001 >> 0x20)
                                & 0x7fffffff) >> 0xf);
            }
            *(ushort *)(iVar25 + uVar10) = uVar13;
            if (uVar28 != 0) {
              *(ushort *)(iVar27 + uVar10) = uVar3;
            }
            uVar10 = uVar10 + iVar11 * 2;
            puVar4 = puVar4 + 2;
          } while (uVar10 < uVar9);
        }
        uVar29 = uVar29 + local_5c;
        uVar9 = uVar9 + local_5c * iVar18;
      } while (uVar29 < uVar14);
      if (local_44 <= (int)local_3c) {
        return 1;
      }
    }
  } while( true );
}
