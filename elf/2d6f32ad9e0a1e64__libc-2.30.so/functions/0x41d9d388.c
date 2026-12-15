// 功能：实现 strtof32_l：中止执行流程或报告断言失败；调用 block、strlen、__assert_fail、strncasecmp_l、__strtof_nan，使用字符串 "decimal_len > 0"，并访问全局量 LAB_41d9b980，根据条件分支处理。
// 名称：strtof32_l
// 地址：0x41d9d388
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

float strtof32_l(char *__nptr,char **__endptr,__locale_t __loc)

{
  ushort uVar1;
  ulonglong uVar2;
  bool bVar3;
  size_t sVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  ushort *puVar11;
  byte bVar12;
  uint extraout_r2;
  int iVar13;
  char **ppcVar14;
  int *piVar15;
  ushort uVar16;
  byte *pbVar17;
  uint uVar18;
  byte *pbVar19;
  int extraout_r3;
  byte *pbVar20;
  byte *pbVar21;
  char **ppcVar22;
  undefined4 uVar23;
  uint uVar24;
  char **ppcVar25;
  int iVar26;
  char *pcVar27;
  byte *pbVar28;
  char *pcVar29;
  byte *pbVar30;
  undefined4 *puVar31;
  char *pcVar32;
  char *pcVar33;
  uint uVar34;
  bool bVar35;
  bool bVar36;
  bool bVar37;
  bool bVar38;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar39;
  undefined8 uVar40;
  longlong lVar41;
  char *pcStack_108;
  char **ppcStack_fc;
  undefined8 uStack_f8;
  char **ppcStack_f0;
  uint uStack_e0;
  int iStack_dc;
  uint uStack_d8;
  int iStack_d4;
  byte *pbStack_cc;
  int iStack_c8;
  char *pcStack_c4;
  undefined8 uStack_c0;
  char *apcStack_b8 [18];
  char *apcStack_70 [19];

  pbVar17 = *(byte **)(__loc->__locales[1] + 0x24);
  sVar4 = strlen((char *)pbVar17);
  if (sVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("decimal_len > 0","strtod_l.c",0x256,"____strtof_l_internal");
  }
  uStack_c0 = 0;
  pbVar28 = (byte *)(__nptr + -1);
  do {
    pbVar20 = pbVar28;
    pbVar28 = pbVar20 + 1;
    uVar5 = (uint)*pbVar28;
    uVar16 = __loc->__ctype_b[uVar5] & 0x2000;
  } while ((__loc->__ctype_b[uVar5] & 0x2000) != 0);
  if (uVar5 == 0x2d) {
    uVar5 = (uint)pbVar20[2];
    pbVar28 = pbVar20 + 2;
    uVar16 = 1;
  }
  else if (uVar5 == 0x2b) {
    uVar5 = (uint)pbVar20[2];
    pbVar28 = pbVar20 + 2;
  }
  uVar10 = (uint)*pbVar17;
  if (uVar10 == 0) {
    uVar18 = uVar5;
LAB_41d9b980:
    if (9 < (uVar18 - 0x30 & 0xff)) goto LAB_41d9b94c;
  }
  else {
    pbVar30 = pbVar28;
    uVar18 = uVar10;
    uVar34 = uVar5;
    pbVar20 = pbVar17;
    while (uVar18 == uVar34) {
      pbVar20 = pbVar20 + 1;
      uVar18 = (uint)*pbVar20;
      if (uVar18 == 0) {
        uVar18 = (uint)pbVar30[1];
        goto LAB_41d9b980;
      }
      pbVar30 = pbVar30 + 1;
      uVar34 = (uint)*pbVar30;
    }
LAB_41d9b94c:
    if (9 < uVar5 - 0x30) {
      if ((&DAT_41e3148c)[uVar5 * 4] == 'i') {
        iVar9 = strncasecmp_l((char *)pbVar28,"inf",3,(__locale_t)&DAT_41e612d4);
        if (iVar9 == 0) {
          if (__endptr != (char **)0x0) {
            pbVar17 = pbVar28 + 3;
            iVar9 = strncasecmp_l((char *)pbVar17,"inity",5,(__locale_t)&DAT_41e612d4);
            if (iVar9 == 0) {
              pbVar17 = pbVar28 + 8;
            }
            *__endptr = (char *)pbVar17;
          }
          if (uVar16 == 0) {
            return INFINITY;
          }
          return -INFINITY;
        }
      }
      else if (((&DAT_41e3148c)[uVar5 * 4] == 'n') &&
              (iVar9 = strncasecmp_l((char *)pbVar28,"nan",3,(__locale_t)&DAT_41e612d4), iVar9 == 0)
              ) {
        pbVar17 = pbVar28 + 3;
        if (pbVar28[3] == 0x28) {
          fVar39 = (float)__strtof_nan(pbVar28 + 4,apcStack_70,0x29);
          if (*apcStack_70[0] == ')') {
            pbVar17 = (byte *)(apcStack_70[0] + 1);
          }
        }
        else {
          fVar39 = NAN;
        }
        if (__endptr != (char **)0x0) {
          *__endptr = (char *)pbVar17;
        }
        if (uVar16 == 0) {
          return fVar39;
        }
        return -fVar39;
      }
      if (__endptr == (char **)0x0) {
        return 0.0;
      }
      *__endptr = __nptr;
      return 0.0;
    }
  }
  pbVar20 = pbVar28;
  if (uVar5 == 0x30) {
    uVar5 = (uint)pbVar28[1];
    piVar15 = __loc->__ctype_tolower;
    if (piVar15[uVar5] == 0x78) {
      pbVar20 = pbVar28 + 2;
      uVar5 = (uint)pbVar28[2];
      if (uVar5 == 0x30) {
        uVar5 = (uint)pbVar28[3];
        pcStack_108 = (char *)0x10;
        goto LAB_41d9bce2;
      }
      pcStack_108 = (char *)0x10;
      pbVar28 = pbVar20;
    }
    else {
      pcStack_108 = (char *)0xa;
LAB_41d9bce2:
      pbVar28 = pbVar20 + 1;
      while (uVar5 == 0x30) {
        pbVar28 = pbVar28 + 1;
        uVar5 = (uint)*pbVar28;
      }
    }
    uVar18 = uVar5 - 0x30;
    if ((uVar18 & 0xff) < 10) goto LAB_41d9ba3a;
    uVar34 = (uint)*(byte *)(piVar15 + (short)uVar5);
    bVar35 = pcStack_108 != (char *)0x10;
    bVar36 = uVar34 - 0x61 == 5;
    if (uVar34 - 0x61 < 6) {
      bVar36 = pcStack_108 == (char *)0x10;
    }
    if (!bVar36) goto joined_r0x41d9ba08;
  }
  else {
    uVar18 = uVar5 - 0x30;
    piVar15 = __loc->__ctype_tolower;
    if ((uVar18 & 0xff) < 10) {
      pcStack_108 = (char *)0xa;
      goto LAB_41d9ba3a;
    }
    uVar34 = (uint)*(byte *)(piVar15 + uVar5);
    bVar35 = true;
    pcStack_108 = (char *)0xa;
joined_r0x41d9ba08:
    if (uVar10 != 0) {
      pbVar6 = pbVar28 + -1;
      uVar18 = uVar10;
      pbVar30 = pbVar17;
      do {
        pbVar6 = pbVar6 + 1;
        if (*pbVar6 != uVar18) {
          if (!bVar35) {
            if (!(pbVar20 == pbVar28 || uVar34 != 0x70)) goto LAB_41d9ba36;
            goto LAB_41d9be50;
          }
          if (uVar34 != 0x65) goto LAB_41d9be50;
          goto LAB_41d9ba36;
        }
        pbVar30 = pbVar30 + 1;
        uVar18 = (uint)*pbVar30;
      } while (uVar18 != 0);
    }
    if (pcStack_108 != (char *)0x10 || pbVar20 != pbVar28) {
LAB_41d9ba36:
      uVar18 = uVar5 - 0x30;
      goto LAB_41d9ba3a;
    }
    if (9 < pbVar28[sVar4] - 0x30) {
      if ((piVar15[pbVar28[sVar4]] - 0x61U & 0xff) < 6) {
        pcStack_108 = (char *)0x10;
        uVar18 = uVar5 - 0x30;
        goto LAB_41d9ba3a;
      }
LAB_41d9be50:
      pbVar17 = (byte *)FUN_41da2f60(pbVar20,pbVar28,0,0);
      if (__endptr != (char **)0x0) {
        if ((pbVar17 == pbVar20) && (pbVar17 = (byte *)__nptr, pcStack_108 == (char *)0x10)) {
          pbVar17 = pbVar28 + -1;
        }
        *__endptr = (char *)pbVar17;
      }
      goto LAB_41d9be6a;
    }
    uVar18 = uVar5 - 0x30;
  }
  pcStack_108 = (char *)0x10;
LAB_41d9ba3a:
  ppcStack_fc = (char **)0x0;
  pbVar20 = pbVar28;
  while (((uVar18 & 0xff) < 10 ||
         ((pcStack_108 == (char *)0x10 && ((piVar15[(short)uVar5] - 0x61U & 0xff) < 6))))) {
    ppcStack_fc = (char **)((int)ppcStack_fc + 1);
    uVar5 = (uint)pbVar20[1];
    pbVar20 = pbVar20 + 1;
    uVar18 = uVar5 - 0x30;
  }
  uStack_c0 = 0;
  pbVar30 = (byte *)-(uint)(ppcStack_fc == (char **)0x0);
  if (uVar10 != 0) {
    pbVar19 = pbVar20 + -1;
    pbVar6 = pbVar17;
    do {
      pbVar19 = pbVar19 + 1;
      if (*pbVar19 != uVar10) {
        pbVar6 = (byte *)ppcStack_fc;
        if (pcStack_108 == (char *)0x10 && (char)piVar15[(short)uVar5] == 'p') {
          bVar12 = pbVar20[1];
          goto joined_r0x41d9baa6;
        }
        if (!((char)piVar15[(short)uVar5] != 'e' || pcStack_108 == (char *)0x10)) goto LAB_41d9bb86;
        pbVar19 = pbVar20;
        goto LAB_41d9bdbe;
      }
      pbVar6 = pbVar6 + 1;
      uVar10 = (uint)*pbVar6;
    } while (uVar10 != 0);
  }
  pbVar19 = pbVar20 + sVar4;
  bVar12 = pbVar20[sVar4];
  pbVar20 = pbVar19;
  do {
    uVar5 = (uint)bVar12;
    pbVar6 = pbVar20 + ((int)ppcStack_fc - (int)pbVar19);
    if (9 < uVar5 - 0x30) {
      if (pcStack_108 != (char *)0x10) {
        if ((char)piVar15[uVar5] == 'e') goto LAB_41d9bb86;
        goto LAB_41d9bd94;
      }
      if (5 < *(byte *)(piVar15 + uVar5) - 0x61) break;
    }
    if (pbVar30 == (byte *)0xffffffff && uVar5 != 0x30) {
      pbVar30 = pbVar20 + -(int)pbVar19;
    }
    pbVar20 = pbVar20 + 1;
    bVar12 = *pbVar20;
  } while( true );
  if (*(byte *)(piVar15 + uVar5) == 0x70) {
LAB_41d9bb86:
    bVar12 = pbVar20[1];
joined_r0x41d9baa6:
    uVar5 = (uint)bVar12;
    if (uVar5 == 0x2d) {
      pbVar19 = pbVar20 + 2;
      uVar5 = pbVar20[2] - 0x30;
      if ((uVar5 & 0xff) < 10) {
        if (pcStack_108 == (char *)0x10) {
          pbStack_cc = (byte *)0x1;
          uVar2 = ZEXT48(ppcStack_fc) * 4 + 0x95;
        }
        else {
          uVar2 = (ulonglong)
                  CONCAT14((byte *)0xffffffc2 < ppcStack_fc,(byte *)((int)ppcStack_fc + 0x3d));
          pbStack_cc = (byte *)0x1;
        }
        goto LAB_41d9bbc2;
      }
    }
    else {
      pbStack_cc = (byte *)ppcStack_fc;
      if (uVar5 == 0x2b) {
        uVar5 = pbVar20[2] - 0x30;
        if ((uVar5 & 0xff) < 10) {
          pbVar19 = pbVar20 + 2;
          if (pcStack_108 != (char *)0x10) goto LAB_41d9baca;
LAB_41d9bd12:
          if (ppcStack_fc == (char **)0x0) {
            if (pbVar30 != (byte *)0xffffffff) {
              uVar2 = CONCAT44(((uint)pbVar30 >> 0x1e) +
                               (uint)(0xffffff7c < (uint)((int)pbVar30 * 4)),(int)pbVar30 * 4 + 0x83
                              );
              goto LAB_41d9bbc2;
            }
            uStack_d8 = 1;
            iStack_d4 = 0;
            lVar41 = 0xd;
          }
          else {
            if (pbVar30 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX / 4","strtod_l.c",
                            0x391,"____strtof_l_internal");
            }
            uVar10 = 0x20 - (int)ppcStack_fc;
            uVar2 = CONCAT44(((uint)((byte *)0x20 < ppcStack_fc) * -2 + (uint)CARRY4(uVar10,uVar10))
                             * 2 + (uint)CARRY4(uVar10 * 2,uVar10 * 2) +
                             (uint)(0xfffffffc < uVar10 * 4),uVar10 * 4 + 3);
            pbStack_cc = pbVar30;
LAB_41d9bbc2:
            if ((longlong)uVar2 < 0) {
              uVar2 = 0;
            }
            uVar23 = (undefined4)(uVar2 >> 0x20);
            lVar41 = FUN_41e2f6a8((int)uVar2,uVar23,10,0);
            FUN_41e2f6a8((int)uVar2,uVar23,10,0);
            uStack_d8 = extraout_r2;
            iStack_d4 = extraout_r3;
          }
LAB_41d9bbfe:
          iStack_dc = (int)((ulonglong)lVar41 >> 0x20);
          uStack_e0 = (uint)lVar41;
          do {
            if (((int)((iStack_dc - uStack_c0._4_4_) - (uint)(uStack_e0 < (byte *)uStack_c0)) < 0 !=
                 (SBORROW4(iStack_dc,uStack_c0._4_4_) !=
                 SBORROW4(iStack_dc - uStack_c0._4_4_,(uint)(uStack_e0 < (byte *)uStack_c0)))) ||
               ((iVar9 = (int)uVar5 >> 0x1f, lVar41 == CONCAT44(uStack_c0._4_4_,(byte *)uStack_c0)
                && ((int)((iStack_d4 - iVar9) - (uint)(uStack_d8 < uVar5)) < 0 !=
                    (SBORROW4(iStack_d4,iVar9) !=
                    SBORROW4(iStack_d4 - iVar9,(uint)(uStack_d8 < uVar5))))))) {
              if (pbVar30 == (byte *)0xffffffff) {
                fVar39 = -0.0;
                if (uVar16 == 0) {
                  fVar39 = 0.0;
                }
              }
              else if (pbStack_cc == (byte *)0x0) {
                iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                fVar39 = -3.4028235e+38;
                if (uVar16 == 0) {
                  fVar39 = 3.4028235e+38;
                }
                *(undefined4 *)((undefined *)0x8 + iVar9) = 0x22;
                fVar39 = fVar39 * 3.4028235e+38;
              }
              else {
                iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                fVar39 = -1.1754944e-38;
                if (uVar16 == 0) {
                  fVar39 = 1.1754944e-38;
                }
                *(undefined4 *)((undefined *)0x8 + iVar9) = 0x22;
                fVar39 = fVar39 * 1.1754944e-38;
              }
              do {
                pbVar19 = pbVar19 + 1;
              } while (*pbVar19 - 0x30 < 10);
              if (__endptr == (char **)0x0) {
                return fVar39;
              }
              *__endptr = (char *)pbVar19;
              return fVar39;
            }
            bVar36 = CARRY4((uint)(byte *)uStack_c0,(uint)(byte *)uStack_c0);
            uVar10 = (int)(byte *)uStack_c0 * 2;
            pbVar19 = pbVar19 + 1;
            bVar35 = CARRY4((uint)(byte *)uStack_c0,(int)(byte *)uStack_c0 * 4);
            uVar34 = (int)(byte *)uStack_c0 * 5;
            uVar18 = (int)(byte *)uStack_c0 * 10;
            uStack_c0._0_4_ = (byte *)(uVar18 + uVar5);
            uStack_c0._4_4_ =
                 (uStack_c0._4_4_ * 5 + (uint)bVar36 * 2 + (uint)CARRY4(uVar10,uVar10) +
                 (uint)bVar35) * 2 + (uint)CARRY4(uVar34,uVar34) +
                 iVar9 + (uint)CARRY4(uVar18,uVar5);
            uVar5 = *pbVar19 - 0x30;
          } while ((*pbVar19 - 0x30 & 0xff) < 10);
          if (pbStack_cc != (byte *)0x0) {
            bVar36 = (byte *)uStack_c0 != (byte *)0x0;
            uStack_c0._0_4_ = (byte *)-(int)(byte *)uStack_c0;
            uStack_c0._4_4_ = -uStack_c0._4_4_ - (uint)bVar36;
          }
          goto LAB_41d9bd96;
        }
      }
      else {
        uVar5 = uVar5 - 0x30;
        if ((uVar5 & 0xff) < 10) {
          pbVar19 = pbVar20 + 1;
          if (pcStack_108 == (char *)0x10) goto LAB_41d9bd12;
LAB_41d9baca:
          if (ppcStack_fc == (char **)0x0) {
            if (pbVar30 == (byte *)0xffffffff) {
              uStack_d8 = 9;
              iStack_d4 = 0;
              lVar41 = 3;
              goto LAB_41d9bbfe;
            }
            uVar2 = (ulonglong)CONCAT14(&DAT_ffffffd8 < pbVar30,pbVar30 + 0x27);
            pbStack_cc = (byte *)ppcStack_fc;
          }
          else {
            if (pbVar30 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX","strtod_l.c",0x3b1,
                            "____strtof_l_internal");
            }
            uVar2 = CONCAT44(-(uint)((byte *)0x27 < ppcStack_fc),0x27 - (int)ppcStack_fc);
            pbStack_cc = pbVar30;
          }
          goto LAB_41d9bbc2;
        }
      }
    }
    pbVar19 = pbVar20;
  }
  else {
LAB_41d9bd94:
    pbVar19 = pbVar20;
  }
