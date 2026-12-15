// 功能：实现 strtof32：中止执行流程或报告断言失败；调用 block、coprocessor_movefromRt、strlen、__assert_fail、strncasecmp_l，使用字符串 "decimal_len > 0"，并访问全局量 LAB_41d9b980，根据条件分支处理。
// 名称：strtof32
// 地址：0x41d9b3a8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d9c300) */
/* WARNING: Removing unreachable block (ram,0x41d9c30c) */
/* WARNING: Removing unreachable block (ram,0x41d9c30e) */
/* WARNING: Removing unreachable block (ram,0x41d9c310) */
/* WARNING: Removing unreachable block (ram,0x41d9c314) */
/* WARNING: Removing unreachable block (ram,0x41d9c31c) */
/* WARNING: Removing unreachable block (ram,0x41d9c31e) */
/* WARNING: Removing unreachable block (ram,0x41d9c320) */
/* WARNING: Removing unreachable block (ram,0x41d9c322) */
/* WARNING: Removing unreachable block (ram,0x41d9ba5c) */
/* WARNING: Removing unreachable block (ram,0x41d9d32a) */
/* WARNING: Removing unreachable block (ram,0x41d9b996) */
/* WARNING: Removing unreachable block (ram,0x41d9b99a) */
/* WARNING: Removing unreachable block (ram,0x41d9b99e) */
/* WARNING: Removing unreachable block (ram,0x41d9b9b6) */
/* WARNING: Removing unreachable block (ram,0x41d9bb0c) */
/* WARNING: Removing unreachable block (ram,0x41d9b9bc) */
/* WARNING: Removing unreachable block (ram,0x41d9b9d2) */
/* WARNING: Removing unreachable block (ram,0x41d9b9d8) */
/* WARNING: Removing unreachable block (ram,0x41d9b9c4) */
/* WARNING: Removing unreachable block (ram,0x41d9bb10) */
/* WARNING: Removing unreachable block (ram,0x41d9bb12) */
/* WARNING: Removing unreachable block (ram,0x41d9bb20) */
/* WARNING: Removing unreachable block (ram,0x41d9b9d0) */
/* WARNING: Removing unreachable block (ram,0x41d9c60c) */
/* WARNING: Removing unreachable block (ram,0x41d9d152) */
/* WARNING: Removing unreachable block (ram,0x41d9c618) */
/* WARNING: Removing unreachable block (ram,0x41d9c636) */
/* WARNING: Removing unreachable block (ram,0x41d9c640) */
/* WARNING: Removing unreachable block (ram,0x41d9c628) */
/* WARNING: Removing unreachable block (ram,0x41d9cc8a) */
/* WARNING: Removing unreachable block (ram,0x41d9cca4) */
/* WARNING: Removing unreachable block (ram,0x41d9d0c4) */
/* WARNING: Removing unreachable block (ram,0x41d9ccb8) */
/* WARNING: Removing unreachable block (ram,0x41d9ccbe) */
/* WARNING: Removing unreachable block (ram,0x41d9ccc4) */
/* WARNING: Removing unreachable block (ram,0x41d9ccc6) */
/* WARNING: Removing unreachable block (ram,0x41d9ccd4) */
/* WARNING: Removing unreachable block (ram,0x41d9ccde) */
/* WARNING: Removing unreachable block (ram,0x41d9cce0) */
/* WARNING: Removing unreachable block (ram,0x41d9cce4) */
/* WARNING: Removing unreachable block (ram,0x41d9d0b4) */
/* WARNING: Removing unreachable block (ram,0x41d9d0bc) */
/* WARNING: Type propagation algorithm not settling */

float strtof32(char *__nptr,char **__endptr)

