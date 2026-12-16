// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、__ctype_b_loc、__errno_location、__strtoull_internal、strchr，使用字符串 "KMGTPEZY"，并访问全局量 LAB_00035a5a，根据条件分支处理。
// 名称：FUN_00035e30
// 地址：0x35e30
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00035bb4) */

int FUN_00035e30(char *param_1,ulonglong *param_2)

{
  byte bVar1;
  char cVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  ushort **ppuVar6;
  int *piVar7;
  lconv *plVar8;
  size_t __n;
  uint uVar9;
  uint extraout_r2;
  int iVar10;
  uint uVar11;
  uint extraout_r3;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  char *pcVar18;
  uint uVar19;
  char *pcVar20;
  uint uVar21;
  bool bVar22;
  bool bVar23;
  ulonglong uVar24;
  longlong lVar25;
  undefined8 uVar26;
  longlong lVar27;
  uint local_60;
  uint uStack_5c;
  uint local_48;
  char *local_3c;
  char *local_2c [2];

  *param_2 = 0;
  if ((param_1 != (char *)0x0) && (uVar13 = (uint)*param_1, uVar13 != 0)) {
    ppuVar6 = __ctype_b_loc();
    pcVar20 = param_1;
    while (pcVar18 = (char *)((*ppuVar6)[uVar13 & 0xff] & 0x2000),
          ((*ppuVar6)[uVar13 & 0xff] & 0x2000) != 0) {
      pcVar20 = pcVar20 + 1;
      uVar13 = (uint)*pcVar20;
    }
    if (uVar13 != 0x2d) {
      piVar7 = __errno_location();
      *piVar7 = (int)pcVar18;
      local_2c[0] = pcVar18;
      uVar24 = __strtoull_internal(param_1,local_2c,pcVar18,pcVar18);
      uVar13 = (uint)(uVar24 >> 0x20);
      iVar16 = *piVar7;
      if (local_2c[0] == param_1) {
        if (iVar16 == 0) {
LAB_00035a5a:
          iVar10 = 0x16;
          iVar16 = -0x16;
          goto LAB_00035a6e;
        }
      }
      else if ((iVar16 == 0) || ((int)(uVar24 - 1 >> 0x20) != -1 || (uint)(uVar24 - 1) < 0xfffffffe)
              ) {
        if (local_2c[0] == (char *)0x0) {
          *param_2 = uVar24;
          return 0;
        }
        if (*local_2c[0] == '\0') {
          *param_2 = uVar24;
          return 0;
        }
        pcVar20 = (char *)0x0;
        lVar25 = 0;
LAB_0003598a:
        do {
          do {
            pcVar18 = local_2c[0];
            uStack_5c = (uint)((ulonglong)lVar25 >> 0x20);
            local_60 = (uint)lVar25;
            bVar1 = local_2c[0][1];
            if (bVar1 != 0x69) {
              if ((bVar1 & 0xdf) != 0x42) goto joined_r0x00035abc;
              if (local_2c[0][2] != '\0') goto LAB_000359a8;
              local_48 = 1000;
LAB_00035ace:
              cVar2 = *local_2c[0];
              pcVar18 = strchr("KMGTPEZY",(int)cVar2);
              if (pcVar18 == (char *)0x0) {
                pcVar18 = strchr("kmgtpezy",(int)cVar2);
                if (pcVar18 == (char *)0x0) goto LAB_00035a5a;
                local_3c = pcVar18 + -0x46360;
                pcVar18 = pcVar18 + -0x4635f;
              }
              else {
                local_3c = pcVar18 + -0x46354;
                pcVar18 = pcVar18 + -0x46353;
              }
              if (pcVar18 == (char *)0x0) {
                *param_2 = uVar24;
                return 0;
              }
              bVar22 = false;
              if ((uVar13 != 0) &&
                 ((int)((ulonglong)uVar13 * (ulonglong)local_48 +
                        ((uVar24 & 0xffffffff) * (ulonglong)local_48 >> 0x20) >> 0x20) != 0)) {
                bVar22 = true;
              }
              if (bVar22) goto LAB_00035bac;
              pcVar14 = local_3c;
              goto LAB_00035b22;
            }
            if ((local_2c[0][2] & 0xdfU) == 0x42) {
              bVar1 = local_2c[0][3];
joined_r0x00035abc:
              if (bVar1 == 0) {
                local_48 = 0x400;
                goto LAB_00035ace;
              }
            }
LAB_000359a8:
            plVar8 = localeconv();
            if ((((plVar8 == (lconv *)0x0) ||
                 (pcVar14 = plVar8->decimal_point, pcVar14 == (char *)0x0)) ||
                (__n = strlen(pcVar14), lVar25 != 0)) ||
               ((*pcVar18 == '\0' || (iVar16 = strncmp(pcVar14,pcVar18,__n), iVar16 != 0))))
            goto LAB_00035a5a;
            iVar16 = (int)pcVar18[__n];
            pcVar18 = pcVar18 + __n;
            if (iVar16 == 0x30) {
              pcVar14 = pcVar20 + (1 - (int)pcVar18);
              do {
                pcVar20 = pcVar18 + (int)pcVar14;
                pcVar18 = pcVar18 + 1;
                iVar16 = (int)*pcVar18;
              } while (iVar16 == 0x30);
            }
            local_2c[0] = pcVar18;
          } while (-1 < (int)((uint)(*ppuVar6)[iVar16] << 0x14));
          *piVar7 = 0;
          local_2c[0] = (char *)0x0;
          lVar25 = __strtoull_internal(pcVar18,local_2c,0);
          iVar16 = *piVar7;
          if (local_2c[0] == pcVar18) {
            if (iVar16 != 0) {
LAB_00035b92:
              iVar16 = -iVar16;
              goto LAB_00035a9c;
            }
            goto LAB_00035a5a;
          }
          if (iVar16 == 0) {
            if (lVar25 == 0) goto LAB_0003598a;
          }
          else if ((int)((ulonglong)(lVar25 + -1) >> 0x20) == -1 && 0xfffffffd < (uint)(lVar25 + -1)
                  ) goto LAB_00035b92;
          if ((local_2c[0] == (char *)0x0) || (*local_2c[0] == '\0')) goto LAB_00035a5a;
        } while( true );
      }
      iVar16 = -iVar16;
      goto LAB_00035a9c;
    }
  }
  piVar7 = __errno_location();
  iVar16 = -0x16;
  iVar10 = 0x16;
  goto LAB_00035a6e;
  while( true ) {
    if ((uVar13 != 0) &&
       ((int)((ulonglong)local_48 * (ulonglong)uVar13 >> 0x20) +
        (uint)CARRY4((uint)((uVar3 & 0xffffffff) * (ulonglong)local_48 >> 0x20),
                     (uint)((ulonglong)local_48 * (ulonglong)uVar13)) != 0)) {
      bVar22 = true;
    }
    if (bVar22) break;
LAB_00035b22:
    pcVar14 = pcVar14 + -1;
    uVar3 = (uVar24 & 0xffffffff) * (ulonglong)local_48;
    bVar22 = false;
    uVar13 = local_48 * (int)(uVar24 >> 0x20) + (int)(uVar3 >> 0x20);
    uVar24 = CONCAT44(uVar13,(int)uVar3);
    if (pcVar14 == (char *)0xffffffff) {
      iVar16 = 0;
      goto LAB_00035bb0;
    }
  }
LAB_00035bac:
  iVar16 = -0x22;
LAB_00035bb0:
  if (pcVar18 != (char *)0x0 && lVar25 != 0) {
    uVar13 = 1;
    uVar11 = 0;
    do {
      local_3c = local_3c + -1;
      uVar3 = (ulonglong)uVar13 * (ulonglong)local_48;
      uVar13 = (uint)uVar3;
      bVar22 = false;
      uVar11 = local_48 * uVar11 + (int)(uVar3 >> 0x20);
      if (local_3c == (char *)0xffffffff) break;
      if ((uVar11 != 0) &&
         ((int)((ulonglong)local_48 * (ulonglong)uVar11 >> 0x20) +
          (uint)CARRY4((uint)((uVar3 & 0xffffffff) * (ulonglong)local_48 >> 0x20),
                       (uint)((ulonglong)local_48 * (ulonglong)uVar11)) != 0)) {
        bVar22 = true;
      }
    } while (!bVar22);
    uVar19 = 10;
    uVar21 = 0;
    if (uStack_5c != 0 || 10 < local_60) {
      iVar10 = 0x12;
      do {
        bVar22 = CARRY4(uVar19,uVar19);
        uVar17 = uVar19 * 2;
        bVar23 = CARRY4(uVar19,uVar19 * 4);
        uVar4 = uVar19 * 5;
        uVar19 = uVar19 * 10;
        uVar21 = (uVar21 * 5 + (uint)bVar22 * 2 + (uint)CARRY4(uVar17,uVar17) + (uint)bVar23) * 2 +
                 (uint)CARRY4(uVar4,uVar4);
        bVar22 = uStack_5c <= uVar21;
        if (uVar21 == uStack_5c) {
          bVar22 = local_60 <= uVar19;
        }
        if (bVar22) goto LAB_00035c9a;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      lVar25 = FUN_00040198(local_60,uStack_5c,10,0);
    }
LAB_00035c9a:
    if (pcVar20 != (char *)0x0) {
      pcVar18 = (char *)0x0;
      do {
        bVar22 = uVar21 < 0x1999999a;
        if (uVar21 == 0x19999999) {
          bVar22 = uVar19 < 0x9999999a;
        }
        if (bVar22) {
          bVar22 = CARRY4(uVar19,uVar19);
          uVar17 = uVar19 * 2;
          bVar23 = CARRY4(uVar19,uVar19 * 4);
          uVar4 = uVar19 * 5;
          uVar19 = uVar19 * 10;
          uVar21 = (uVar21 * 5 + (uint)bVar22 * 2 + (uint)CARRY4(uVar17,uVar17) + (uint)bVar23) * 2
                   + (uint)CARRY4(uVar4,uVar4);
        }
        else {
          lVar25 = FUN_00040198((int)lVar25,(int)((ulonglong)lVar25 >> 0x20),10,0);
        }
        pcVar18 = pcVar18 + 1;
      } while (pcVar20 != pcVar18);
    }
    uVar17 = 1;
    iVar10 = 0;
    do {
      iVar15 = (int)((ulonglong)lVar25 >> 0x20);
      uVar12 = (uint)lVar25;
      FUN_00040198(uVar12,iVar15,10,0);
      uVar26 = FUN_00040198(uVar19,uVar21,uVar17,iVar10);
      uVar9 = (uint)((ulonglong)uVar26 >> 0x20);
      lVar25 = FUN_00040198(uVar12,iVar15,10,0);
      bVar22 = CARRY4(uVar17,uVar17);
      uVar4 = uVar17 * 2;
      bVar23 = CARRY4(uVar17,uVar17 * 4);
      uVar5 = uVar17 * 5;
      uVar17 = uVar17 * 10;
      iVar10 = (iVar10 * 5 + (uint)bVar22 * 2 + (uint)CARRY4(uVar4,uVar4) + (uint)bVar23) * 2 +
               (uint)CARRY4(uVar5,uVar5);
      bVar22 = extraout_r3 <= uVar9;
      if (uVar9 == extraout_r3) {
        bVar22 = extraout_r2 <= (uint)uVar26;
      }
      if (extraout_r2 == 0) {
        bVar22 = false;
      }
      if (bVar22) {
        uVar26 = FUN_00040198((uint)uVar26,uVar9,extraout_r2,extraout_r3);
        lVar27 = FUN_00040198(uVar13,uVar11,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
        uVar24 = lVar27 + uVar24;
      }
    } while (iVar15 != 0 || 9 < uVar12);
  }
  *param_2 = uVar24;
LAB_00035a9c:
  if (-1 < iVar16) {
    return iVar16;
  }
  iVar10 = -iVar16;
LAB_00035a6e:
  *piVar7 = iVar10;
  return iVar16;
}