LAB_41d9bd96:
  if (ppcStack_fc < pbVar6) {
    if (pbVar20[-1] == 0x30) {
      iVar9 = (int)pbVar6 - (int)pbVar20;
      pbVar6 = pbVar20 + -1;
      do {
        pbVar20 = pbVar6;
        pbVar6 = pbVar20 + -1;
      } while (pbVar20[-1] == 0x30);
      pbVar6 = pbVar20 + iVar9;
      if (pbVar20 + iVar9 < ppcStack_fc) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("dig_no >= int_no","strtod_l.c",0x3fd,"____strtof_l_internal");
      }
      goto LAB_41d9bdbe;
    }
LAB_41d9c2a2:
    if (__endptr != (char **)0x0) {
LAB_41d9bdea:
      *__endptr = (char *)pbVar19;
    }
    if (pbVar6 == (byte *)0x0) {
LAB_41d9be6a:
      if (uVar16 == 0) {
        return 0.0;
      }
      return -0.0;
    }
  }
  else {
LAB_41d9bdbe:
    if (pbVar6 == (byte *)0x0 || (char **)pbVar6 != ppcStack_fc) goto LAB_41d9c2a2;
    if (uStack_c0 < 0) {
      pbVar20 = pbVar20 + -1;
      uVar5 = 0;
      if (pcStack_108 == (char *)0x10) {
        uVar10 = 4;
      }
      else {
        uVar10 = 1;
      }
      uVar24 = (uint)*pbVar20;
      uVar18 = (uint)(byte *)uStack_c0;
      uVar34 = uStack_c0._4_4_;
      if (pcStack_108 == (char *)0x10) goto LAB_41d9c576;
LAB_41d9c53a:
      if (uVar24 - 0x30 < 10) {
        uVar24 = 0;
      }
      else {
        uVar24 = 1;
      }
      do {
        if (uVar24 == 0) {
          if (*pbVar20 == 0x30) {
            bVar36 = CARRY4(uVar18,uVar10);
            uVar18 = uVar18 + uVar10;
            ppcStack_fc = (char **)((int)ppcStack_fc + -1);
            uVar34 = uVar34 + bVar36;
            pbVar6 = pbVar6 + -1;
            uVar5 = uVar34 >> 0x1f;
            if (pbVar6 == (byte *)0x0) {
              uVar5 = 0;
            }
            if (uVar5 != 0) goto LAB_41d9c56a;
          }
          else if (uVar5 == 0) goto LAB_41d9c2a2;
          uStack_c0 = CONCAT44(uVar34,uVar18);
          goto LAB_41d9c2a2;
        }
LAB_41d9c56a:
        pbVar20 = pbVar20 + -1;
        uVar24 = (uint)*pbVar20;
        if (pcStack_108 != (char *)0x10) goto LAB_41d9c53a;
LAB_41d9c576:
        uVar24 = ((__loc->__ctype_b[uVar24] ^ 0x1000) & 0x1fff) >> 0xc;
      } while( true );
    }
    if (__endptr != (char **)0x0) goto LAB_41d9bdea;
  }
  if (pbVar30 != (byte *)0x0) {
    pbVar20 = pbVar28 + 1;
    if (*pbVar28 == *pbVar17) goto LAB_41d9be20;
    while( true ) {
      do {
        pbVar28 = pbVar20;
        pbVar20 = pbVar28 + 1;
      } while (*pbVar28 != *pbVar17);
LAB_41d9be20:
      if (pbVar17[1] == 0) break;
      pbVar19 = pbVar17 + 1;
      bVar12 = pbVar17[1];
      for (pbVar21 = pbVar20; *pbVar21 == bVar12; pbVar21 = pbVar21 + 1) {
        pbVar19 = pbVar19 + 1;
        bVar12 = *pbVar19;
        if (bVar12 == 0) goto LAB_41d9be7c;
      }
    }
LAB_41d9be7c:
    iVar9 = 0;
    pbVar28 = pbVar28 + (int)(pbVar30 + sVar4);
    if (pcStack_108 == (char *)0x10) {
      if (uStack_c0._4_4_ + 0x80000000 >> 2 == 0 &&
          (byte *)((uint)(byte *)uStack_c0 >> 2 | uStack_c0._4_4_ << 0x1e) < pbVar30)
      goto LAB_41d9d2f8;
      pbVar17 = (byte *)((int)pbVar30 * 4);
      iVar9 = (uint)CARRY4((uint)pbVar30,(uint)pbVar30) * 2 +
              (uint)CARRY4((int)pbVar30 * 2,(int)pbVar30 * 2);
    }
    else {
      pbVar17 = pbVar30;
      if (uStack_c0._4_4_ == -0x80000000 && (byte *)uStack_c0 < pbVar30) {
LAB_41d9d2f8:
                    /* WARNING: Subroutine does not return */
        __assert_fail("lead_zero <= (base == 16 ? ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN) / 4 : ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN))"
                      ,"strtod_l.c",0x431,"____strtof_l_internal");
      }
    }
    pbVar6 = pbVar6 + -(int)pbVar30;
    uStack_c0 = CONCAT44((uStack_c0._4_4_ - iVar9) - (uint)((byte *)uStack_c0 < pbVar17),
                         (int)(byte *)uStack_c0 - (int)pbVar17);
  }
  if (pcStack_108 == (char *)0x10) {
    puVar11 = __loc->__ctype_b;
    uVar5 = (uint)*pbVar28;
    uVar1 = puVar11[uVar5];
    while (-1 < (int)((uint)uVar1 << 0x13)) {
      pbVar28 = pbVar28 + 1;
      uVar5 = (uint)*pbVar28;
      uVar1 = puVar11[uVar5];
    }
    while (uVar5 == 0x30) {
      pbVar28 = pbVar28 + 1;
      uVar5 = (uint)*pbVar28;
    }
    uVar10 = uVar5 - 0x30;
    if (9 < uVar10) {
      uVar10 = __loc->__ctype_tolower[uVar5] - 0x57;
    }
    pbVar28 = pbVar28 + 1;
    uVar5 = *(uint *)(&DAT_41e3e3f8 + uVar10 * 4);
    if (uVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("bits != 0","strtod_l.c",0x44c,"____strtof_l_internal");
    }
    pcStack_c4 = (char *)(uVar10 << (0x18 - uVar5 & 0xff));
    iVar9 = 0x17 - uVar5;
    if ((-1 < uStack_c0) &&
       (uVar10 = (-(int)(byte *)uStack_c0 - 1U) - uVar5, uVar18 = uVar10 + 1,
       iVar13 = (((0x7fffffff - uStack_c0._4_4_) - ((int)uVar5 >> 0x1f)) -
                (uint)(-(int)(byte *)uStack_c0 - 1U < uVar5)) + (uint)(0xfffffffe < uVar10),
       uVar10 = iVar13 >> 0x1f & 3, iVar13 = iVar13 + (uint)CARRY4(uVar10,uVar18),
       iVar13 >> 2 == 0 && (byte *)(uVar10 + uVar18 >> 2 | iVar13 * 0x40000000) < ppcStack_fc)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no <= (uintmax_t) (exponent < 0 ? (INTMAX_MAX - bits + 1) / 4 : (INTMAX_MAX - exponent - bits + 1) / 4)"
                    ,"strtod_l.c",0x45f,"____strtof_l_internal");
    }
    pbVar17 = (byte *)((int)ppcStack_fc + -1);
    uVar5 = uVar5 - 1;
    uVar10 = (int)pbVar17 * 4 + uVar5;
    iVar13 = (int)(byte *)uStack_c0 + uVar10;
    iVar26 = uStack_c0._4_4_ +
             (((ppcStack_fc != (char **)0x0) - 1) * 2 + (uint)CARRY4((uint)pbVar17,(uint)pbVar17)) *
             2 + (uint)CARRY4((int)pbVar17 * 2,(int)pbVar17 * 2) +
             ((int)uVar5 >> 0x1f) + (uint)CARRY4((int)pbVar17 * 4,uVar5) +
             (uint)CARRY4((uint)(byte *)uStack_c0,uVar10);
    pbVar6 = pbVar6 + -1;
    uStack_c0 = CONCAT44(iVar26,iVar13);
    if (pbVar6 != (byte *)0x0) {
      bVar36 = false;
      pcVar29 = pcStack_c4;
      do {
        uVar5 = (uint)*pbVar28;
        pbVar17 = pbVar28;
        if (-1 < (int)((uint)puVar11[uVar5] << 0x13)) {
          pbVar17 = pbVar28 + sVar4;
          uVar5 = (uint)*pbVar17;
        }
        uVar10 = uVar5 - 0x30;
        if (9 < uVar10) {
          uVar10 = __loc->__ctype_tolower[uVar5] - 0x57;
        }
        pbVar28 = pbVar17 + 1;
        if (iVar9 < 3) {
          if (!bVar36) {
            pcVar29 = pcStack_c4;
          }
          pcStack_c4 = (char *)(uVar10 >> (3U - iVar9 & 0xff) | (uint)pcVar29);
          if (pbVar6 != (byte *)0x1) goto LAB_41d9c4e8;
          uVar23 = 0;
          goto LAB_41d9c4f2;
        }
        uVar5 = iVar9 - 3;
        pbVar6 = pbVar6 + -1;
        iVar9 = iVar9 + -4;
        pcVar29 = (char *)((uint)pcVar29 | uVar10 << (uVar5 & 0xff));
        bVar36 = true;
      } while (pbVar6 != (byte *)0x0);
      pcStack_c4 = pcVar29;
    }
    fVar39 = (float)FUN_41d9b434(&pcStack_c4,0,iVar13,iVar26,uVar16,0,0,0);
    return fVar39;
  }
  if (uStack_c0 < 0) {
    uVar5 = -(int)ppcStack_fc;
    iVar9 = -(uint)(ppcStack_fc != (char **)0x0);
    if ((int)((iVar9 - uStack_c0._4_4_) - (uint)(uVar5 < (byte *)uStack_c0)) < 0 !=
        (SBORROW4(iVar9,uStack_c0._4_4_) !=
        SBORROW4(iVar9 - uStack_c0._4_4_,(uint)(uVar5 < (byte *)uStack_c0)))) goto LAB_41d9c290;
  }
  else {
    uVar5 = (int)pbVar6 - (int)ppcStack_fc;
    uVar10 = (uint)(pbVar6 < ppcStack_fc);
    iVar9 = -uVar10;
    if ((int)((uStack_c0._4_4_ + uVar10) - (uint)((byte *)uStack_c0 < uVar5)) < 0 !=
        (SBORROW4(uStack_c0._4_4_,-uVar10) !=
        SBORROW4(uStack_c0._4_4_ + uVar10,(uint)((byte *)uStack_c0 < uVar5)))) {
LAB_41d9c290:
      uVar5 = (uint)(byte *)uStack_c0;
      iVar9 = uStack_c0._4_4_;
    }
  }
  bVar36 = (byte *)uStack_c0 < uVar5;
  uStack_c0._0_4_ = (byte *)((int)(byte *)uStack_c0 - uVar5);
  uStack_c0._4_4_ = (uStack_c0._4_4_ - iVar9) - (uint)bVar36;
  pbVar17 = (byte *)((int)ppcStack_fc + uVar5);
  iVar9 = -(uint)((byte *)0x27 < pbVar17);
  bVar36 = 0x27U - (int)pbVar17 < (byte *)uStack_c0;
  uVar40 = VectorShiftRight(CONCAT44(pbVar17,pbVar17),0x20);
  if ((int)((iVar9 - uStack_c0._4_4_) - (uint)bVar36) < 0 !=
      (SBORROW4(iVar9,uStack_c0._4_4_) != SBORROW4(iVar9 - uStack_c0._4_4_,(uint)bVar36))) {
    iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    fVar39 = -3.4028235e+38;
    if (uVar16 == 0) {
      fVar39 = 3.4028235e+38;
    }
    *(undefined4 *)((undefined *)0x8 + iVar9) = 0x22;
    return fVar39 * 3.4028235e+38;
  }
  if ((int)((uStack_c0._4_4_ + 1) - (uint)((byte *)uStack_c0 < 0xffffffd3U)) < 0 !=
      (SBORROW4(uStack_c0._4_4_,-1) !=
      SBORROW4(uStack_c0._4_4_ + 1,(uint)((byte *)uStack_c0 < 0xffffffd3U)))) {
    iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    fVar39 = -1.1754944e-38;
    if (uVar16 == 0) {
      fVar39 = 1.1754944e-38;
    }
    *(undefined4 *)((undefined *)0x8 + iVar9) = 0x22;
    return fVar39 * 1.1754944e-38;
  }
  uVar5 = 0;
  if (pbVar17 != (byte *)0x0) {
    pbVar28 = (byte *)FUN_41d9b6c8(pbVar28,pbVar17,apcStack_b8,&iStack_c8,&uStack_c0,sVar4,0);
    if ((int)uStack_c0._4_4_ < (int)(uint)((byte *)uStack_c0 == (byte *)0x0)) {
      iVar9 = iStack_c8;
    }
    else {
      uVar5 = 1;
      puVar31 = &DAT_41e3e550;
      iVar9 = iStack_c8;
      ppcStack_fc = apcStack_70;
      ppcStack_f0 = apcStack_b8;
      while( true ) {
        while( true ) {
          ppcVar22 = ppcStack_f0;
          if (!((uVar5 & (uint)(byte *)uStack_c0) == 0 &&
               ((int)uVar5 >> 0x1f & uStack_c0._4_4_) == 0)) break;
          puVar31 = puVar31 + 4;
          uVar5 = uVar5 << 1;
        }
        uStack_c0._0_4_ = (byte *)(uVar5 ^ (uint)(byte *)uStack_c0);
        uStack_c0._4_4_ = (int)uVar5 >> 0x1f ^ uStack_c0._4_4_;
        iVar13 = puVar31[-3] + -2;
        if (iVar9 < iVar13) {
          iVar9 = FUN_41da24e8(ppcStack_fc,&DAT_41e3e5f0 + (puVar31[-4] + 2) * 4,iVar13,ppcStack_f0,
                               iVar9);
        }
        else {
          iVar9 = FUN_41da24e8(ppcStack_fc,ppcStack_f0,iVar9,&DAT_41e3e5f0 + (puVar31[-4] + 2) * 4,
                               iVar13);
        }
        iStack_c8 = iStack_c8 + iVar13;
        if (iVar9 == 0) {
          iStack_c8 = iStack_c8 + -1;
        }
        iVar9 = iStack_c8;
        uVar5 = uVar5 << 1;
        puVar31 = puVar31 + 4;
        if ((byte *)uStack_c0 == (byte *)0x0 && uStack_c0._4_4_ == 0) break;
        ppcStack_f0 = ppcStack_fc;
        ppcStack_fc = ppcVar22;
      }
      if (ppcStack_fc == apcStack_70) {
        memcpy(apcStack_b8,ppcStack_fc,iStack_c8 << 2);
      }
    }
    uVar5 = iVar9 * 0x20 - LZCOUNT(apcStack_b8[iVar9 + -1]);
    if (0x80 < (int)uVar5) {
      iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      fVar39 = -3.4028235e+38;
      if (uVar16 == 0) {
        fVar39 = 3.4028235e+38;
      }
      *(undefined4 *)((undefined *)0x8 + iVar9) = 0x22;
      return fVar39 * 3.4028235e+38;
    }
    if (0x18 < (int)uVar5) {
      iVar13 = (int)(uVar5 - 0x18) >> 5;
      uVar10 = uVar5 - 0x18 & 0x1f;
      if (uVar10 == 0) {
        iVar26 = 0x1f;
        pcStack_c4 = apcStack_b8[iVar13];
        pcVar29 = apcStack_b8[iVar13 + -1];
        iVar13 = iVar13 + -1;
      }
      else {
        iVar26 = uVar10 - 1;
        if (iVar13 < iVar9 + -1) {
          pcVar29 = apcStack_b8[iVar13];
          pcStack_c4 = (char *)((int)apcStack_b8[iVar13 + 1] << (0x20 - uVar10 & 0xff) |
                               (uint)pcVar29 >> uVar10);
        }
        else {
          pcVar29 = apcStack_b8[iVar13];
          pcStack_c4 = (char *)((uint)pcVar29 >> uVar10);
        }
      }
      if (apcStack_b8[0] == (char *)0x0) {
        ppcVar22 = apcStack_b8;
        iVar9 = 0;
        do {
          ppcVar22 = ppcVar22 + 1;
          iVar9 = iVar9 + 1;
        } while (*ppcVar22 == (char *)0x0);
      }
      else {
        iVar9 = 0;
      }
      fVar39 = (float)FUN_41d9b434(&pcStack_c4,uVar16,uVar5 - 1,(int)(uVar5 - 1) >> 0x1f,uVar16,
                                   pcVar29,iVar26,pbVar17 < pbVar6 || iVar9 < iVar13);
      return fVar39;
    }
    if (pbVar6 == pbVar17) {
      uVar5 = uVar5 - 1;
      uVar10 = uVar5 & 0x1f;
      if (-1 < (int)-uVar5) {
        uVar10 = -(-uVar5 & 0x1f);
      }
      if (uVar10 == 0x17) {
        iVar13 = -iVar9;
        memcpy(apcStack_b8 + iVar13 + -2,apcStack_b8,iVar9 << 2);
      }
      else {
        FUN_41da2000(apcStack_b8 + (-2 - iVar9),apcStack_b8,iVar9,0x17 - uVar10);
        iVar13 = -iStack_c8;
      }
      if (0 < iVar13 + 1) {
        pcStack_c4 = (char *)0x0;
      }
      fVar39 = (float)FUN_41d9b434(&pcStack_c4,0,uVar5,(int)uVar5 >> 0x1f,uVar16,0,0,0);
      return fVar39;
    }
    memcpy(&pcStack_c4,apcStack_b8,iVar9 << 2);
  }
  uVar10 = (uint)(byte *)uStack_c0;
  if ((pbVar6 <= pbVar17) ||
     (uStack_c0._4_4_ + (0xffffffd2 < (byte *)uStack_c0) != 0 ||
      0x2d < (int)(byte *)uStack_c0 + 0x2dU)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("dig_no > int_no && exponent <= 0 && exponent >= MIN_10_EXP - (DIG + 2)",
                  "strtod_l.c",0x54e,"____strtof_l_internal");
  }
  if ((int)uVar5 < 1) {
    if ((pbVar17 != (byte *)0x0) || (*pbVar28 == 0x30)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no == 0 && *startp != L_(\'0\')","strtod_l.c",0x560,"____strtof_l_internal"
                   );
    }
    uVar18 = 1 - (int)(byte *)uStack_c0;
    iVar9 = FUN_41e2f6a8(uVar18 * 10,
                         ((-(uint)(1 < (byte *)uStack_c0) - uStack_c0._4_4_) * 5 +
                          (uint)CARRY4(uVar18,uVar18) * 2 + (uint)CARRY4(uVar18 * 2,uVar18 * 2) +
                         (uint)CARRY4(uVar18 * 4,uVar18)) * 2 + (uint)CARRY4(uVar18 * 5,uVar18 * 5),
                         3,0);
    if (iVar9 + 0x19 < 0x98) {
      ppcStack_fc = (char **)(uVar10 + iVar9 + 0x19);
    }
    else {
      ppcStack_fc = (char **)(uVar10 + 0x97);
    }
    if ((int)ppcStack_fc < 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("need_frac_digits > 0","strtod_l.c",0x575,"____strtof_l_internal");
    }
  }
  else {
    if (pbVar17 == (byte *)0x0 || ((byte *)uStack_c0 != (byte *)0x0 || uStack_c0._4_4_ != 0)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no > 0 && exponent == 0","strtod_l.c",0x55a,"____strtof_l_internal");
    }
    uVar10 = 0;
    ppcStack_fc = (char **)(0x19 - uVar5);
  }
  iVar13 = (int)ppcStack_fc >> 0x1f;
  uStack_f8._0_4_ = (byte *)uVar40;
  uStack_f8._4_4_ = (int)((ulonglong)uVar40 >> 0x20);
  iVar9 = -(uint)(pbVar6 < (byte *)uStack_f8) - uStack_f8._4_4_;
  bVar36 = (uint)((int)pbVar6 - (int)(byte *)uStack_f8) < ppcStack_fc;
  if ((int)((iVar9 - iVar13) - (uint)bVar36) < 0 !=
      (SBORROW4(iVar9,iVar13) != SBORROW4(iVar9 - iVar13,(uint)bVar36))) {
    ppcStack_fc = (char **)((int)pbVar6 - (int)pbVar17);
    iVar13 = (int)ppcStack_fc >> 0x1f;
  }
  bVar36 = (int)(uint)((byte *)uStack_f8 + (int)ppcStack_fc < pbVar6) <=
           (int)(uStack_f8._4_4_ + iVar13 + (uint)CARRY4((uint)(byte *)uStack_f8,(uint)ppcStack_fc))
  ;
  if (bVar36) {
    ppcStack_fc = (char **)((int)pbVar6 - (int)pbVar17);
  }
  bVar36 = !bVar36;
  uVar10 = (int)ppcStack_fc - uVar10;
  puVar31 = &DAT_41e3e550;
  uVar18 = 1;
  iVar9 = 0;
  ppcVar22 = apcStack_b8;
  ppcVar14 = apcStack_70;
  do {
    while( true ) {
      ppcVar25 = ppcVar22;
      ppcVar22 = ppcVar25;
      if ((uVar18 & uVar10) != 0) break;
LAB_41d9c00c:
      uVar18 = uVar18 << 1;
      puVar31 = puVar31 + 4;
      if (uVar10 == 0) goto LAB_41d9c064;
    }
    uVar10 = uVar10 ^ uVar18;
    if (iVar9 == 0) {
      iVar9 = puVar31[-3] + -2;
      memcpy(ppcVar14,&DAT_41e3e5f0 + (puVar31[-4] + 2) * 4,iVar9 * 4);
      goto LAB_41d9c00c;
    }
    iVar13 = FUN_41da24e8(ppcVar25,&DAT_41e3e5f0 + (puVar31[-4] + 2) * 4,puVar31[-3] + -2,ppcVar14,
                          iVar9);
    iVar9 = iVar9 + puVar31[-3] + -2;
    if (iVar13 != 0) {
      ppcVar22 = ppcVar14;
      ppcVar14 = ppcVar25;
      goto LAB_41d9c00c;
    }
    iVar9 = iVar9 + -1;
    uVar18 = uVar18 << 1;
    puVar31 = puVar31 + 4;
    ppcVar22 = ppcVar14;
    ppcVar14 = ppcVar25;
  } while (uVar10 != 0);