{
  char cVar1;
  ushort uVar2;
  ulonglong uVar3;
  bool bVar4;
  size_t sVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  uint extraout_r2;
  char **ppcVar13;
  ushort uVar14;
  int iVar15;
  byte *pbVar16;
  uint uVar17;
  byte *pbVar18;
  int extraout_r3;
  byte *pbVar19;
  byte *pbVar20;
  char **ppcVar21;
  undefined4 uVar22;
  uint uVar23;
  int *piVar24;
  char **ppcVar25;
  int iVar26;
  char *pcVar27;
  byte *pbVar28;
  char *pcVar29;
  byte *pbVar30;
  undefined4 *puVar31;
  int iVar32;
  char *pcVar33;
  int iVar34;
  char *pcVar35;
  uint uVar36;
  bool bVar37;
  bool bVar38;
  bool bVar39;
  bool bVar40;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar41;
  undefined8 uVar42;
  longlong lVar43;
  char *local_108;
  char **local_fc;
  undefined8 local_f8;
  char **local_f0;
  uint local_e0;
  int local_dc;
  uint local_d8;
  int iStack_d4;
  byte *local_cc;
  int local_c8;
  char *local_c4;
  undefined8 local_c0;
  char *local_b8 [18];
  char *local_70 [20];

  piVar24 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar15 = *piVar24;
  pbVar16 = *(byte **)(*(int *)(iVar15 + 4) + 0x24);
  sVar5 = strlen((char *)pbVar16);
  if (sVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("decimal_len > 0","strtod_l.c",0x256,"____strtof_l_internal");
  }
  local_c0 = 0;
  pbVar28 = (byte *)(__nptr + -1);
  do {
    pbVar19 = pbVar28;
    pbVar28 = pbVar19 + 1;
    uVar6 = (uint)*pbVar28;
    uVar2 = *(ushort *)(*(int *)(iVar15 + 0x34) + uVar6 * 2);
    uVar14 = uVar2 & 0x2000;
  } while ((uVar2 & 0x2000) != 0);
  if (uVar6 == 0x2d) {
    uVar6 = (uint)pbVar19[2];
    pbVar28 = pbVar19 + 2;
    uVar14 = 1;
  }
  else if (uVar6 == 0x2b) {
    uVar6 = (uint)pbVar19[2];
    pbVar28 = pbVar19 + 2;
  }
  uVar10 = (uint)*pbVar16;
  if (uVar10 == 0) {
    uVar17 = uVar6;
LAB_41d9b980:
    if (9 < (uVar17 - 0x30 & 0xff)) goto LAB_41d9b94c;
  }
  else {
    pbVar30 = pbVar28;
    uVar17 = uVar10;
    uVar36 = uVar6;
    pbVar19 = pbVar16;
    while (uVar17 == uVar36) {
      pbVar19 = pbVar19 + 1;
      uVar17 = (uint)*pbVar19;
      if (uVar17 == 0) {
        uVar17 = (uint)pbVar30[1];
        goto LAB_41d9b980;
      }
      pbVar30 = pbVar30 + 1;
      uVar36 = (uint)*pbVar30;
    }
LAB_41d9b94c:
    if (9 < uVar6 - 0x30) {
      if ((&DAT_41e3148c)[uVar6 * 4] == 'i') {
        iVar15 = strncasecmp_l((char *)pbVar28,"inf",3,(__locale_t)&DAT_41e612d4);
        if (iVar15 == 0) {
          if (__endptr != (char **)0x0) {
            pbVar16 = pbVar28 + 3;
            iVar15 = strncasecmp_l((char *)pbVar16,"inity",5,(__locale_t)&DAT_41e612d4);
            if (iVar15 == 0) {
              pbVar16 = pbVar28 + 8;
            }
            *__endptr = (char *)pbVar16;
          }
          if (uVar14 == 0) {
            return INFINITY;
          }
          return -INFINITY;
        }
      }
      else if (((&DAT_41e3148c)[uVar6 * 4] == 'n') &&
              (iVar15 = strncasecmp_l((char *)pbVar28,"nan",3,(__locale_t)&DAT_41e612d4),
              iVar15 == 0)) {
        pbVar16 = pbVar28 + 3;
        if (pbVar28[3] == 0x28) {
          fVar41 = (float)__strtof_nan(pbVar28 + 4,local_70,0x29);
          if (*local_70[0] == ')') {
            pbVar16 = (byte *)(local_70[0] + 1);
          }
        }
        else {
          fVar41 = NAN;
        }
        if (__endptr != (char **)0x0) {
          *__endptr = (char *)pbVar16;
        }
        if (uVar14 == 0) {
          return fVar41;
        }
        return -fVar41;
      }
      if (__endptr == (char **)0x0) {
        return 0.0;
      }
      *__endptr = __nptr;
      return 0.0;
    }
  }
  pbVar19 = pbVar28;
  if (uVar6 == 0x30) {
    uVar6 = (uint)pbVar28[1];
    iVar11 = *(int *)(iVar15 + 0x38);
    if (*(int *)(iVar11 + uVar6 * 4) == 0x78) {
      pbVar19 = pbVar28 + 2;
      uVar6 = (uint)pbVar28[2];
      if (uVar6 == 0x30) {
        uVar6 = (uint)pbVar28[3];
        local_108 = (char *)0x10;
        goto LAB_41d9bce2;
      }
      local_108 = (char *)0x10;
      pbVar28 = pbVar19;
    }
    else {
      local_108 = (char *)0xa;
LAB_41d9bce2:
      pbVar28 = pbVar19 + 1;
      while (uVar6 == 0x30) {
        pbVar28 = pbVar28 + 1;
        uVar6 = (uint)*pbVar28;
      }
    }
    uVar17 = uVar6 - 0x30;
    if ((uVar17 & 0xff) < 10) goto LAB_41d9ba3a;
    uVar36 = (uint)*(byte *)(iVar11 + (short)uVar6 * 4);
    bVar37 = local_108 != (char *)0x10;
    bVar38 = uVar36 - 0x61 == 5;
    if (uVar36 - 0x61 < 6) {
      bVar38 = local_108 == (char *)0x10;
    }
    if (!bVar38) goto joined_r0x41d9ba08;
  }
  else {
    uVar17 = uVar6 - 0x30;
    iVar11 = *(int *)(iVar15 + 0x38);
    if ((uVar17 & 0xff) < 10) {
      local_108 = (char *)0xa;
      goto LAB_41d9ba3a;
    }
    uVar36 = (uint)*(byte *)(iVar11 + uVar6 * 4);
    bVar37 = true;
    local_108 = (char *)0xa;
joined_r0x41d9ba08:
    if (uVar10 != 0) {
      pbVar7 = pbVar28 + -1;
      uVar17 = uVar10;
      pbVar30 = pbVar16;
      do {
        pbVar7 = pbVar7 + 1;
        if (*pbVar7 != uVar17) {
          if (!bVar37) {
            if (!(pbVar19 == pbVar28 || uVar36 != 0x70)) goto LAB_41d9ba36;
            goto LAB_41d9be50;
          }
          if (uVar36 != 0x65) goto LAB_41d9be50;
          goto LAB_41d9ba36;
        }
        pbVar30 = pbVar30 + 1;
        uVar17 = (uint)*pbVar30;
      } while (uVar17 != 0);
    }
    if (local_108 != (char *)0x10 || pbVar19 != pbVar28) {
LAB_41d9ba36:
      uVar17 = uVar6 - 0x30;
      goto LAB_41d9ba3a;
    }
    if (9 < pbVar28[sVar5] - 0x30) {
      if ((*(int *)(iVar11 + (uint)pbVar28[sVar5] * 4) - 0x61U & 0xff) < 6) {
        local_108 = (char *)0x10;
        uVar17 = uVar6 - 0x30;
        goto LAB_41d9ba3a;
      }
LAB_41d9be50:
      pbVar16 = (byte *)FUN_41da2f60(pbVar19,pbVar28,0,0);
      if (__endptr != (char **)0x0) {
        if ((pbVar16 == pbVar19) && (pbVar16 = (byte *)__nptr, local_108 == (char *)0x10)) {
          pbVar16 = pbVar28 + -1;
        }
        *__endptr = (char *)pbVar16;
      }
      goto LAB_41d9be6a;
    }
    uVar17 = uVar6 - 0x30;
  }
  local_108 = (char *)0x10;
LAB_41d9ba3a:
  local_fc = (char **)0x0;
  pbVar19 = pbVar28;
  while (((uVar17 & 0xff) < 10 ||
         ((local_108 == (char *)0x10 && ((*(int *)(iVar11 + (short)uVar6 * 4) - 0x61U & 0xff) < 6)))
         )) {
    local_fc = (char **)((int)local_fc + 1);
    uVar6 = (uint)pbVar19[1];
    pbVar19 = pbVar19 + 1;
    uVar17 = uVar6 - 0x30;
  }
  local_c0 = 0;
  pbVar30 = (byte *)-(uint)(local_fc == (char **)0x0);
  if (uVar10 != 0) {
    pbVar18 = pbVar19 + -1;
    pbVar7 = pbVar16;
    do {
      pbVar18 = pbVar18 + 1;
      if (*pbVar18 != uVar10) {
        cVar1 = *(char *)(iVar11 + (short)uVar6 * 4);
        pbVar7 = (byte *)local_fc;
        if (local_108 == (char *)0x10 && cVar1 == 'p') {
          bVar12 = pbVar19[1];
          goto joined_r0x41d9baa6;
        }
        if (!(cVar1 != 'e' || local_108 == (char *)0x10)) goto LAB_41d9bb86;
        pbVar18 = pbVar19;
        goto LAB_41d9bdbe;
      }
      pbVar7 = pbVar7 + 1;
      uVar10 = (uint)*pbVar7;
    } while (uVar10 != 0);
  }
  pbVar18 = pbVar19 + sVar5;
  bVar12 = pbVar19[sVar5];
  pbVar19 = pbVar18;
  do {
    uVar6 = (uint)bVar12;
    pbVar7 = pbVar19 + ((int)local_fc - (int)pbVar18);
    if (9 < uVar6 - 0x30) {
      if (local_108 != (char *)0x10) {
        if (*(char *)(iVar11 + uVar6 * 4) == 'e') goto LAB_41d9bb86;
        goto LAB_41d9bd94;
      }
      uVar10 = (uint)*(byte *)(iVar11 + uVar6 * 4);
      if (5 < uVar10 - 0x61) break;
    }
    if (pbVar30 == (byte *)0xffffffff && uVar6 != 0x30) {
      pbVar30 = pbVar19 + -(int)pbVar18;
    }
    pbVar19 = pbVar19 + 1;
    bVar12 = *pbVar19;
  } while( true );
  if (uVar10 == 0x70) {
LAB_41d9bb86:
    bVar12 = pbVar19[1];
joined_r0x41d9baa6:
    uVar6 = (uint)bVar12;
    if (uVar6 == 0x2d) {
      pbVar18 = pbVar19 + 2;
      uVar6 = pbVar19[2] - 0x30;
      if ((uVar6 & 0xff) < 10) {
        if (local_108 == (char *)0x10) {
          local_cc = (byte *)0x1;
          uVar3 = ZEXT48(local_fc) * 4 + 0x95;
        }
        else {
          uVar3 = (ulonglong)CONCAT14((byte *)0xffffffc2 < local_fc,(byte *)((int)local_fc + 0x3d));
          local_cc = (byte *)0x1;
        }
        goto LAB_41d9bbc2;
      }
    }
    else {
      local_cc = (byte *)local_fc;
      if (uVar6 == 0x2b) {
        uVar6 = pbVar19[2] - 0x30;
        if ((uVar6 & 0xff) < 10) {
          pbVar18 = pbVar19 + 2;
          if (local_108 != (char *)0x10) goto LAB_41d9baca;
LAB_41d9bd12:
          if (local_fc == (char **)0x0) {
            if (pbVar30 != (byte *)0xffffffff) {
              uVar3 = CONCAT44(((uint)pbVar30 >> 0x1e) +
                               (uint)(0xffffff7c < (uint)((int)pbVar30 * 4)),(int)pbVar30 * 4 + 0x83
                              );
              goto LAB_41d9bbc2;
            }
            local_d8 = 1;
            iStack_d4 = 0;
            lVar43 = 0xd;
          }
          else {
            if (pbVar30 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX / 4","strtod_l.c",
                            0x391,"____strtof_l_internal");
            }
            uVar10 = 0x20 - (int)local_fc;
            uVar3 = CONCAT44(((uint)((byte *)0x20 < local_fc) * -2 + (uint)CARRY4(uVar10,uVar10)) *
                             2 + (uint)CARRY4(uVar10 * 2,uVar10 * 2) +
                             (uint)(0xfffffffc < uVar10 * 4),uVar10 * 4 + 3);
            local_cc = pbVar30;
LAB_41d9bbc2:
            if ((longlong)uVar3 < 0) {
              uVar3 = 0;
            }
            uVar22 = (undefined4)(uVar3 >> 0x20);
            lVar43 = FUN_41e2f6a8((int)uVar3,uVar22,10,0);
            FUN_41e2f6a8((int)uVar3,uVar22,10,0);
            local_d8 = extraout_r2;
            iStack_d4 = extraout_r3;
          }
LAB_41d9bbfe:
          local_dc = (int)((ulonglong)lVar43 >> 0x20);
          local_e0 = (uint)lVar43;
          do {
            if (((int)((local_dc - local_c0._4_4_) - (uint)(local_e0 < (byte *)local_c0)) < 0 !=
                 (SBORROW4(local_dc,local_c0._4_4_) !=
                 SBORROW4(local_dc - local_c0._4_4_,(uint)(local_e0 < (byte *)local_c0)))) ||
               ((iVar11 = (int)uVar6 >> 0x1f, lVar43 == CONCAT44(local_c0._4_4_,(byte *)local_c0) &&
                ((int)((iStack_d4 - iVar11) - (uint)(local_d8 < uVar6)) < 0 !=
                 (SBORROW4(iStack_d4,iVar11) !=
                 SBORROW4(iStack_d4 - iVar11,(uint)(local_d8 < uVar6))))))) {
              if (pbVar30 == (byte *)0xffffffff) {
                fVar41 = -0.0;
                if (uVar14 == 0) {
                  fVar41 = 0.0;
                }
              }
              else if (local_cc == (byte *)0x0) {
                iVar15 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                fVar41 = -3.4028235e+38;
                if (uVar14 == 0) {
                  fVar41 = 3.4028235e+38;
                }
                *(undefined4 *)((undefined *)0x8 + iVar15) = 0x22;
                fVar41 = fVar41 * 3.4028235e+38;
              }
              else {
                iVar15 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                fVar41 = -1.1754944e-38;
                if (uVar14 == 0) {
                  fVar41 = 1.1754944e-38;
                }
                *(undefined4 *)((undefined *)0x8 + iVar15) = 0x22;
                fVar41 = fVar41 * 1.1754944e-38;
              }
              do {
                pbVar18 = pbVar18 + 1;
              } while (*pbVar18 - 0x30 < 10);
              if (__endptr == (char **)0x0) {
                return fVar41;
              }
              *__endptr = (char *)pbVar18;
              return fVar41;
            }
            bVar38 = CARRY4((uint)(byte *)local_c0,(uint)(byte *)local_c0);
            uVar10 = (int)(byte *)local_c0 * 2;
            pbVar18 = pbVar18 + 1;
            bVar37 = CARRY4((uint)(byte *)local_c0,(int)(byte *)local_c0 * 4);
            uVar36 = (int)(byte *)local_c0 * 5;
            uVar17 = (int)(byte *)local_c0 * 10;
            local_c0._0_4_ = (byte *)(uVar17 + uVar6);
            local_c0._4_4_ =
                 (local_c0._4_4_ * 5 + (uint)bVar38 * 2 + (uint)CARRY4(uVar10,uVar10) + (uint)bVar37
                 ) * 2 + (uint)CARRY4(uVar36,uVar36) + iVar11 + (uint)CARRY4(uVar17,uVar6);
            uVar6 = *pbVar18 - 0x30;
          } while ((*pbVar18 - 0x30 & 0xff) < 10);
          if (local_cc != (byte *)0x0) {
            bVar38 = (byte *)local_c0 != (byte *)0x0;
            local_c0._0_4_ = (byte *)-(int)(byte *)local_c0;
            local_c0._4_4_ = -local_c0._4_4_ - (uint)bVar38;
          }
          goto LAB_41d9bd96;
        }
      }
      else {
        uVar6 = uVar6 - 0x30;
        if ((uVar6 & 0xff) < 10) {
          pbVar18 = pbVar19 + 1;
          if (local_108 == (char *)0x10) goto LAB_41d9bd12;
LAB_41d9baca:
          if (local_fc == (char **)0x0) {
            if (pbVar30 == (byte *)0xffffffff) {
              local_d8 = 9;
              iStack_d4 = 0;
              lVar43 = 3;
              goto LAB_41d9bbfe;
            }
            uVar3 = (ulonglong)CONCAT14(&DAT_ffffffd8 < pbVar30,pbVar30 + 0x27);
            local_cc = (byte *)local_fc;
          }
          else {
            if (pbVar30 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX","strtod_l.c",0x3b1,
                            "____strtof_l_internal");
            }
            uVar3 = CONCAT44(-(uint)((byte *)0x27 < local_fc),0x27 - (int)local_fc);
            local_cc = pbVar30;
          }
          goto LAB_41d9bbc2;
        }
      }
    }
    pbVar18 = pbVar19;
  }
  else {
LAB_41d9bd94:
    pbVar18 = pbVar19;
  }
LAB_41d9bd96:
  if (local_fc < pbVar7) {
    if (pbVar19[-1] == 0x30) {
      iVar11 = (int)pbVar7 - (int)pbVar19;
      pbVar7 = pbVar19 + -1;
      do {
        pbVar19 = pbVar7;
        pbVar7 = pbVar19 + -1;
      } while (pbVar19[-1] == 0x30);
      pbVar7 = pbVar19 + iVar11;
      if (pbVar19 + iVar11 < local_fc) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("dig_no >= int_no","strtod_l.c",0x3fd,"____strtof_l_internal");
      }
      goto LAB_41d9bdbe;
    }
LAB_41d9c2a2:
    if (__endptr != (char **)0x0) {
LAB_41d9bdea:
      *__endptr = (char *)pbVar18;
    }
    if (pbVar7 == (byte *)0x0) {
LAB_41d9be6a:
      if (uVar14 == 0) {
        return 0.0;
      }
      return -0.0;
    }
  }
  else {
LAB_41d9bdbe:
    if (pbVar7 == (byte *)0x0 || (char **)pbVar7 != local_fc) goto LAB_41d9c2a2;
    if (local_c0 < 0) {
      pbVar19 = pbVar19 + -1;
      uVar6 = 0;
      if (local_108 == (char *)0x10) {
        uVar10 = 4;
      }
      else {
        uVar10 = 1;
      }
      uVar23 = (uint)*pbVar19;
      uVar17 = (uint)(byte *)local_c0;
      uVar36 = local_c0._4_4_;
      if (local_108 == (char *)0x10) goto LAB_41d9c576;
LAB_41d9c53a:
      if (uVar23 - 0x30 < 10) {
        uVar23 = 0;
      }
      else {
        uVar23 = 1;
      }
      do {
        if (uVar23 == 0) {
          if (*pbVar19 == 0x30) {
            bVar38 = CARRY4(uVar17,uVar10);
            uVar17 = uVar17 + uVar10;
            local_fc = (char **)((int)local_fc + -1);
            uVar36 = uVar36 + bVar38;
            pbVar7 = pbVar7 + -1;
            uVar6 = uVar36 >> 0x1f;
            if (pbVar7 == (byte *)0x0) {
              uVar6 = 0;
            }
            if (uVar6 != 0) goto LAB_41d9c56a;
          }
          else if (uVar6 == 0) goto LAB_41d9c2a2;
          local_c0 = CONCAT44(uVar36,uVar17);
          goto LAB_41d9c2a2;
        }
LAB_41d9c56a:
        pbVar19 = pbVar19 + -1;
        uVar23 = (uint)*pbVar19;
        if (local_108 != (char *)0x10) goto LAB_41d9c53a;
LAB_41d9c576:
        uVar23 = ((*(ushort *)(*(int *)(iVar15 + 0x34) + uVar23 * 2) ^ 0x1000) & 0x1fff) >> 0xc;
      } while( true );
    }
    if (__endptr != (char **)0x0) goto LAB_41d9bdea;
  }
  if (pbVar30 != (byte *)0x0) {
    pbVar19 = pbVar28 + 1;
    if (*pbVar28 == *pbVar16) goto LAB_41d9be20;
    while( true ) {
      do {
        pbVar28 = pbVar19;
        pbVar19 = pbVar28 + 1;
      } while (*pbVar28 != *pbVar16);
LAB_41d9be20:
      if (pbVar16[1] == 0) break;
      pbVar18 = pbVar16 + 1;
      bVar12 = pbVar16[1];
      for (pbVar20 = pbVar19; *pbVar20 == bVar12; pbVar20 = pbVar20 + 1) {
        pbVar18 = pbVar18 + 1;
        bVar12 = *pbVar18;
        if (bVar12 == 0) goto LAB_41d9be7c;
      }
    }
LAB_41d9be7c:
    iVar11 = 0;
    pbVar28 = pbVar28 + (int)(pbVar30 + sVar5);
    if (local_108 == (char *)0x10) {
      if (local_c0._4_4_ + 0x80000000 >> 2 == 0 &&
          (byte *)((uint)(byte *)local_c0 >> 2 | local_c0._4_4_ << 0x1e) < pbVar30)
      goto LAB_41d9d2f8;
      pbVar16 = (byte *)((int)pbVar30 * 4);
      iVar11 = (uint)CARRY4((uint)pbVar30,(uint)pbVar30) * 2 +
               (uint)CARRY4((int)pbVar30 * 2,(int)pbVar30 * 2);
    }
    else {
      pbVar16 = pbVar30;
      if (local_c0._4_4_ == -0x80000000 && (byte *)local_c0 < pbVar30) {
LAB_41d9d2f8:
                    /* WARNING: Subroutine does not return */
        __assert_fail("lead_zero <= (base == 16 ? ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN) / 4 : ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN))"
                      ,"strtod_l.c",0x431,"____strtof_l_internal");
      }
    }
    pbVar7 = pbVar7 + -(int)pbVar30;
    local_c0 = CONCAT44((local_c0._4_4_ - iVar11) - (uint)((byte *)local_c0 < pbVar16),
                        (int)(byte *)local_c0 - (int)pbVar16);
  }
  if (local_108 == (char *)0x10) {
    iVar11 = *(int *)(iVar15 + 0x34);
    uVar6 = (uint)*pbVar28;
    uVar2 = *(ushort *)(iVar11 + uVar6 * 2);
    while (-1 < (int)((uint)uVar2 << 0x13)) {
      pbVar28 = pbVar28 + 1;
      uVar6 = (uint)*pbVar28;
      uVar2 = *(ushort *)(iVar11 + uVar6 * 2);
    }
    while (uVar6 == 0x30) {
      pbVar28 = pbVar28 + 1;
      uVar6 = (uint)*pbVar28;
    }
    uVar10 = uVar6 - 0x30;
    if (9 < uVar10) {
      uVar10 = *(int *)(*(int *)(iVar15 + 0x38) + uVar6 * 4) - 0x57;
    }
    pbVar28 = pbVar28 + 1;
    uVar6 = *(uint *)(&DAT_41e3e3f8 + uVar10 * 4);
    if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("bits != 0","strtod_l.c",0x44c,"____strtof_l_internal");
    }
    local_c4 = (char *)(uVar10 << (0x18 - uVar6 & 0xff));
    iVar26 = 0x17 - uVar6;
    if ((-1 < local_c0) &&
       (uVar10 = (-(int)(byte *)local_c0 - 1U) - uVar6, uVar17 = uVar10 + 1,
       iVar34 = (((0x7fffffff - local_c0._4_4_) - ((int)uVar6 >> 0x1f)) -
                (uint)(-(int)(byte *)local_c0 - 1U < uVar6)) + (uint)(0xfffffffe < uVar10),
       uVar10 = iVar34 >> 0x1f & 3, iVar34 = iVar34 + (uint)CARRY4(uVar10,uVar17),
       iVar34 >> 2 == 0 && (byte *)(uVar10 + uVar17 >> 2 | iVar34 * 0x40000000) < local_fc)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no <= (uintmax_t) (exponent < 0 ? (INTMAX_MAX - bits + 1) / 4 : (INTMAX_MAX - exponent - bits + 1) / 4)"
                    ,"strtod_l.c",0x45f,"____strtof_l_internal");
    }
    pbVar16 = (byte *)((int)local_fc + -1);
    uVar6 = uVar6 - 1;
    uVar10 = (int)pbVar16 * 4 + uVar6;
    iVar34 = (int)(byte *)local_c0 + uVar10;
    iVar32 = local_c0._4_4_ +
             (((local_fc != (char **)0x0) - 1) * 2 + (uint)CARRY4((uint)pbVar16,(uint)pbVar16)) * 2
             + (uint)CARRY4((int)pbVar16 * 2,(int)pbVar16 * 2) +
             ((int)uVar6 >> 0x1f) + (uint)CARRY4((int)pbVar16 * 4,uVar6) +
             (uint)CARRY4((uint)(byte *)local_c0,uVar10);
    pbVar7 = pbVar7 + -1;
    local_c0 = CONCAT44(iVar32,iVar34);
    if (pbVar7 != (byte *)0x0) {
      bVar38 = false;
      pcVar29 = local_c4;
      do {
        uVar6 = (uint)*pbVar28;
        pbVar16 = pbVar28;
        if (-1 < (int)((uint)*(ushort *)(iVar11 + uVar6 * 2) << 0x13)) {
          pbVar16 = pbVar28 + sVar5;
          uVar6 = (uint)*pbVar16;
        }
        uVar10 = uVar6 - 0x30;
        if (9 < uVar10) {
          uVar10 = *(int *)(*(int *)(iVar15 + 0x38) + uVar6 * 4) - 0x57;
        }
        pbVar28 = pbVar16 + 1;
        if (iVar26 < 3) {
          if (!bVar38) {
            pcVar29 = local_c4;
          }
          local_c4 = (char *)(uVar10 >> (3U - iVar26 & 0xff) | (uint)pcVar29);
          if (pbVar7 != (byte *)0x1) goto LAB_41d9c4e8;
          uVar22 = 0;
          goto LAB_41d9c4f2;
        }
        uVar6 = iVar26 - 3;
        pbVar7 = pbVar7 + -1;
        iVar26 = iVar26 + -4;
        pcVar29 = (char *)((uint)pcVar29 | uVar10 << (uVar6 & 0xff));
        bVar38 = true;
      } while (pbVar7 != (byte *)0x0);
      local_c4 = pcVar29;
    }
    fVar41 = (float)FUN_41d9b434(&local_c4,0,iVar34,iVar32,uVar14,0,0,0);
    return fVar41;
  }
  if (local_c0 < 0) {
    uVar6 = -(int)local_fc;
    iVar15 = -(uint)(local_fc != (char **)0x0);
    if ((int)((iVar15 - local_c0._4_4_) - (uint)(uVar6 < (byte *)local_c0)) < 0 !=
        (SBORROW4(iVar15,local_c0._4_4_) !=
        SBORROW4(iVar15 - local_c0._4_4_,(uint)(uVar6 < (byte *)local_c0)))) goto LAB_41d9c290;
  }
  else {
    uVar6 = (int)pbVar7 - (int)local_fc;
    uVar10 = (uint)(pbVar7 < local_fc);
    iVar15 = -uVar10;
    if ((int)((local_c0._4_4_ + uVar10) - (uint)((byte *)local_c0 < uVar6)) < 0 !=
        (SBORROW4(local_c0._4_4_,-uVar10) !=
        SBORROW4(local_c0._4_4_ + uVar10,(uint)((byte *)local_c0 < uVar6)))) {
LAB_41d9c290:
      uVar6 = (uint)(byte *)local_c0;
      iVar15 = local_c0._4_4_;
    }
  }
  bVar38 = (byte *)local_c0 < uVar6;
  local_c0._0_4_ = (byte *)((int)(byte *)local_c0 - uVar6);
  local_c0._4_4_ = (local_c0._4_4_ - iVar15) - (uint)bVar38;
  pbVar16 = (byte *)((int)local_fc + uVar6);
  iVar15 = -(uint)((byte *)0x27 < pbVar16);
  bVar38 = 0x27U - (int)pbVar16 < (byte *)local_c0;
  uVar42 = VectorShiftRight(CONCAT44(pbVar16,pbVar16),0x20);
  if ((int)((iVar15 - local_c0._4_4_) - (uint)bVar38) < 0 !=
      (SBORROW4(iVar15,local_c0._4_4_) != SBORROW4(iVar15 - local_c0._4_4_,(uint)bVar38))) {
    iVar15 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    fVar41 = -3.4028235e+38;
    if (uVar14 == 0) {
      fVar41 = 3.4028235e+38;
    }
    *(undefined4 *)((undefined *)0x8 + iVar15) = 0x22;
    return fVar41 * 3.4028235e+38;
  }
  if ((int)((local_c0._4_4_ + 1) - (uint)((byte *)local_c0 < 0xffffffd3U)) < 0 !=
      (SBORROW4(local_c0._4_4_,-1) !=
      SBORROW4(local_c0._4_4_ + 1,(uint)((byte *)local_c0 < 0xffffffd3U)))) {
    iVar15 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    fVar41 = -1.1754944e-38;
    if (uVar14 == 0) {
      fVar41 = 1.1754944e-38;
    }
    *(undefined4 *)((undefined *)0x8 + iVar15) = 0x22;
    return fVar41 * 1.1754944e-38;
  }
  uVar6 = 0;
  if (pbVar16 != (byte *)0x0) {
    pbVar28 = (byte *)FUN_41d9b6c8(pbVar28,pbVar16,local_b8,&local_c8,&local_c0,sVar5,0);
    if ((int)local_c0._4_4_ < (int)(uint)((byte *)local_c0 == (byte *)0x0)) {
      iVar15 = local_c8;
    }
    else {
      uVar6 = 1;
      puVar31 = &DAT_41e3e550;
      iVar15 = local_c8;
      local_fc = local_70;
      local_f0 = local_b8;
      while( true ) {
        while( true ) {
          ppcVar21 = local_f0;
          if (!((uVar6 & (uint)(byte *)local_c0) == 0 && ((int)uVar6 >> 0x1f & local_c0._4_4_) == 0)
             ) break;
          puVar31 = puVar31 + 4;
          uVar6 = uVar6 << 1;
        }
        local_c0._0_4_ = (byte *)(uVar6 ^ (uint)(byte *)local_c0);
        local_c0._4_4_ = (int)uVar6 >> 0x1f ^ local_c0._4_4_;
        iVar11 = puVar31[-3] + -2;
        if (iVar15 < iVar11) {
          iVar15 = FUN_41da24e8(local_fc,&DAT_41e3e5f0 + (puVar31[-4] + 2) * 4,iVar11,local_f0,
                                iVar15);
        }
        else {
          iVar15 = FUN_41da24e8(local_fc,local_f0,iVar15,&DAT_41e3e5f0 + (puVar31[-4] + 2) * 4,
                                iVar11);
        }
        local_c8 = local_c8 + iVar11;
        if (iVar15 == 0) {
          local_c8 = local_c8 + -1;
        }
        iVar15 = local_c8;
        uVar6 = uVar6 << 1;
        puVar31 = puVar31 + 4;
        if ((byte *)local_c0 == (byte *)0x0 && local_c0._4_4_ == 0) break;
        local_f0 = local_fc;
        local_fc = ppcVar21;
      }
      if (local_fc == local_70) {
        memcpy(local_b8,local_fc,local_c8 << 2);
      }
    }
    uVar6 = iVar15 * 0x20 - LZCOUNT(local_b8[iVar15 + -1]);
    if (0x80 < (int)uVar6) {
      iVar15 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      fVar41 = -3.4028235e+38;
      if (uVar14 == 0) {
        fVar41 = 3.4028235e+38;
      }
      *(undefined4 *)((undefined *)0x8 + iVar15) = 0x22;
      return fVar41 * 3.4028235e+38;
    }
    if (0x18 < (int)uVar6) {
      iVar11 = (int)(uVar6 - 0x18) >> 5;
      uVar10 = uVar6 - 0x18 & 0x1f;
      if (uVar10 == 0) {
        iVar26 = 0x1f;
        local_c4 = local_b8[iVar11];
        pcVar29 = local_b8[iVar11 + -1];
        iVar11 = iVar11 + -1;
      }
      else {
        iVar26 = uVar10 - 1;
        if (iVar11 < iVar15 + -1) {
          pcVar29 = local_b8[iVar11];
          local_c4 = (char *)((int)local_b8[iVar11 + 1] << (0x20 - uVar10 & 0xff) |
                             (uint)pcVar29 >> uVar10);
        }
        else {
          pcVar29 = local_b8[iVar11];
          local_c4 = (char *)((uint)pcVar29 >> uVar10);
        }
      }
      if (local_b8[0] == (char *)0x0) {
        ppcVar21 = local_b8;
        iVar15 = 0;
        do {
          ppcVar21 = ppcVar21 + 1;
          iVar15 = iVar15 + 1;
        } while (*ppcVar21 == (char *)0x0);
      }
      else {
        iVar15 = 0;
      }
      fVar41 = (float)FUN_41d9b434(&local_c4,uVar14,uVar6 - 1,(int)(uVar6 - 1) >> 0x1f,uVar14,
                                   pcVar29,iVar26,pbVar16 < pbVar7 || iVar15 < iVar11);
      return fVar41;
    }
    if (pbVar7 == pbVar16) {
      uVar6 = uVar6 - 1;
      uVar10 = uVar6 & 0x1f;
      if (-1 < (int)-uVar6) {
        uVar10 = -(-uVar6 & 0x1f);
      }
      if (uVar10 == 0x17) {
        iVar11 = -iVar15;
        memcpy(local_b8 + iVar11 + -2,local_b8,iVar15 << 2);
      }
      else {
        FUN_41da2000(local_b8 + (-2 - iVar15),local_b8,iVar15,0x17 - uVar10);
        iVar11 = -local_c8;
      }
      if (0 < iVar11 + 1) {
        local_c4 = (char *)0x0;
      }
      fVar41 = (float)FUN_41d9b434(&local_c4,0,uVar6,(int)uVar6 >> 0x1f,uVar14,0,0,0);
      return fVar41;
    }
    memcpy(&local_c4,local_b8,iVar15 << 2);
  }
  uVar10 = (uint)(byte *)local_c0;
  if ((pbVar7 <= pbVar16) ||
     (local_c0._4_4_ + (0xffffffd2 < (byte *)local_c0) != 0 || 0x2d < (int)(byte *)local_c0 + 0x2dU)
     ) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("dig_no > int_no && exponent <= 0 && exponent >= MIN_10_EXP - (DIG + 2)",
                  "strtod_l.c",0x54e,"____strtof_l_internal");
  }
  if ((int)uVar6 < 1) {
    if ((pbVar16 != (byte *)0x0) || (*pbVar28 == 0x30)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no == 0 && *startp != L_(\'0\')","strtod_l.c",0x560,"____strtof_l_internal"
                   );
    }
    uVar17 = 1 - (int)(byte *)local_c0;
    iVar15 = FUN_41e2f6a8(uVar17 * 10,
                          ((-(uint)(1 < (byte *)local_c0) - local_c0._4_4_) * 5 +
                           (uint)CARRY4(uVar17,uVar17) * 2 + (uint)CARRY4(uVar17 * 2,uVar17 * 2) +
                          (uint)CARRY4(uVar17 * 4,uVar17)) * 2 + (uint)CARRY4(uVar17 * 5,uVar17 * 5)
                          ,3,0);
    if (iVar15 + 0x19 < 0x98) {
      local_fc = (char **)(uVar10 + iVar15 + 0x19);
    }
    else {
      local_fc = (char **)(uVar10 + 0x97);
    }
    if ((int)local_fc < 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("need_frac_digits > 0","strtod_l.c",0x575,"____strtof_l_internal");
    }
  }
  else {
    if (pbVar16 == (byte *)0x0 || ((byte *)local_c0 != (byte *)0x0 || local_c0._4_4_ != 0)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no > 0 && exponent == 0","strtod_l.c",0x55a,"____strtof_l_internal");
    }
    uVar10 = 0;
    local_fc = (char **)(0x19 - uVar6);
  }
  iVar11 = (int)local_fc >> 0x1f;
  local_f8._0_4_ = (byte *)uVar42;
  local_f8._4_4_ = (int)((ulonglong)uVar42 >> 0x20);
  iVar15 = -(uint)(pbVar7 < (byte *)local_f8) - local_f8._4_4_;
  bVar38 = (uint)((int)pbVar7 - (int)(byte *)local_f8) < local_fc;
  if ((int)((iVar15 - iVar11) - (uint)bVar38) < 0 !=
      (SBORROW4(iVar15,iVar11) != SBORROW4(iVar15 - iVar11,(uint)bVar38))) {
    local_fc = (char **)((int)pbVar7 - (int)pbVar16);
    iVar11 = (int)local_fc >> 0x1f;
  }
  bVar38 = (int)(uint)((byte *)local_f8 + (int)local_fc < pbVar7) <=
           (int)(local_f8._4_4_ + iVar11 + (uint)CARRY4((uint)(byte *)local_f8,(uint)local_fc));
  if (bVar38) {
    local_fc = (char **)((int)pbVar7 - (int)pbVar16);
  }
  bVar38 = !bVar38;
  uVar10 = (int)local_fc - uVar10;
  puVar31 = &DAT_41e3e550;
  uVar17 = 1;
  iVar15 = 0;
  ppcVar21 = local_b8;
  ppcVar13 = local_70;
  do {
    while( true ) {
      ppcVar25 = ppcVar21;
      ppcVar21 = ppcVar25;
      if ((uVar17 & uVar10) != 0) break;
LAB_41d9c00c:
      uVar17 = uVar17 << 1;
      puVar31 = puVar31 + 4;
      if (uVar10 == 0) goto LAB_41d9c064;
    }
    uVar10 = uVar10 ^ uVar17;
    if (iVar15 == 0) {
      iVar15 = puVar31[-3] + -2;
      memcpy(ppcVar13,&DAT_41e3e5f0 + (puVar31[-4] + 2) * 4,iVar15 * 4);
      goto LAB_41d9c00c;
    }
    iVar11 = FUN_41da24e8(ppcVar25,&DAT_41e3e5f0 + (puVar31[-4] + 2) * 4,puVar31[-3] + -2,ppcVar13,
                          iVar15);
    iVar15 = iVar15 + puVar31[-3] + -2;
    if (iVar11 != 0) {
      ppcVar21 = ppcVar13;
      ppcVar13 = ppcVar25;
      goto LAB_41d9c00c;
    }
    iVar15 = iVar15 + -1;
    uVar17 = uVar17 << 1;
    puVar31 = puVar31 + 4;
    ppcVar21 = ppcVar13;
    ppcVar13 = ppcVar25;
  } while (uVar10 != 0);