LAB_41d9c064:
  pcVar29 = (char *)0x0;
  if (ppcVar14 == apcStack_b8) {
    memcpy(apcStack_70,apcStack_b8,iVar9 << 2);
  }
  iVar13 = iVar9 + -1;
  FUN_41d9b6c8(pbVar28,ppcStack_fc,apcStack_b8,&iStack_c8,&uStack_c0,sVar4,0);
  iVar26 = LZCOUNT(apcStack_70[iVar13]);
  if (iVar26 != 0) {
    FUN_41da2000(apcStack_70,apcStack_70,iVar9,iVar26);
    pcVar27 = (char *)FUN_41da2000(apcStack_b8,apcStack_b8,iStack_c8,iVar26);
    if (pcVar27 != (char *)0x0) {
      apcStack_b8[iStack_c8] = pcVar27;
      iStack_c8 = iStack_c8 + 1;
    }
  }
  uStack_f8 = VectorShiftRight(CONCAT44(uVar5,uVar5),0x20);
  uStack_c0._4_4_ = (int)uVar5 >> 0x1f;
  uStack_c0._0_4_ = (byte *)uVar5;
  if (iVar9 == 1) {
    bVar35 = iStack_c8 == 1 && apcStack_b8[0] < apcStack_70[0];
    if (iStack_c8 != 1 || apcStack_b8[0] >= apcStack_70[0]) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("numsize == 1 && n < d","strtod_l.c",0x5d9,"____strtof_l_internal");
    }
    bVar3 = false;
    pcVar29 = apcStack_b8[0];
    pcVar27 = pcStack_c4;
    bVar38 = false;
    do {
      uVar40 = FUN_41e2f064(pcVar29,(uint)apcStack_70[0] >> 0x10);
      iVar13 = (int)((ulonglong)uVar40 >> 0x20);
      iVar9 = (int)uVar40;
      pcVar32 = (char *)(iVar13 * 0x10000);
      pcVar29 = (char *)(((uint)apcStack_70[0] & 0xffff) * iVar9);
      if ((char *)(iVar13 * 0x10000) < pcVar29) {
        bVar37 = CARRY4((uint)apcStack_70[0],(uint)pcVar32);
        pcVar32 = apcStack_70[0] + (int)pcVar32;
        if (pcVar32 < pcVar29 && !bVar37) {
          iVar9 = iVar9 + -2;
          pcVar32 = pcVar32 + (int)apcStack_70[0];
        }
        else {
          iVar9 = iVar9 + -1;
        }
      }
      uVar40 = FUN_41e2f064((int)pcVar32 - (int)pcVar29,(uint)apcStack_70[0] >> 0x10);
      iVar13 = (int)((ulonglong)uVar40 >> 0x20);
      uVar10 = (uint)uVar40;
      pcVar32 = (char *)(((uint)apcStack_70[0] & 0xffff) * uVar10);
      pcVar29 = (char *)(iVar13 * 0x10000);
      if ((char *)(iVar13 * 0x10000) < pcVar32) {
        bVar37 = CARRY4((uint)apcStack_70[0],(uint)pcVar29);
        pcVar29 = apcStack_70[0] + (int)pcVar29;
        if (pcVar29 < pcVar32 && !bVar37) {
          uVar10 = uVar10 - 2;
          pcVar29 = pcVar29 + (int)apcStack_70[0];
        }
        else {
          uVar10 = uVar10 - 1;
        }
      }
      pcVar29 = pcVar29 + -(int)pcVar32;
      pcVar32 = (char *)(uVar10 | iVar9 << 0x10);
      if (uVar5 == 0) {
        bVar3 = bVar35;
        if (pcVar32 == (char *)0x0) {
          uStack_f8 = CONCAT44(uStack_f8._4_4_ + -1 + (uint)(0x1f < (byte *)uStack_f8),
                               (int)(byte *)uStack_f8 - 0x20);
        }
        else {
          uVar18 = LZCOUNT(pcVar32);
          uVar5 = 0x20 - uVar18;
          uVar10 = (int)(byte *)uStack_f8 - uVar18;
          uStack_f8._4_4_ = uStack_f8._4_4_ - (uint)((byte *)uStack_f8 < uVar18);
          uStack_f8 = CONCAT44(uStack_f8._4_4_,uVar10);
          if (0x18 < (int)uVar5) goto code_r0x41d9cb26;
        }
      }
      else {
        if (-8 < (int)uVar5) {
          if (bVar38) {
            pcStack_c4 = pcVar27;
          }
          if (bVar3) {
            uStack_c0._0_4_ = (byte *)uStack_f8;
            uStack_c0._4_4_ = uStack_f8._4_4_;
          }
          iVar9 = 0x18 - uVar5;
          if (iVar9 != 0) {
            FUN_41da2000(&pcStack_c4,&pcStack_c4,1,iVar9);
            pcStack_c4 = (char *)((uint)pcVar32 >> (0x20U - iVar9 & 0xff) | (uint)pcStack_c4);
          }
          uStack_f8 = CONCAT44(uStack_c0._4_4_,(byte *)uStack_c0);
          goto LAB_41d9cb44;
        }
        uVar5 = uVar5 + 0x20;
      }
      pcVar27 = pcVar32;
      bVar38 = bVar35;
    } while( true );
  }
  if (iVar9 != 2) {
    pcVar32 = apcStack_70[iVar9 + -2];
    pcVar27 = apcStack_70[iVar13];
    iVar26 = FUN_41da15b8(apcStack_b8,apcStack_70 + (iVar9 - iStack_c8));
    if (0 < iVar26) {
      apcStack_b8[iStack_c8] = (char *)0x0;
      iStack_c8 = iStack_c8 + 1;
    }
    if (iStack_c8 < iVar9) {
      iVar26 = iVar9 - iStack_c8;
      if ((int)uVar5 < 1) {
        bVar35 = (byte *)uStack_c0 < (uint)(iVar26 * 0x20);
        uStack_c0._0_4_ = (byte *)((int)(byte *)uStack_c0 + iVar26 * -0x20);
        uStack_c0._4_4_ = (uStack_c0._4_4_ - (iVar26 * 0x20 >> 0x1f)) - (uint)bVar35;
      }
      else {
        pcVar29 = (char *)(0x18 - uVar5);
        uVar5 = uVar5 + iVar26 * 0x20;
        if (pcVar29 != (char *)0x0) {
          FUN_41da2000(&pcStack_c4,&pcStack_c4,1,pcVar29);
        }
      }
      if (0 < iStack_c8) {
        ppcVar22 = apcStack_b8 + iStack_c8;
        ppcVar14 = apcStack_b8 + iVar26 + iStack_c8 + 1;
        do {
          ppcVar22 = ppcVar22 + -1;
          ppcVar14 = ppcVar14 + -1;
          *ppcVar14 = *ppcVar22;
        } while (apcStack_b8 != ppcVar22);
      }
      ppcVar22 = (char **)((int)&uStack_c0 + 4);
      do {
        ppcVar22 = ppcVar22 + 1;
        *ppcVar22 = (char *)0x0;
      } while (apcStack_b8 + iVar26 != ppcVar22);
      pcVar7 = apcStack_b8[iVar9];
      apcStack_70[iVar9] = (char *)0x0;
      if (0x18 < (int)uVar5) {
        iVar13 = 0x1f - (int)pcVar29;
        pcVar29 = (char *)0x0;
LAB_41d9c23c:
        if (-1 < iVar9) {
          ppcVar22 = apcStack_b8 + iVar9 + 1;
          do {
            ppcVar22 = ppcVar22 + -1;
            if (*ppcVar22 != (char *)0x0) break;
            bVar35 = iVar9 != 0;
            iVar9 = iVar9 + -1;
          } while (bVar35);
        }
        fVar39 = (float)FUN_41d9b434(&pcStack_c4,uVar16,(int)(byte *)uStack_c0 - 1,
                                     uStack_c0._4_4_ + -1 + (uint)((byte *)uStack_c0 != (byte *)0x0)
                                     ,uVar16,pcVar29,iVar13,-1 < iVar9 || bVar36);
        return fVar39;
      }
    }
    else {
      if (iVar9 != iStack_c8) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("numsize == densize","strtod_l.c",0x6ac,"____strtof_l_internal");
      }
      if (0 < iVar9) {
        ppcVar22 = apcStack_b8 + iVar9;
        do {
          ppcVar14 = ppcVar22 + -1;
          *ppcVar22 = ppcVar22[-1];
          ppcVar22 = ppcVar14;
        } while (apcStack_b8 != ppcVar14);
      }
      apcStack_b8[0] = (char *)0x0;
      apcStack_70[iVar9] = (char *)0x0;
      pcVar7 = apcStack_b8[iVar9];
    }