LAB_41d9c064:
  pcVar29 = (char *)0x0;
  if (ppcVar13 == local_b8) {
    memcpy(local_70,local_b8,iVar15 << 2);
  }
  iVar11 = iVar15 + -1;
  FUN_41d9b6c8(pbVar28,local_fc,local_b8,&local_c8,&local_c0,sVar5,0);
  iVar26 = LZCOUNT(local_70[iVar11]);
  if (iVar26 != 0) {
    FUN_41da2000(local_70,local_70,iVar15,iVar26);
    pcVar27 = (char *)FUN_41da2000(local_b8,local_b8,local_c8,iVar26);
    if (pcVar27 != (char *)0x0) {
      local_b8[local_c8] = pcVar27;
      local_c8 = local_c8 + 1;
    }
  }
  local_f8 = VectorShiftRight(CONCAT44(uVar6,uVar6),0x20);
  local_c0._4_4_ = (int)uVar6 >> 0x1f;
  local_c0._0_4_ = (byte *)uVar6;
  if (iVar15 == 1) {
    bVar37 = local_c8 == 1 && local_b8[0] < local_70[0];
    if (local_c8 != 1 || local_b8[0] >= local_70[0]) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("numsize == 1 && n < d","strtod_l.c",0x5d9,"____strtof_l_internal");
    }
    bVar4 = false;
    pcVar29 = local_b8[0];
    pcVar27 = local_c4;
    bVar40 = false;
    do {
      uVar42 = FUN_41e2f064(pcVar29,(uint)local_70[0] >> 0x10);
      iVar11 = (int)((ulonglong)uVar42 >> 0x20);
      iVar15 = (int)uVar42;
      pcVar33 = (char *)(iVar11 * 0x10000);
      pcVar29 = (char *)(((uint)local_70[0] & 0xffff) * iVar15);
      if ((char *)(iVar11 * 0x10000) < pcVar29) {
        bVar39 = CARRY4((uint)local_70[0],(uint)pcVar33);
        pcVar33 = local_70[0] + (int)pcVar33;
        if (pcVar33 < pcVar29 && !bVar39) {
          iVar15 = iVar15 + -2;
          pcVar33 = pcVar33 + (int)local_70[0];
        }
        else {
          iVar15 = iVar15 + -1;
        }
      }
      uVar42 = FUN_41e2f064((int)pcVar33 - (int)pcVar29,(uint)local_70[0] >> 0x10);
      iVar11 = (int)((ulonglong)uVar42 >> 0x20);
      uVar10 = (uint)uVar42;
      pcVar33 = (char *)(((uint)local_70[0] & 0xffff) * uVar10);
      pcVar29 = (char *)(iVar11 * 0x10000);
      if ((char *)(iVar11 * 0x10000) < pcVar33) {
        bVar39 = CARRY4((uint)local_70[0],(uint)pcVar29);
        pcVar29 = local_70[0] + (int)pcVar29;
        if (pcVar29 < pcVar33 && !bVar39) {
          uVar10 = uVar10 - 2;
          pcVar29 = pcVar29 + (int)local_70[0];
        }
        else {
          uVar10 = uVar10 - 1;
        }
      }
      pcVar29 = pcVar29 + -(int)pcVar33;
      pcVar33 = (char *)(uVar10 | iVar15 << 0x10);
      if (uVar6 == 0) {
        bVar4 = bVar37;
        if (pcVar33 == (char *)0x0) {
          local_f8 = CONCAT44(local_f8._4_4_ + -1 + (uint)(0x1f < (byte *)local_f8),
                              (int)(byte *)local_f8 - 0x20);
        }
        else {
          uVar17 = LZCOUNT(pcVar33);
          uVar6 = 0x20 - uVar17;
          uVar10 = (int)(byte *)local_f8 - uVar17;
          local_f8._4_4_ = local_f8._4_4_ - (uint)((byte *)local_f8 < uVar17);
          local_f8 = CONCAT44(local_f8._4_4_,uVar10);
          if (0x18 < (int)uVar6) goto code_r0x41d9cb26;
        }
      }
      else {
        if (-8 < (int)uVar6) {
          if (bVar40) {
            local_c4 = pcVar27;
          }
          if (bVar4) {
            local_c0._0_4_ = (byte *)local_f8;
            local_c0._4_4_ = local_f8._4_4_;
          }
          iVar15 = 0x18 - uVar6;
          if (iVar15 != 0) {
            FUN_41da2000(&local_c4,&local_c4,1,iVar15);
            local_c4 = (char *)((uint)pcVar33 >> (0x20U - iVar15 & 0xff) | (uint)local_c4);
          }
          local_f8 = CONCAT44(local_c0._4_4_,(byte *)local_c0);
          goto LAB_41d9cb44;
        }
        uVar6 = uVar6 + 0x20;
      }
      pcVar27 = pcVar33;
      bVar40 = bVar37;
    } while( true );
  }
  if (iVar15 != 2) {
    pcVar33 = local_70[iVar15 + -2];
    pcVar27 = local_70[iVar11];
    iVar26 = FUN_41da15b8(local_b8,local_70 + (iVar15 - local_c8));
    if (0 < iVar26) {
      local_b8[local_c8] = (char *)0x0;
      local_c8 = local_c8 + 1;
    }
    if (local_c8 < iVar15) {
      iVar26 = iVar15 - local_c8;
      if ((int)uVar6 < 1) {
        bVar37 = (byte *)local_c0 < (uint)(iVar26 * 0x20);
        local_c0._0_4_ = (byte *)((int)(byte *)local_c0 + iVar26 * -0x20);
        local_c0._4_4_ = (local_c0._4_4_ - (iVar26 * 0x20 >> 0x1f)) - (uint)bVar37;
      }
      else {
        pcVar29 = (char *)(0x18 - uVar6);
        uVar6 = uVar6 + iVar26 * 0x20;
        if (pcVar29 != (char *)0x0) {
          FUN_41da2000(&local_c4,&local_c4,1,pcVar29);
        }
      }
      if (0 < local_c8) {
        ppcVar21 = local_b8 + local_c8;
        ppcVar13 = local_b8 + iVar26 + local_c8 + 1;
        do {
          ppcVar21 = ppcVar21 + -1;
          ppcVar13 = ppcVar13 + -1;
          *ppcVar13 = *ppcVar21;
        } while (local_b8 != ppcVar21);
      }
      ppcVar21 = (char **)((int)&local_c0 + 4);
      do {
        ppcVar21 = ppcVar21 + 1;
        *ppcVar21 = (char *)0x0;
      } while (local_b8 + iVar26 != ppcVar21);
      pcVar8 = local_b8[iVar15];
      local_70[iVar15] = (char *)0x0;
      if (0x18 < (int)uVar6) {
        iVar11 = 0x1f - (int)pcVar29;
        pcVar29 = (char *)0x0;
LAB_41d9c23c:
        if (-1 < iVar15) {
          ppcVar21 = local_b8 + iVar15 + 1;
          do {
            ppcVar21 = ppcVar21 + -1;
            if (*ppcVar21 != (char *)0x0) break;
            bVar37 = iVar15 != 0;
            iVar15 = iVar15 + -1;
          } while (bVar37);
        }
        fVar41 = (float)FUN_41d9b434(&local_c4,uVar14,(int)(byte *)local_c0 - 1,
                                     local_c0._4_4_ + -1 + (uint)((byte *)local_c0 != (byte *)0x0),
                                     uVar14,pcVar29,iVar11,-1 < iVar15 || bVar38);
        return fVar41;
      }
    }
    else {
      if (iVar15 != local_c8) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("numsize == densize","strtod_l.c",0x6ac,"____strtof_l_internal");
      }
      if (0 < iVar15) {
        ppcVar21 = local_b8 + iVar15;
        do {
          ppcVar13 = ppcVar21 + -1;
          *ppcVar21 = ppcVar21[-1];
          ppcVar21 = ppcVar13;
        } while (local_b8 != ppcVar13);
      }
      local_b8[0] = (char *)0x0;
      local_70[iVar15] = (char *)0x0;
      pcVar8 = local_b8[iVar15];
    }
LAB_41d9c19a:
    if (pcVar27 == pcVar8) {
      pcVar8 = (char *)0xffffffff;
      goto LAB_41d9c1a6;
    }
LAB_41d9c72c:
    uVar42 = FUN_41e2f064(pcVar8,(uint)pcVar27 >> 0x10);
    iVar26 = (int)uVar42;
    pcVar9 = local_b8[iVar11];
    pcVar29 = (char *)(iVar26 * ((uint)pcVar27 & 0xffff));
    pcVar8 = (char *)((uint)pcVar9 >> 0x10 | (int)((ulonglong)uVar42 >> 0x20) << 0x10);
    if (pcVar8 < pcVar29) {
      bVar37 = CARRY4((uint)pcVar27,(uint)pcVar8);
      pcVar8 = pcVar27 + (int)pcVar8;
      if (pcVar8 < pcVar29 && !bVar37) {
        iVar26 = iVar26 + -2;
        pcVar8 = pcVar8 + (int)pcVar27;
      }
      else {
        iVar26 = iVar26 + -1;
      }
    }
    uVar42 = FUN_41e2f064((int)pcVar8 - (int)pcVar29,(uint)pcVar27 >> 0x10);
    uVar10 = (uint)uVar42;
    pcVar35 = (char *)(uVar10 * ((uint)pcVar27 & 0xffff));
    pcVar29 = (char *)((uint)pcVar9 & 0xffff | (int)((ulonglong)uVar42 >> 0x20) << 0x10);
    if (pcVar29 < pcVar35) {
      bVar37 = CARRY4((uint)pcVar27,(uint)pcVar29);
      pcVar29 = pcVar27 + (int)pcVar29;
      if (pcVar29 < pcVar35 && !bVar37) {
        uVar10 = uVar10 - 2;
        pcVar29 = pcVar29 + (int)pcVar27;
      }
      else {
        uVar10 = uVar10 - 1;
      }
    }
    pcVar8 = (char *)(uVar10 | iVar26 << 0x10);
    pcVar29 = pcVar29 + -(int)pcVar35;
    lVar43 = ZEXT48(pcVar33) * ZEXT48(pcVar8);
    while( true ) {
      pcVar9 = (char *)((ulonglong)lVar43 >> 0x20);
      pcVar35 = (char *)lVar43;
      if ((pcVar9 <= pcVar29) && ((pcVar9 != pcVar29 || (pcVar35 <= local_b8[iVar15 + -2])))) break;
      bVar37 = CARRY4((uint)pcVar29,(uint)pcVar27);
      pcVar29 = pcVar29 + (int)pcVar27;
      pcVar8 = pcVar8 + -1;
      if (bVar37) break;
      if (pcVar35 < pcVar33) {
        pcVar9 = pcVar9 + -1;
      }
      lVar43 = CONCAT44(pcVar9,(int)pcVar35 - (int)pcVar33);
    }