LAB_41d9c19a:
    if (pcVar27 == pcVar7) {
      pcVar7 = (char *)0xffffffff;
      goto LAB_41d9c1a6;
    }
LAB_41d9c72c:
    uVar40 = FUN_41e2f064(pcVar7,(uint)pcVar27 >> 0x10);
    iVar26 = (int)uVar40;
    pcVar8 = apcStack_b8[iVar13];
    pcVar29 = (char *)(iVar26 * ((uint)pcVar27 & 0xffff));
    pcVar7 = (char *)((uint)pcVar8 >> 0x10 | (int)((ulonglong)uVar40 >> 0x20) << 0x10);
    if (pcVar7 < pcVar29) {
      bVar35 = CARRY4((uint)pcVar27,(uint)pcVar7);
      pcVar7 = pcVar27 + (int)pcVar7;
      if (pcVar7 < pcVar29 && !bVar35) {
        iVar26 = iVar26 + -2;
        pcVar7 = pcVar7 + (int)pcVar27;
      }
      else {
        iVar26 = iVar26 + -1;
      }
    }
    uVar40 = FUN_41e2f064((int)pcVar7 - (int)pcVar29,(uint)pcVar27 >> 0x10);
    uVar10 = (uint)uVar40;
    pcVar33 = (char *)(uVar10 * ((uint)pcVar27 & 0xffff));
    pcVar29 = (char *)((uint)pcVar8 & 0xffff | (int)((ulonglong)uVar40 >> 0x20) << 0x10);
    if (pcVar29 < pcVar33) {
      bVar35 = CARRY4((uint)pcVar27,(uint)pcVar29);
      pcVar29 = pcVar27 + (int)pcVar29;
      if (pcVar29 < pcVar33 && !bVar35) {
        uVar10 = uVar10 - 2;
        pcVar29 = pcVar29 + (int)pcVar27;
      }
      else {
        uVar10 = uVar10 - 1;
      }
    }
    pcVar7 = (char *)(uVar10 | iVar26 << 0x10);
    pcVar29 = pcVar29 + -(int)pcVar33;
    lVar41 = ZEXT48(pcVar32) * ZEXT48(pcVar7);
    while( true ) {
      pcVar8 = (char *)((ulonglong)lVar41 >> 0x20);
      pcVar33 = (char *)lVar41;
      if ((pcVar8 <= pcVar29) && ((pcVar8 != pcVar29 || (pcVar33 <= apcStack_b8[iVar9 + -2]))))
      break;
      bVar35 = CARRY4((uint)pcVar29,(uint)pcVar27);
      pcVar29 = pcVar29 + (int)pcVar27;
      pcVar7 = pcVar7 + -1;
      if (bVar35) break;
      if (pcVar33 < pcVar32) {
        pcVar8 = pcVar8 + -1;
      }
      lVar41 = CONCAT44(pcVar8,(int)pcVar33 - (int)pcVar32);
    }