LAB_41d9c1a6:
    do {
      pcVar9 = (char *)FUN_41da2e40(local_b8,local_70,iVar15 + 1,pcVar8);
      pcVar29 = pcVar8;
      if (local_b8[iVar15] != pcVar9) {
        iVar26 = FUN_41da1510(local_b8,local_b8,local_70,iVar15);
        if (iVar26 == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("cy != 0","strtod_l.c",0x6d6,"____strtof_l_internal");
        }
        pcVar29 = pcVar8 + -1;
      }
      pcVar8 = local_b8[iVar11];
      local_b8[iVar15] = pcVar8;
      if (0 < iVar11) {
        ppcVar21 = local_b8 + iVar15 + 0x3fffffff;
        do {
          ppcVar13 = ppcVar21 + -1;
          *ppcVar21 = *ppcVar13;
          ppcVar21 = ppcVar13;
        } while (local_b8 != ppcVar13);
      }
      local_b8[0] = (char *)0x0;
      if (uVar6 == 0) {
        if (pcVar29 == (char *)0x0) {
          bVar37 = 0x1f < (byte *)local_c0;
          local_c0._0_4_ = (byte *)((int)(byte *)local_c0 - 0x20);
          local_c0._4_4_ = local_c0._4_4_ + -1 + (uint)bVar37;
          local_c4 = (char *)0x0;
          goto LAB_41d9c19a;
        }
        uVar10 = LZCOUNT(pcVar29);
        uVar6 = 0x20 - uVar10;
        bVar37 = (byte *)local_c0 < uVar10;
        local_c0._0_4_ = (byte *)((int)(byte *)local_c0 - uVar10);
        local_c0._4_4_ = local_c0._4_4_ - bVar37;
        if (0x18 < (int)uVar6) {
          iVar11 = 7 - uVar10;
          local_c4 = (char *)((uint)pcVar29 >> (8 - uVar10 & 0xff));
          goto LAB_41d9c23c;
        }
        local_c4 = pcVar29;
        goto LAB_41d9c19a;
      }
      if (-8 < (int)uVar6) {
        iVar26 = 0x18 - uVar6;
        if (iVar26 == 0) {
          iVar11 = 0x1f;
        }
        else {
          FUN_41da2000(&local_c4,&local_c4,1,iVar26);
          iVar11 = 0x1f - iVar26;
          local_c4 = (char *)((uint)local_c4 | (uint)pcVar29 >> (0x20U - iVar26 & 0xff));
        }
        goto LAB_41d9c23c;
      }
      uVar6 = uVar6 + 0x20;
      local_c4 = pcVar29;
      if (pcVar27 != pcVar8) goto LAB_41d9c72c;
      pcVar8 = (char *)0xffffffff;
    } while( true );
  }
  if (1 < local_c8) {
    pcVar27 = local_b8[1];
    pcVar29 = local_b8[0];
LAB_41d9ccf0:
    bVar4 = false;
    local_108 = local_c4;
    bVar37 = false;
    do {
      if (local_70[1] == pcVar27) {
        pcVar27 = pcVar29 + (int)local_70[1];
        if (!CARRY4((uint)pcVar29,(uint)local_70[1])) {
          if (local_70[0] == (char *)0x0) {
            pcVar29 = (char *)0x0;
          }
          else {
            pcVar29 = local_70[0] + -1;
          }
          lVar43 = CONCAT44(pcVar29,-(int)local_70[0]);
          pcVar33 = (char *)0xffffffff;
          goto LAB_41d9cdd4;
        }
        pcVar27 = pcVar27 + -(int)local_70[0];
        pcVar29 = local_70[0];
        if (uVar6 == 0) {
          if (bVar4) {
            local_c0._0_4_ = (byte *)local_f8;
            local_c0._4_4_ = local_f8._4_4_;
          }
          uVar6 = 7;
          pcVar33 = (char *)0xffffffff;
          local_f8 = CONCAT44(local_c0._4_4_,(byte *)local_c0);
          local_c4 = (char *)0xffffff;
          goto LAB_41d9cc62;
        }
        pcVar33 = (char *)0xffffffff;
LAB_41d9ce2a:
        if (-8 < (int)uVar6) goto LAB_41d9ce36;
        uVar6 = uVar6 + 0x20;
        local_108 = pcVar33;
      }
      else {
        uVar42 = FUN_41e2f064(pcVar27,(uint)local_70[1] >> 0x10);
        iVar15 = (int)uVar42;
        pcVar33 = (char *)((uint)pcVar29 >> 0x10 | (int)((ulonglong)uVar42 >> 0x20) << 0x10);
        pcVar27 = (char *)(iVar15 * ((uint)local_70[1] & 0xffff));
        if (pcVar33 < pcVar27) {
          bVar40 = CARRY4((uint)local_70[1],(uint)pcVar33);
          pcVar33 = local_70[1] + (int)pcVar33;
          if (pcVar33 < pcVar27 && !bVar40) {
            iVar15 = iVar15 + -2;
            pcVar33 = pcVar33 + (int)local_70[1];
          }
          else {
            iVar15 = iVar15 + -1;
          }
        }
        uVar42 = FUN_41e2f064((int)pcVar33 - (int)pcVar27,(uint)local_70[1] >> 0x10);
        uVar10 = (uint)uVar42;
        pcVar8 = (char *)(uVar10 * ((uint)local_70[1] & 0xffff));
        pcVar27 = (char *)((uint)pcVar29 & 0xffff | (int)((ulonglong)uVar42 >> 0x20) << 0x10);
        if (pcVar27 < pcVar8) {
          bVar40 = CARRY4((uint)local_70[1],(uint)pcVar27);
          pcVar27 = local_70[1] + (int)pcVar27;
          if (pcVar27 < pcVar8 && !bVar40) {
            uVar10 = uVar10 - 2;
            pcVar27 = pcVar27 + (int)local_70[1];
          }
          else {
            uVar10 = uVar10 - 1;
          }
        }
        pcVar33 = (char *)(uVar10 | iVar15 << 0x10);
        pcVar27 = pcVar27 + -(int)pcVar8;
        lVar43 = ZEXT48(local_70[0]) * ZEXT48(pcVar33);
LAB_41d9cdd4:
        do {
          pcVar8 = (char *)((ulonglong)lVar43 >> 0x20);
          pcVar29 = (char *)lVar43;
          if ((pcVar8 <= pcVar27) && (pcVar29 == (char *)0x0 || pcVar8 != pcVar27)) break;
          lVar43 = CONCAT44((int)pcVar8 - (uint)(pcVar29 < local_70[0]),
                            (int)pcVar29 - (int)local_70[0]);
          bVar40 = CARRY4((uint)pcVar27,(uint)local_70[1]);
          pcVar27 = pcVar27 + (int)local_70[1];
          pcVar33 = pcVar33 + -1;
        } while (!bVar40);
        pcVar29 = (char *)-(int)lVar43;
        pcVar27 = pcVar27 + (-(uint)((int)lVar43 != 0) - (int)((ulonglong)lVar43 >> 0x20));
        if (uVar6 != 0) goto LAB_41d9ce2a;
        if (pcVar33 == (char *)0x0) {
          local_f8 = CONCAT44(local_f8._4_4_ + -1 + (uint)(0x1f < (byte *)local_f8),
                              (int)(byte *)local_f8 - 0x20);
          bVar4 = true;
          local_108 = (char *)0x0;
        }
        else {
          uVar10 = LZCOUNT(pcVar33);
          uVar6 = 0x20 - uVar10;
          uVar17 = (int)(byte *)local_f8 - uVar10;
          local_f8._4_4_ = local_f8._4_4_ - (uint)((byte *)local_f8 < uVar10);
          local_f8 = CONCAT44(local_f8._4_4_,uVar17);
          if (0x18 < (int)uVar6) {
            uVar6 = 7 - uVar10;
            local_c4 = (char *)((uint)pcVar33 >> (8 - uVar10 & 0xff));
            local_c0._0_4_ = (byte *)uVar17;
            local_c0._4_4_ = local_f8._4_4_;
            goto LAB_41d9cc62;
          }
          bVar4 = true;
          local_108 = pcVar33;
        }
      }
      bVar37 = true;
    } while( true );
  }
  if (local_70[1] <= local_b8[0]) {
    pcVar27 = (char *)0x0;
    pcVar29 = local_b8[0];
    goto LAB_41d9ccf0;
  }
  pcVar27 = local_b8[0];
  if ((int)uVar6 < 1) {
    local_c0._4_4_ = local_c0._4_4_ + -1 + (uint)(0x1f < uVar6);
    local_f8 = CONCAT44(local_c0._4_4_,uVar6 - 0x20);
    pcVar29 = (char *)0x0;
    local_c0._0_4_ = (byte *)(uVar6 - 0x20);
    goto LAB_41d9ccf0;
  }
  if (uVar6 != 0x18) {
    FUN_41da2000(&local_c4,&local_c4,1);
    local_f8 = CONCAT44(local_c0._4_4_,(byte *)local_c0);
    pcVar27 = local_b8[0];
  }
  uVar6 = uVar6 + 7;
  pcVar33 = (char *)0x0;
  goto LAB_41d9cc62;