LAB_41d9c1a6:
    do {
      pcVar8 = (char *)FUN_41da2e40(apcStack_b8,apcStack_70,iVar9 + 1,pcVar7);
      pcVar29 = pcVar7;
      if (apcStack_b8[iVar9] != pcVar8) {
        iVar26 = FUN_41da1510(apcStack_b8,apcStack_b8,apcStack_70,iVar9);
        if (iVar26 == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("cy != 0","strtod_l.c",0x6d6,"____strtof_l_internal");
        }
        pcVar29 = pcVar7 + -1;
      }
      pcVar7 = apcStack_b8[iVar13];
      apcStack_b8[iVar9] = pcVar7;
      if (0 < iVar13) {
        ppcVar22 = apcStack_b8 + iVar9 + 0x3fffffff;
        do {
          ppcVar14 = ppcVar22 + -1;
          *ppcVar22 = *ppcVar14;
          ppcVar22 = ppcVar14;
        } while (apcStack_b8 != ppcVar14);
      }
      apcStack_b8[0] = (char *)0x0;
      if (uVar5 == 0) {
        if (pcVar29 == (char *)0x0) {
          bVar35 = 0x1f < (byte *)uStack_c0;
          uStack_c0._0_4_ = (byte *)((int)(byte *)uStack_c0 - 0x20);
          uStack_c0._4_4_ = uStack_c0._4_4_ + -1 + (uint)bVar35;
          pcStack_c4 = (char *)0x0;
          goto LAB_41d9c19a;
        }
        uVar10 = LZCOUNT(pcVar29);
        uVar5 = 0x20 - uVar10;
        bVar35 = (byte *)uStack_c0 < uVar10;
        uStack_c0._0_4_ = (byte *)((int)(byte *)uStack_c0 - uVar10);
        uStack_c0._4_4_ = uStack_c0._4_4_ - bVar35;
        if (0x18 < (int)uVar5) {
          iVar13 = 7 - uVar10;
          pcStack_c4 = (char *)((uint)pcVar29 >> (8 - uVar10 & 0xff));
          goto LAB_41d9c23c;
        }
        pcStack_c4 = pcVar29;
        goto LAB_41d9c19a;
      }
      if (-8 < (int)uVar5) {
        iVar26 = 0x18 - uVar5;
        if (iVar26 == 0) {
          iVar13 = 0x1f;
        }
        else {
          FUN_41da2000(&pcStack_c4,&pcStack_c4,1,iVar26);
          iVar13 = 0x1f - iVar26;
          pcStack_c4 = (char *)((uint)pcStack_c4 | (uint)pcVar29 >> (0x20U - iVar26 & 0xff));
        }
        goto LAB_41d9c23c;
      }
      uVar5 = uVar5 + 0x20;
      pcStack_c4 = pcVar29;
      if (pcVar27 != pcVar7) goto LAB_41d9c72c;
      pcVar7 = (char *)0xffffffff;
    } while( true );
  }
  if (1 < iStack_c8) {
    pcVar27 = apcStack_b8[1];
    pcVar29 = apcStack_b8[0];
LAB_41d9ccf0:
    bVar3 = false;
    pcStack_108 = pcStack_c4;
    bVar35 = false;
    do {
      if (apcStack_70[1] == pcVar27) {
        pcVar27 = pcVar29 + (int)apcStack_70[1];
        if (!CARRY4((uint)pcVar29,(uint)apcStack_70[1])) {
          if (apcStack_70[0] == (char *)0x0) {
            pcVar29 = (char *)0x0;
          }
          else {
            pcVar29 = apcStack_70[0] + -1;
          }
          lVar41 = CONCAT44(pcVar29,-(int)apcStack_70[0]);
          pcVar32 = (char *)0xffffffff;
          goto LAB_41d9cdd4;
        }
        pcVar27 = pcVar27 + -(int)apcStack_70[0];
        pcVar29 = apcStack_70[0];
        if (uVar5 == 0) {
          if (bVar3) {
            uStack_c0._0_4_ = (byte *)uStack_f8;
            uStack_c0._4_4_ = uStack_f8._4_4_;
          }
          uVar5 = 7;
          pcVar32 = (char *)0xffffffff;
          uStack_f8 = CONCAT44(uStack_c0._4_4_,(byte *)uStack_c0);
          pcStack_c4 = (char *)0xffffff;
          goto LAB_41d9cc62;
        }
        pcVar32 = (char *)0xffffffff;
LAB_41d9ce2a:
        if (-8 < (int)uVar5) goto LAB_41d9ce36;
        uVar5 = uVar5 + 0x20;
        pcStack_108 = pcVar32;
      }
      else {
        uVar40 = FUN_41e2f064(pcVar27,(uint)apcStack_70[1] >> 0x10);
        iVar9 = (int)uVar40;
        pcVar32 = (char *)((uint)pcVar29 >> 0x10 | (int)((ulonglong)uVar40 >> 0x20) << 0x10);
        pcVar27 = (char *)(iVar9 * ((uint)apcStack_70[1] & 0xffff));
        if (pcVar32 < pcVar27) {
          bVar38 = CARRY4((uint)apcStack_70[1],(uint)pcVar32);
          pcVar32 = apcStack_70[1] + (int)pcVar32;
          if (pcVar32 < pcVar27 && !bVar38) {
            iVar9 = iVar9 + -2;
            pcVar32 = pcVar32 + (int)apcStack_70[1];
          }
          else {
            iVar9 = iVar9 + -1;
          }
        }
        uVar40 = FUN_41e2f064((int)pcVar32 - (int)pcVar27,(uint)apcStack_70[1] >> 0x10);
        uVar10 = (uint)uVar40;
        pcVar7 = (char *)(uVar10 * ((uint)apcStack_70[1] & 0xffff));
        pcVar27 = (char *)((uint)pcVar29 & 0xffff | (int)((ulonglong)uVar40 >> 0x20) << 0x10);
        if (pcVar27 < pcVar7) {
          bVar38 = CARRY4((uint)apcStack_70[1],(uint)pcVar27);
          pcVar27 = apcStack_70[1] + (int)pcVar27;
          if (pcVar27 < pcVar7 && !bVar38) {
            uVar10 = uVar10 - 2;
            pcVar27 = pcVar27 + (int)apcStack_70[1];
          }
          else {
            uVar10 = uVar10 - 1;
          }
        }
        pcVar32 = (char *)(uVar10 | iVar9 << 0x10);
        pcVar27 = pcVar27 + -(int)pcVar7;
        lVar41 = ZEXT48(apcStack_70[0]) * ZEXT48(pcVar32);
LAB_41d9cdd4:
        do {
          pcVar7 = (char *)((ulonglong)lVar41 >> 0x20);
          pcVar29 = (char *)lVar41;
          if ((pcVar7 <= pcVar27) && (pcVar29 == (char *)0x0 || pcVar7 != pcVar27)) break;
          lVar41 = CONCAT44((int)pcVar7 - (uint)(pcVar29 < apcStack_70[0]),
                            (int)pcVar29 - (int)apcStack_70[0]);
          bVar38 = CARRY4((uint)pcVar27,(uint)apcStack_70[1]);
          pcVar27 = pcVar27 + (int)apcStack_70[1];
          pcVar32 = pcVar32 + -1;
        } while (!bVar38);
        pcVar29 = (char *)-(int)lVar41;
        pcVar27 = pcVar27 + (-(uint)((int)lVar41 != 0) - (int)((ulonglong)lVar41 >> 0x20));
        if (uVar5 != 0) goto LAB_41d9ce2a;
        if (pcVar32 == (char *)0x0) {
          uStack_f8 = CONCAT44(uStack_f8._4_4_ + -1 + (uint)(0x1f < (byte *)uStack_f8),
                               (int)(byte *)uStack_f8 - 0x20);
          bVar3 = true;
          pcStack_108 = (char *)0x0;
        }
        else {
          uVar10 = LZCOUNT(pcVar32);
          uVar5 = 0x20 - uVar10;
          uVar18 = (int)(byte *)uStack_f8 - uVar10;
          uStack_f8._4_4_ = uStack_f8._4_4_ - (uint)((byte *)uStack_f8 < uVar10);
          uStack_f8 = CONCAT44(uStack_f8._4_4_,uVar18);
          if (0x18 < (int)uVar5) {
            uVar5 = 7 - uVar10;
            pcStack_c4 = (char *)((uint)pcVar32 >> (8 - uVar10 & 0xff));
            uStack_c0._0_4_ = (byte *)uVar18;
            uStack_c0._4_4_ = uStack_f8._4_4_;
            goto LAB_41d9cc62;
          }
          bVar3 = true;
          pcStack_108 = pcVar32;
        }
      }
      bVar35 = true;
    } while( true );
  }
  if (apcStack_70[1] <= apcStack_b8[0]) {
    pcVar27 = (char *)0x0;
    pcVar29 = apcStack_b8[0];
    goto LAB_41d9ccf0;
  }
  pcVar27 = apcStack_b8[0];
  if ((int)uVar5 < 1) {
    uStack_c0._4_4_ = uStack_c0._4_4_ + -1 + (uint)(0x1f < uVar5);
    uStack_f8 = CONCAT44(uStack_c0._4_4_,uVar5 - 0x20);
    pcVar29 = (char *)0x0;
    uStack_c0._0_4_ = (byte *)(uVar5 - 0x20);
    goto LAB_41d9ccf0;
  }
  if (uVar5 != 0x18) {
    FUN_41da2000(&pcStack_c4,&pcStack_c4,1);
    uStack_f8 = CONCAT44(uStack_c0._4_4_,(byte *)uStack_c0);
    pcVar27 = apcStack_b8[0];
  }
  uVar5 = uVar5 + 7;
  pcVar32 = (char *)0x0;
  goto LAB_41d9cc62;