code_r0x41d9cb26:
  iVar15 = uVar17 + 0x18;
  local_c4 = (char *)((uint)pcVar33 >> (8 - uVar17 & 0xff));
  local_c0._0_4_ = (byte *)uVar10;
  local_c0._4_4_ = local_f8._4_4_;
LAB_41d9cb44:
  uVar6 = 0x1f - iVar15;
  uVar10 = (uint)(bVar38 || pcVar29 != (char *)0x0);
  goto LAB_41d9cb5c;
  while (uVar22 = 0, pbVar28 + (int)(pbVar7 + (-2 - (int)pbVar16)) != (byte *)0x0) {
LAB_41d9c4e8:
    pbVar16 = pbVar16 + 1;
    if (*pbVar16 != 0x30) {
      uVar22 = 1;
      break;
    }
  }
LAB_41d9c4f2:
  fVar41 = (float)FUN_41d9b434(&local_c4,0x1f,iVar34,iVar32,uVar14,uVar10 << (iVar26 + 0x1dU & 0xff)
                               ,0x1f,uVar22);
  return fVar41;
LAB_41d9ce36:
  if (bVar37) {
    local_c4 = local_108;
  }
  if (bVar4) {
    local_c0._0_4_ = (byte *)local_f8;
    local_c0._4_4_ = local_f8._4_4_;
  }
  iVar15 = 0x18 - uVar6;
  if (iVar15 == 0) {
    uVar6 = 0x1f;
    local_f8 = CONCAT44(local_c0._4_4_,(byte *)local_c0);
  }
  else {
    FUN_41da2000(&local_c4,&local_c4,1,iVar15);
    uVar6 = uVar6 + 7;
    local_c4 = (char *)((uint)pcVar33 >> (0x20U - iVar15 & 0xff) | (uint)local_c4);
    local_f8 = CONCAT44(local_c0._4_4_,(byte *)local_c0);
  }
LAB_41d9cc62:
  uVar10 = uVar6;
  if ((bVar38 || pcVar29 != (char *)0x0) || pcVar27 != (char *)0x0) {
    uVar10 = 1;
  }
  if ((!bVar38 && pcVar29 == (char *)0x0) && pcVar27 == (char *)0x0) {
    uVar10 = 0;
  }
LAB_41d9cb5c:
  fVar41 = (float)FUN_41d9b434(&local_c4,uVar10,(int)(byte *)local_f8 + -1,
                               local_f8._4_4_ + -1 + (uint)((byte *)local_f8 != (byte *)0x0),uVar14,
                               pcVar33,uVar6,uVar10);
  return fVar41;
}