code_r0x41d9cb26:
  iVar9 = uVar18 + 0x18;
  pcStack_c4 = (char *)((uint)pcVar32 >> (8 - uVar18 & 0xff));
  uStack_c0._0_4_ = (byte *)uVar10;
  uStack_c0._4_4_ = uStack_f8._4_4_;
LAB_41d9cb44:
  uVar5 = 0x1f - iVar9;
  uVar10 = (uint)(bVar36 || pcVar29 != (char *)0x0);
  goto LAB_41d9cb5c;
  while (uVar23 = 0, pbVar28 + (int)(pbVar6 + (-2 - (int)pbVar17)) != (byte *)0x0) {
LAB_41d9c4e8:
    pbVar17 = pbVar17 + 1;
    if (*pbVar17 != 0x30) {
      uVar23 = 1;
      break;
    }
  }
LAB_41d9c4f2:
  fVar39 = (float)FUN_41d9b434(&pcStack_c4,0x1f,iVar13,iVar26,uVar16,
                               uVar10 << (iVar9 + 0x1dU & 0xff),0x1f,uVar23);
  return fVar39;
LAB_41d9ce36:
  if (bVar35) {
    pcStack_c4 = pcStack_108;
  }
  if (bVar3) {
    uStack_c0._0_4_ = (byte *)uStack_f8;
    uStack_c0._4_4_ = uStack_f8._4_4_;
  }
  iVar9 = 0x18 - uVar5;
  if (iVar9 == 0) {
    uVar5 = 0x1f;
    uStack_f8 = CONCAT44(uStack_c0._4_4_,(byte *)uStack_c0);
  }
  else {
    FUN_41da2000(&pcStack_c4,&pcStack_c4,1,iVar9);
    uVar5 = uVar5 + 7;
    pcStack_c4 = (char *)((uint)pcVar32 >> (0x20U - iVar9 & 0xff) | (uint)pcStack_c4);
    uStack_f8 = CONCAT44(uStack_c0._4_4_,(byte *)uStack_c0);
  }
LAB_41d9cc62:
  uVar10 = uVar5;
  if ((bVar36 || pcVar29 != (char *)0x0) || pcVar27 != (char *)0x0) {
    uVar10 = 1;
  }
  if ((!bVar36 && pcVar29 == (char *)0x0) && pcVar27 == (char *)0x0) {
    uVar10 = 0;
  }
LAB_41d9cb5c:
  fVar39 = (float)FUN_41d9b434(&pcStack_c4,uVar10,(int)(byte *)uStack_f8 + -1,
                               uStack_f8._4_4_ + -1 + (uint)((byte *)uStack_f8 != (byte *)0x0),
                               uVar16,pcVar32,uVar5,uVar10);
  return fVar39;
}
