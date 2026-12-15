// 功能：实现 __strtof_internal：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、strlen、__assert_fail、strncasecmp_l、__strtof_nan，使用字符串 "decimal_len > 0"，并访问全局量 LAB_41d9b980，根据条件分支处理。
// 名称：__strtof_internal
// 地址：0x41d9b38c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

float __strtof_internal(byte *param_1,int *param_2,int param_3)

{
  char cVar1;
  ushort uVar2;
  ulonglong uVar3;
  bool bVar4;
  byte bVar5;
  size_t sVar6;
  uint uVar7;
  byte *pbVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  uint extraout_r2;
  char **ppcVar12;
  ushort uVar13;
  int iVar14;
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
  char *pcStack_108;
  char **ppcStack_fc;
  undefined8 uStack_f8;
  char **ppcStack_f0;
  byte *pbStack_ec;
  uint uStack_e0;
  int iStack_dc;
  uint uStack_d8;
  int iStack_d4;
  byte *pbStack_cc;
  int iStack_c8;
  char *pcStack_c4;
  undefined8 uStack_c0;
  char *apcStack_b8 [18];
  char *apcStack_70 [20];

  piVar24 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar14 = *piVar24;
  iVar15 = *(int *)(iVar14 + 4);
  if (param_3 == 0) {
    pcVar29 = (char *)0x0;
    pbStack_ec = (byte *)0x0;
  }
  else {
    pcVar29 = *(char **)(iVar15 + 0x2c);
    if ((byte)(*pcVar29 - 1U) < 0xfe) {
      pbStack_ec = *(byte **)(iVar15 + 0x28);
      if (*pbStack_ec == 0) {
        pbStack_ec = (byte *)0x0;
        pcVar29 = (char *)0x0;
      }
    }
    else {
      pcVar29 = (char *)0x0;
      pbStack_ec = (byte *)0x0;
    }
  }
  pbVar16 = *(byte **)(iVar15 + 0x24);
  sVar6 = strlen((char *)pbVar16);
  if (sVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("decimal_len > 0","strtod_l.c",0x256,"____strtof_l_internal");
  }
  uStack_c0 = 0;
  pbVar28 = param_1 + -1;
  do {
    pbVar30 = pbVar28;
    pbVar28 = pbVar30 + 1;
    uVar7 = (uint)*pbVar28;
    uVar2 = *(ushort *)(*(int *)(iVar14 + 0x34) + uVar7 * 2);
    uVar13 = uVar2 & 0x2000;
  } while ((uVar2 & 0x2000) != 0);
  if (uVar7 == 0x2d) {
    uVar7 = (uint)pbVar30[2];
    pbVar28 = pbVar30 + 2;
    uVar13 = 1;
  }
  else if (uVar7 == 0x2b) {
    uVar7 = (uint)pbVar30[2];
    pbVar28 = pbVar30 + 2;
  }
  uVar11 = (uint)*pbVar16;
  if (uVar11 == 0) {
    uVar17 = uVar7;
LAB_41d9b980:
    if (9 < (uVar17 - 0x30 & 0xff)) goto LAB_41d9b94c;
  }
  else {
    pbVar19 = pbVar28;
    uVar17 = uVar11;
    uVar36 = uVar7;
    pbVar30 = pbVar16;
    while (uVar17 == uVar36) {
      pbVar30 = pbVar30 + 1;
      uVar17 = (uint)*pbVar30;
      if (uVar17 == 0) {
        uVar17 = (uint)pbVar19[1];
        goto LAB_41d9b980;
      }
      pbVar19 = pbVar19 + 1;
      uVar36 = (uint)*pbVar19;
    }
LAB_41d9b94c:
    if (9 < uVar7 - 0x30) {
      if ((&DAT_41e3148c)[uVar7 * 4] == 'i') {
        iVar14 = strncasecmp_l((char *)pbVar28,"inf",3,(__locale_t)&DAT_41e612d4);
        if (iVar14 == 0) {
          if (param_2 != (int *)0x0) {
            pbVar16 = pbVar28 + 3;
            iVar14 = strncasecmp_l((char *)pbVar16,"inity",5,(__locale_t)&DAT_41e612d4);
            if (iVar14 == 0) {
              pbVar16 = pbVar28 + 8;
            }
            *param_2 = (int)pbVar16;
          }
          if (uVar13 == 0) {
            return INFINITY;
          }
          return -INFINITY;
        }
      }
      else if (((&DAT_41e3148c)[uVar7 * 4] == 'n') &&
              (iVar14 = strncasecmp_l((char *)pbVar28,"nan",3,(__locale_t)&DAT_41e612d4),
              iVar14 == 0)) {
        pbVar16 = pbVar28 + 3;
        if (pbVar28[3] == 0x28) {
          fVar41 = (float)__strtof_nan(pbVar28 + 4,apcStack_70,0x29);
          if (*apcStack_70[0] == ')') {
            pbVar16 = (byte *)(apcStack_70[0] + 1);
          }
        }
        else {
          fVar41 = NAN;
        }
        if (param_2 != (int *)0x0) {
          *param_2 = (int)pbVar16;
        }
        if (uVar13 == 0) {
          return fVar41;
        }
        return -fVar41;
      }
LAB_41d9b96a:
      if (param_2 == (int *)0x0) {
        return 0.0;
      }
      *param_2 = (int)param_1;
      return 0.0;
    }
  }
  pbVar30 = pbVar28;
  if (uVar7 == 0x30) {
    uVar17 = (uint)pbVar28[1];
    iVar15 = *(int *)(iVar14 + 0x38);
    if (*(int *)(iVar15 + uVar17 * 4) == 0x78) {
      pbVar30 = pbVar28 + 2;
      uVar7 = (uint)pbVar28[2];
      if (pbStack_ec != (byte *)0x0) {
        pcVar29 = (char *)0x0;
        pcStack_108 = (char *)0x10;
        goto LAB_41d9b99e;
      }
      pcVar29 = (char *)0x0;
      if (uVar7 == 0x30) {
        uVar17 = (uint)pbVar28[3];
        pcStack_108 = (char *)0x10;
        goto LAB_41d9bce2;
      }
      pcStack_108 = (char *)0x10;
      pbVar28 = pbVar30;
    }
    else {
      if (pbStack_ec != (byte *)0x0) goto LAB_41d9b99a;
      pcStack_108 = (char *)0xa;
LAB_41d9bce2:
      pbVar28 = pbVar30 + 1;
      uVar7 = uVar17;
      while (uVar7 == 0x30) {
        pbVar28 = pbVar28 + 1;
        uVar7 = (uint)*pbVar28;
      }
    }
LAB_41d9b9da:
    uVar17 = uVar7 - 0x30;
    if ((uVar17 & 0xff) < 10) goto LAB_41d9ba3a;
    uVar36 = (uint)*(byte *)(iVar15 + (short)uVar7 * 4);
    bVar37 = pcStack_108 != (char *)0x10;
    bVar38 = uVar36 - 0x61 == 5;
    if (uVar36 - 0x61 < 6) {
      bVar38 = pcStack_108 == (char *)0x10;
    }
    if (!bVar38) goto joined_r0x41d9ba08;
  }
  else {
    if (pbStack_ec != (byte *)0x0) {
      iVar15 = *(int *)(iVar14 + 0x38);
LAB_41d9b99a:
      pcStack_108 = (char *)0xa;
LAB_41d9b99e:
      pbVar28 = pbVar30;
      if (uVar7 == 0x30) goto LAB_41d9bb12;
      do {
        if (*pbStack_ec == 0) {
          iVar26 = -1;
        }
        else {
          iVar26 = 0;
          pbVar19 = pbStack_ec;
          bVar5 = *pbStack_ec;
          while( true ) {
            if (pbVar28[iVar26] != bVar5) {
              goto LAB_41d9b9da;
            }
            pbVar19 = pbVar19 + 1;
            bVar5 = *pbVar19;
            if (bVar5 == 0) break;
            iVar26 = iVar26 + 1;
          }
        }
        pbVar28 = pbVar28 + iVar26;
LAB_41d9bb12:
        do {
          uVar7 = (uint)pbVar28[1];
          pbVar28 = pbVar28 + 1;
        } while (uVar7 == 0x30);
      } while( true );
    }
    uVar17 = uVar7 - 0x30;
    iVar15 = *(int *)(iVar14 + 0x38);
    if ((uVar17 & 0xff) < 10) {
      pcStack_108 = (char *)0xa;
      goto LAB_41d9ba3a;
    }
    uVar36 = (uint)*(byte *)(iVar15 + uVar7 * 4);
    bVar37 = true;
    pcStack_108 = (char *)0xa;
joined_r0x41d9ba08:
    if (uVar11 != 0) {
      pbVar8 = pbVar28 + -1;
      uVar17 = uVar11;
      pbVar19 = pbVar16;
      do {
        pbVar8 = pbVar8 + 1;
        if (*pbVar8 != uVar17) {
          if (bVar37) {
            if (uVar36 != 0x65) goto LAB_41d9be50;
            goto LAB_41d9ba36;
          }
          if (!(pbVar30 == pbVar28 || uVar36 != 0x70)) goto LAB_41d9ba36;
          goto LAB_41d9be50;
        }
        pbVar19 = pbVar19 + 1;
        uVar17 = (uint)*pbVar19;
      } while (uVar17 != 0);
    }
    if (pcStack_108 != (char *)0x10 || pbVar30 != pbVar28) {
LAB_41d9ba36:
      uVar17 = uVar7 - 0x30;
      goto LAB_41d9ba3a;
    }
    if (9 < pbVar28[sVar6] - 0x30) {
      if ((*(int *)(iVar15 + (uint)pbVar28[sVar6] * 4) - 0x61U & 0xff) < 6) {
        pcStack_108 = (char *)0x10;
        uVar17 = uVar7 - 0x30;
        goto LAB_41d9ba3a;
      }
LAB_41d9be50:
      pbVar16 = (byte *)FUN_41da2f60(pbVar30,pbVar28,pbStack_ec,pcVar29);
      if (param_2 != (int *)0x0) {
        if ((pbVar16 == pbVar30) && (pbVar16 = param_1, pcStack_108 == (char *)0x10)) {
          pbVar16 = pbVar28 + -1;
        }
        *param_2 = (int)pbVar16;
      }
      goto LAB_41d9be6a;
    }
    uVar17 = uVar7 - 0x30;
  }
  pcStack_108 = (char *)0x10;
LAB_41d9ba3a:
  ppcStack_fc = (char **)0x0;
  pbVar19 = pbVar28;
  do {
    if (((uVar17 & 0xff) < 10) ||
       ((pcStack_108 == (char *)0x10 && ((*(int *)(iVar15 + (short)uVar7 * 4) - 0x61U & 0xff) < 6)))
       ) {
      ppcStack_fc = (char **)((int)ppcStack_fc + 1);
    }
    else {
      if (pbStack_ec == (byte *)0x0) break;
      bVar5 = *pbStack_ec;
      if (bVar5 == 0) {
        pbVar19 = pbVar19 + -1;
      }
      else {
        pbVar8 = pbStack_ec;
        pbVar18 = pbVar19 + -1;
        do {
          pbVar20 = pbVar18;
          pbVar18 = pbVar20 + 1;
          if (*pbVar18 != bVar5) goto LAB_41d9ba58;
          pbVar8 = pbVar8 + 1;
          bVar5 = *pbVar8;
        } while (bVar5 != 0);
        pbVar19 = pbVar20 + 1;
      }
    }
    uVar7 = (uint)pbVar19[1];
    pbVar19 = pbVar19 + 1;
    uVar17 = uVar7 - 0x30;
  } while( true );
LAB_41d9ba58:
  if (pcVar29 == (char *)0x0 || pbVar19 <= pbVar30) {
LAB_41d9ba62:
    pbVar30 = (byte *)-(uint)(ppcStack_fc == (char **)0x0);
    if (uVar11 != 0) {
      pbVar18 = pbVar19 + -1;
      pbVar8 = pbVar16;
      do {
        pbVar18 = pbVar18 + 1;
        if (*pbVar18 != uVar11) {
          cVar1 = *(char *)(iVar15 + (short)uVar7 * 4);
          pbVar18 = (byte *)ppcStack_fc;
          if (pcStack_108 == (char *)0x10 && cVar1 == 'p') {
            bVar5 = pbVar19[1];
            goto joined_r0x41d9baa6;
          }
          if (cVar1 == 'e' && pcStack_108 != (char *)0x10) goto LAB_41d9bb86;
          pbVar8 = pbVar19;
          goto LAB_41d9bdbe;
        }
        pbVar8 = pbVar8 + 1;
        uVar11 = (uint)*pbVar8;
      } while (uVar11 != 0);
    }
    pbVar8 = pbVar19 + sVar6;
    bVar5 = pbVar19[sVar6];
    pbVar19 = pbVar8;
    do {
      uVar7 = (uint)bVar5;
      pbVar18 = pbVar19 + ((int)ppcStack_fc - (int)pbVar8);
      if (9 < uVar7 - 0x30) {
        if (pcStack_108 != (char *)0x10) {
          if (*(char *)(iVar15 + uVar7 * 4) != 'e') goto LAB_41d9bd94;
          goto LAB_41d9bb86;
        }
        uVar11 = (uint)*(byte *)(iVar15 + uVar7 * 4);
        if (5 < uVar11 - 0x61) goto LAB_41d9bd8e;
      }
      if (pbVar30 == (byte *)0xffffffff && uVar7 != 0x30) {
        pbVar30 = pbVar19 + -(int)pbVar8;
      }
      pbVar19 = pbVar19 + 1;
      bVar5 = *pbVar19;
    } while( true );
  }
  pbVar8 = (byte *)FUN_41da2f60(pbVar30,pbVar19,pbStack_ec,pcVar29);
  if (pbVar19 == pbVar8) {
    iVar15 = *(int *)(iVar14 + 0x38);
    uVar11 = (uint)*pbVar16;
    goto LAB_41d9ba62;
  }
  if (pbVar8 == pbVar30) goto LAB_41d9b96a;
  if ((pbVar8 < pbVar28) || (pbVar8 <= pbVar28)) {
    if (param_2 != (int *)0x0) {
      *param_2 = (int)pbVar8;
    }
    goto LAB_41d9be6a;
  }
  pbVar30 = pbVar28 + -1;
  pbVar18 = (byte *)0x0;
  do {
    pbVar30 = pbVar30 + 1;
    if (*pbVar30 - 0x30 < 10) {
      pbVar18 = pbVar18 + 1;
    }
  } while (pbVar8 + -1 != pbVar30);
  pbVar30 = (byte *)0x0;
  ppcStack_fc = (char **)pbVar18;
LAB_41d9c2a2:
  if (param_2 != (int *)0x0) {
LAB_41d9bdea:
    *param_2 = (int)pbVar8;
  }
  if (pbVar18 == (byte *)0x0) {
LAB_41d9be6a:
    if (uVar13 == 0) {
      return 0.0;
    }
    return -0.0;
  }
  goto LAB_41d9bdf4;
LAB_41d9bd8e:
  if (uVar11 == 0x70) {
LAB_41d9bb86:
    bVar5 = pbVar19[1];
joined_r0x41d9baa6:
    uVar7 = (uint)bVar5;
    if (uVar7 == 0x2d) {
      pbVar8 = pbVar19 + 2;
      uVar7 = pbVar19[2] - 0x30;
      if ((uVar7 & 0xff) < 10) {
        if (pcStack_108 == (char *)0x10) {
          pbStack_cc = (byte *)0x1;
          uVar3 = ZEXT48(ppcStack_fc) * 4 + 0x95;
        }
        else {
          uVar3 = (ulonglong)
                  CONCAT14((byte *)0xffffffc2 < ppcStack_fc,(byte *)((int)ppcStack_fc + 0x3d));
          pbStack_cc = (byte *)0x1;
        }
        goto LAB_41d9bbc2;
      }
    }
    else {
      pbStack_cc = (byte *)ppcStack_fc;
      if (uVar7 == 0x2b) {
        uVar7 = pbVar19[2] - 0x30;
        if ((uVar7 & 0xff) < 10) {
          pbVar8 = pbVar19 + 2;
          if (pcStack_108 != (char *)0x10) goto LAB_41d9baca;
LAB_41d9bd12:
          if (ppcStack_fc == (char **)0x0) {
            if (pbVar30 != (byte *)0xffffffff) {
              uVar3 = CONCAT44(((uint)pbVar30 >> 0x1e) +
                               (uint)(0xffffff7c < (uint)((int)pbVar30 * 4)),(int)pbVar30 * 4 + 0x83
                              );
              goto LAB_41d9bbc2;
            }
            uStack_d8 = 1;
            iStack_d4 = 0;
            lVar43 = 0xd;
          }
          else {
            if (pbVar30 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX / 4","strtod_l.c",
                            0x391,"____strtof_l_internal");
            }
            uVar11 = 0x20 - (int)ppcStack_fc;
            uVar3 = CONCAT44(((uint)((byte *)0x20 < ppcStack_fc) * -2 + (uint)CARRY4(uVar11,uVar11))
                             * 2 + (uint)CARRY4(uVar11 * 2,uVar11 * 2) +
                             (uint)(0xfffffffc < uVar11 * 4),uVar11 * 4 + 3);
            pbStack_cc = pbVar30;
LAB_41d9bbc2:
            if ((longlong)uVar3 < 0) {
              uVar3 = 0;
            }
            uVar22 = (undefined4)(uVar3 >> 0x20);
            lVar43 = FUN_41e2f6a8((int)uVar3,uVar22,10,0);
            FUN_41e2f6a8((int)uVar3,uVar22,10,0);
            uStack_d8 = extraout_r2;
            iStack_d4 = extraout_r3;
          }
LAB_41d9bbfe:
          iStack_dc = (int)((ulonglong)lVar43 >> 0x20);
          uStack_e0 = (uint)lVar43;
          do {
            if (((int)((iStack_dc - uStack_c0._4_4_) - (uint)(uStack_e0 < (byte *)uStack_c0)) < 0 !=
                 (SBORROW4(iStack_dc,uStack_c0._4_4_) !=
                 SBORROW4(iStack_dc - uStack_c0._4_4_,(uint)(uStack_e0 < (byte *)uStack_c0)))) ||
               ((iVar15 = (int)uVar7 >> 0x1f, lVar43 == CONCAT44(uStack_c0._4_4_,(byte *)uStack_c0)
                && ((int)((iStack_d4 - iVar15) - (uint)(uStack_d8 < uVar7)) < 0 !=
                    (SBORROW4(iStack_d4,iVar15) !=
                    SBORROW4(iStack_d4 - iVar15,(uint)(uStack_d8 < uVar7))))))) {
              if (pbVar30 == (byte *)0xffffffff) {
                fVar41 = -0.0;
                if (uVar13 == 0) {
                  fVar41 = 0.0;
                }
              }
              else if (pbStack_cc == (byte *)0x0) {
                iVar14 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                fVar41 = -3.4028235e+38;
                if (uVar13 == 0) {
                  fVar41 = 3.4028235e+38;
                }
                *(undefined4 *)((undefined *)0x8 + iVar14) = 0x22;
                fVar41 = fVar41 * 3.4028235e+38;
              }
              else {
                iVar14 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                fVar41 = -1.1754944e-38;
                if (uVar13 == 0) {
                  fVar41 = 1.1754944e-38;
                }
                *(undefined4 *)((undefined *)0x8 + iVar14) = 0x22;
                fVar41 = fVar41 * 1.1754944e-38;
              }
              do {
                pbVar8 = pbVar8 + 1;
              } while (*pbVar8 - 0x30 < 10);
              if (param_2 == (int *)0x0) {
                return fVar41;
              }
              *param_2 = (int)pbVar8;
              return fVar41;
            }
            bVar38 = CARRY4((uint)(byte *)uStack_c0,(uint)(byte *)uStack_c0);
            uVar11 = (int)(byte *)uStack_c0 * 2;
            pbVar8 = pbVar8 + 1;
            bVar37 = CARRY4((uint)(byte *)uStack_c0,(int)(byte *)uStack_c0 * 4);
            uVar36 = (int)(byte *)uStack_c0 * 5;
            uVar17 = (int)(byte *)uStack_c0 * 10;
            uStack_c0._0_4_ = (byte *)(uVar17 + uVar7);
            uStack_c0._4_4_ =
                 (uStack_c0._4_4_ * 5 + (uint)bVar38 * 2 + (uint)CARRY4(uVar11,uVar11) +
                 (uint)bVar37) * 2 + (uint)CARRY4(uVar36,uVar36) +
                 iVar15 + (uint)CARRY4(uVar17,uVar7);
            uVar7 = *pbVar8 - 0x30;
          } while ((*pbVar8 - 0x30 & 0xff) < 10);
          if (pbStack_cc != (byte *)0x0) {
            bVar38 = (byte *)uStack_c0 != (byte *)0x0;
            uStack_c0._0_4_ = (byte *)-(int)(byte *)uStack_c0;
            uStack_c0._4_4_ = -uStack_c0._4_4_ - (uint)bVar38;
          }
          goto LAB_41d9bd96;
        }
      }
      else {
        uVar7 = uVar7 - 0x30;
        if ((uVar7 & 0xff) < 10) {
          pbVar8 = pbVar19 + 1;
          if (pcStack_108 == (char *)0x10) goto LAB_41d9bd12;
LAB_41d9baca:
          if (ppcStack_fc == (char **)0x0) {
            if (pbVar30 == (byte *)0xffffffff) {
              uStack_d8 = 9;
              iStack_d4 = 0;
              lVar43 = 3;
              goto LAB_41d9bbfe;
            }
            uVar3 = (ulonglong)CONCAT14(&DAT_ffffffd8 < pbVar30,pbVar30 + 0x27);
            pbStack_cc = (byte *)ppcStack_fc;
          }
          else {
            if (pbVar30 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX","strtod_l.c",0x3b1,
                            "____strtof_l_internal");
            }
            uVar3 = CONCAT44(-(uint)((byte *)0x27 < ppcStack_fc),0x27 - (int)ppcStack_fc);
            pbStack_cc = pbVar30;
          }
          goto LAB_41d9bbc2;
        }
      }
    }
    pbVar8 = pbVar19;
  }
  else {
LAB_41d9bd94:
    pbVar8 = pbVar19;
  }
LAB_41d9bd96:
  if (ppcStack_fc < pbVar18) {
    if (pbVar19[-1] != 0x30) goto LAB_41d9c2a2;
    iVar15 = (int)pbVar18 - (int)pbVar19;
    pbVar18 = pbVar19 + -1;
    do {
      pbVar19 = pbVar18;
      pbVar18 = pbVar19 + -1;
    } while (pbVar19[-1] == 0x30);
    pbVar18 = pbVar19 + iVar15;
    if (pbVar19 + iVar15 < ppcStack_fc) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("dig_no >= int_no","strtod_l.c",0x3fd,"____strtof_l_internal");
    }
  }
LAB_41d9bdbe:
  if (pbVar18 == (byte *)0x0 || (char **)pbVar18 != ppcStack_fc) goto LAB_41d9c2a2;
  if (uStack_c0 < 0) {
    pbVar19 = pbVar19 + -1;
    uVar7 = 0;
    if (pcStack_108 == (char *)0x10) {
      uVar11 = 4;
    }
    else {
      uVar11 = 1;
    }
    uVar23 = (uint)*pbVar19;
    uVar17 = (uint)(byte *)uStack_c0;
    uVar36 = uStack_c0._4_4_;
    if (pcStack_108 == (char *)0x10) goto LAB_41d9c576;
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
          bVar38 = CARRY4(uVar17,uVar11);
          uVar17 = uVar17 + uVar11;
          ppcStack_fc = (char **)((int)ppcStack_fc + -1);
          uVar36 = uVar36 + bVar38;
          pbVar18 = pbVar18 + -1;
          uVar7 = uVar36 >> 0x1f;
          if (pbVar18 == (byte *)0x0) {
            uVar7 = 0;
          }
          if (uVar7 != 0) goto LAB_41d9c56a;
        }
        else if (uVar7 == 0) goto LAB_41d9c2a2;
        uStack_c0 = CONCAT44(uVar36,uVar17);
        goto LAB_41d9c2a2;
      }
LAB_41d9c56a:
      pbVar19 = pbVar19 + -1;
      uVar23 = (uint)*pbVar19;
      if (pcStack_108 != (char *)0x10) goto LAB_41d9c53a;
LAB_41d9c576:
      uVar23 = ((*(ushort *)(*(int *)(iVar14 + 0x34) + uVar23 * 2) ^ 0x1000) & 0x1fff) >> 0xc;
    } while( true );
  }
  if (param_2 != (int *)0x0) goto LAB_41d9bdea;
LAB_41d9bdf4:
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
      pbVar8 = pbVar16 + 1;
      bVar5 = pbVar16[1];
      for (pbVar20 = pbVar19; *pbVar20 == bVar5; pbVar20 = pbVar20 + 1) {
        pbVar8 = pbVar8 + 1;
        bVar5 = *pbVar8;
        if (bVar5 == 0) goto LAB_41d9be7c;
      }
    }
LAB_41d9be7c:
    iVar15 = 0;
    pbVar28 = pbVar28 + (int)(pbVar30 + sVar6);
    if (pcStack_108 == (char *)0x10) {
      if (uStack_c0._4_4_ + 0x80000000 >> 2 == 0 &&
          (byte *)((uint)(byte *)uStack_c0 >> 2 | uStack_c0._4_4_ << 0x1e) < pbVar30)
      goto LAB_41d9d2f8;
      pbVar16 = (byte *)((int)pbVar30 * 4);
      iVar15 = (uint)CARRY4((uint)pbVar30,(uint)pbVar30) * 2 +
               (uint)CARRY4((int)pbVar30 * 2,(int)pbVar30 * 2);
    }
    else {
      pbVar16 = pbVar30;
      if (uStack_c0._4_4_ == -0x80000000 && (byte *)uStack_c0 < pbVar30) {
LAB_41d9d2f8:
                    /* WARNING: Subroutine does not return */
        __assert_fail("lead_zero <= (base == 16 ? ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN) / 4 : ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN))"
                      ,"strtod_l.c",0x431,"____strtof_l_internal");
      }
    }
    pbVar18 = pbVar18 + -(int)pbVar30;
    uStack_c0 = CONCAT44((uStack_c0._4_4_ - iVar15) - (uint)((byte *)uStack_c0 < pbVar16),
                         (int)(byte *)uStack_c0 - (int)pbVar16);
  }
  if (pcStack_108 == (char *)0x10) {
    iVar15 = *(int *)(iVar14 + 0x34);
    uVar7 = (uint)*pbVar28;
    uVar2 = *(ushort *)(iVar15 + uVar7 * 2);
    while (-1 < (int)((uint)uVar2 << 0x13)) {
      pbVar28 = pbVar28 + 1;
      uVar7 = (uint)*pbVar28;
      uVar2 = *(ushort *)(iVar15 + uVar7 * 2);
    }
    while (uVar7 == 0x30) {
      pbVar28 = pbVar28 + 1;
      uVar7 = (uint)*pbVar28;
    }
    uVar11 = uVar7 - 0x30;
    if (9 < uVar11) {
      uVar11 = *(int *)(*(int *)(iVar14 + 0x38) + uVar7 * 4) - 0x57;
    }
    pbVar28 = pbVar28 + 1;
    uVar7 = *(uint *)(&DAT_41e3e3f8 + uVar11 * 4);
    if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("bits != 0","strtod_l.c",0x44c,"____strtof_l_internal");
    }
    pcStack_c4 = (char *)(uVar11 << (0x18 - uVar7 & 0xff));
    iVar26 = 0x17 - uVar7;
    if ((-1 < uStack_c0) &&
       (uVar11 = (-(int)(byte *)uStack_c0 - 1U) - uVar7, uVar17 = uVar11 + 1,
       iVar34 = (((0x7fffffff - uStack_c0._4_4_) - ((int)uVar7 >> 0x1f)) -
                (uint)(-(int)(byte *)uStack_c0 - 1U < uVar7)) + (uint)(0xfffffffe < uVar11),
       uVar11 = iVar34 >> 0x1f & 3, iVar34 = iVar34 + (uint)CARRY4(uVar11,uVar17),
       iVar34 >> 2 == 0 && (byte *)(uVar11 + uVar17 >> 2 | iVar34 * 0x40000000) < ppcStack_fc)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no <= (uintmax_t) (exponent < 0 ? (INTMAX_MAX - bits + 1) / 4 : (INTMAX_MAX - exponent - bits + 1) / 4)"
                    ,"strtod_l.c",0x45f,"____strtof_l_internal");
    }
    pbVar16 = (byte *)((int)ppcStack_fc + -1);
    uVar7 = uVar7 - 1;
    uVar11 = (int)pbVar16 * 4 + uVar7;
    iVar34 = (int)(byte *)uStack_c0 + uVar11;
    iVar32 = uStack_c0._4_4_ +
             (((ppcStack_fc != (char **)0x0) - 1) * 2 + (uint)CARRY4((uint)pbVar16,(uint)pbVar16)) *
             2 + (uint)CARRY4((int)pbVar16 * 2,(int)pbVar16 * 2) +
             ((int)uVar7 >> 0x1f) + (uint)CARRY4((int)pbVar16 * 4,uVar7) +
             (uint)CARRY4((uint)(byte *)uStack_c0,uVar11);
    pbVar18 = pbVar18 + -1;
    uStack_c0 = CONCAT44(iVar32,iVar34);
    if (pbVar18 != (byte *)0x0) {
      bVar38 = false;
      pcVar29 = pcStack_c4;
      do {
        uVar7 = (uint)*pbVar28;
        pbVar16 = pbVar28;
        if (-1 < (int)((uint)*(ushort *)(iVar15 + uVar7 * 2) << 0x13)) {
          pbVar16 = pbVar28 + sVar6;
          uVar7 = (uint)*pbVar16;
        }
        uVar11 = uVar7 - 0x30;
        if (9 < uVar11) {
          uVar11 = *(int *)(*(int *)(iVar14 + 0x38) + uVar7 * 4) - 0x57;
        }
        pbVar28 = pbVar16 + 1;
        if (iVar26 < 3) {
          if (!bVar38) {
            pcVar29 = pcStack_c4;
          }
          pcStack_c4 = (char *)(uVar11 >> (3U - iVar26 & 0xff) | (uint)pcVar29);
          if (pbVar18 != (byte *)0x1) goto LAB_41d9c4e8;
          uVar22 = 0;
          goto LAB_41d9c4f2;
        }
        uVar7 = iVar26 - 3;
        pbVar18 = pbVar18 + -1;
        iVar26 = iVar26 + -4;
        pcVar29 = (char *)((uint)pcVar29 | uVar11 << (uVar7 & 0xff));
        bVar38 = true;
      } while (pbVar18 != (byte *)0x0);
      pcStack_c4 = pcVar29;
    }
    fVar41 = (float)FUN_41d9b434(&pcStack_c4,0,iVar34,iVar32,uVar13,0,0,0);
    return fVar41;
  }
  if (uStack_c0 < 0) {
    uVar7 = -(int)ppcStack_fc;
    iVar14 = -(uint)(ppcStack_fc != (char **)0x0);
    if ((int)((iVar14 - uStack_c0._4_4_) - (uint)(uVar7 < (byte *)uStack_c0)) < 0 !=
        (SBORROW4(iVar14,uStack_c0._4_4_) !=
        SBORROW4(iVar14 - uStack_c0._4_4_,(uint)(uVar7 < (byte *)uStack_c0)))) goto LAB_41d9c290;
  }
  else {
    uVar7 = (int)pbVar18 - (int)ppcStack_fc;
    uVar11 = (uint)(pbVar18 < ppcStack_fc);
    iVar14 = -uVar11;
    if ((int)((uStack_c0._4_4_ + uVar11) - (uint)((byte *)uStack_c0 < uVar7)) < 0 !=
        (SBORROW4(uStack_c0._4_4_,-uVar11) !=
        SBORROW4(uStack_c0._4_4_ + uVar11,(uint)((byte *)uStack_c0 < uVar7)))) {
LAB_41d9c290:
      uVar7 = (uint)(byte *)uStack_c0;
      iVar14 = uStack_c0._4_4_;
    }
  }
  bVar38 = (byte *)uStack_c0 < uVar7;
  uStack_c0._0_4_ = (byte *)((int)(byte *)uStack_c0 - uVar7);
  uStack_c0._4_4_ = (uStack_c0._4_4_ - iVar14) - (uint)bVar38;
  pbVar16 = (byte *)((int)ppcStack_fc + uVar7);
  iVar14 = -(uint)((byte *)0x27 < pbVar16);
  bVar38 = 0x27U - (int)pbVar16 < (byte *)uStack_c0;
  uVar42 = VectorShiftRight(CONCAT44(pbVar16,pbVar16),0x20);
  if ((int)((iVar14 - uStack_c0._4_4_) - (uint)bVar38) < 0 !=
      (SBORROW4(iVar14,uStack_c0._4_4_) != SBORROW4(iVar14 - uStack_c0._4_4_,(uint)bVar38))) {
    iVar14 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    fVar41 = -3.4028235e+38;
    if (uVar13 == 0) {
      fVar41 = 3.4028235e+38;
    }
    *(undefined4 *)((undefined *)0x8 + iVar14) = 0x22;
    return fVar41 * 3.4028235e+38;
  }
  if ((int)((uStack_c0._4_4_ + 1) - (uint)((byte *)uStack_c0 < 0xffffffd3U)) < 0 !=
      (SBORROW4(uStack_c0._4_4_,-1) !=
      SBORROW4(uStack_c0._4_4_ + 1,(uint)((byte *)uStack_c0 < 0xffffffd3U)))) {
    iVar14 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    fVar41 = -1.1754944e-38;
    if (uVar13 == 0) {
      fVar41 = 1.1754944e-38;
    }
    *(undefined4 *)((undefined *)0x8 + iVar14) = 0x22;
    return fVar41 * 1.1754944e-38;
  }
  uVar7 = 0;
  if (pbVar16 != (byte *)0x0) {
    pbVar28 = (byte *)FUN_41d9b6c8(pbVar28,pbVar16,apcStack_b8,&iStack_c8,&uStack_c0,sVar6,
                                   pbStack_ec);
    if ((int)uStack_c0._4_4_ < (int)(uint)((byte *)uStack_c0 == (byte *)0x0)) {
      iVar14 = iStack_c8;
    }
    else {
      uVar7 = 1;
      puVar31 = &DAT_41e3e550;
      iVar14 = iStack_c8;
      ppcStack_fc = apcStack_70;
      ppcStack_f0 = apcStack_b8;
      while( true ) {
        while( true ) {
          ppcVar21 = ppcStack_f0;
          if (!((uVar7 & (uint)(byte *)uStack_c0) == 0 &&
               ((int)uVar7 >> 0x1f & uStack_c0._4_4_) == 0)) break;
          puVar31 = puVar31 + 4;
          uVar7 = uVar7 << 1;
        }
        uStack_c0._0_4_ = (byte *)(uVar7 ^ (uint)(byte *)uStack_c0);
        uStack_c0._4_4_ = (int)uVar7 >> 0x1f ^ uStack_c0._4_4_;
        iVar15 = puVar31[-3] + -2;
        if (iVar14 < iVar15) {
          iVar14 = FUN_41da24e8(ppcStack_fc,&DAT_41e3e5f0 + (puVar31[-4] + 2) * 4,iVar15,ppcStack_f0
                                ,iVar14);
        }
        else {
          iVar14 = FUN_41da24e8(ppcStack_fc,ppcStack_f0,iVar14,&DAT_41e3e5f0 + (puVar31[-4] + 2) * 4
                                ,iVar15);
        }
        iStack_c8 = iStack_c8 + iVar15;
        if (iVar14 == 0) {
          iStack_c8 = iStack_c8 + -1;
        }
        iVar14 = iStack_c8;
        uVar7 = uVar7 << 1;
        puVar31 = puVar31 + 4;
        if ((byte *)uStack_c0 == (byte *)0x0 && uStack_c0._4_4_ == 0) break;
        ppcStack_f0 = ppcStack_fc;
        ppcStack_fc = ppcVar21;
      }
      if (ppcStack_fc == apcStack_70) {
        memcpy(apcStack_b8,ppcStack_fc,iStack_c8 << 2);
      }
    }
    uVar7 = iVar14 * 0x20 - LZCOUNT(apcStack_b8[iVar14 + -1]);
    if (0x80 < (int)uVar7) {
      iVar14 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      fVar41 = -3.4028235e+38;
      if (uVar13 == 0) {
        fVar41 = 3.4028235e+38;
      }
      *(undefined4 *)((undefined *)0x8 + iVar14) = 0x22;
      return fVar41 * 3.4028235e+38;
    }
    if (0x18 < (int)uVar7) {
      iVar15 = (int)(uVar7 - 0x18) >> 5;
      uVar11 = uVar7 - 0x18 & 0x1f;
      if (uVar11 == 0) {
        iVar26 = 0x1f;
        pcStack_c4 = apcStack_b8[iVar15];
        pcVar29 = apcStack_b8[iVar15 + -1];
        iVar15 = iVar15 + -1;
      }
      else {
        iVar26 = uVar11 - 1;
        if (iVar15 < iVar14 + -1) {
          pcVar29 = apcStack_b8[iVar15];
          pcStack_c4 = (char *)((int)apcStack_b8[iVar15 + 1] << (0x20 - uVar11 & 0xff) |
                               (uint)pcVar29 >> uVar11);
        }
        else {
          pcVar29 = apcStack_b8[iVar15];
          pcStack_c4 = (char *)((uint)pcVar29 >> uVar11);
        }
      }
      if (apcStack_b8[0] == (char *)0x0) {
        ppcVar21 = apcStack_b8;
        iVar14 = 0;
        do {
          ppcVar21 = ppcVar21 + 1;
          iVar14 = iVar14 + 1;
        } while (*ppcVar21 == (char *)0x0);
      }
      else {
        iVar14 = 0;
      }
      fVar41 = (float)FUN_41d9b434(&pcStack_c4,uVar13,uVar7 - 1,(int)(uVar7 - 1) >> 0x1f,uVar13,
                                   pcVar29,iVar26,pbVar16 < pbVar18 || iVar14 < iVar15);
      return fVar41;
    }
    if (pbVar18 == pbVar16) {
      uVar7 = uVar7 - 1;
      uVar11 = uVar7 & 0x1f;
      if (-1 < (int)-uVar7) {
        uVar11 = -(-uVar7 & 0x1f);
      }
      if (uVar11 == 0x17) {
        iVar15 = -iVar14;
        memcpy(apcStack_b8 + iVar15 + -2,apcStack_b8,iVar14 << 2);
      }
      else {
        FUN_41da2000(apcStack_b8 + (-2 - iVar14),apcStack_b8,iVar14,0x17 - uVar11);
        iVar15 = -iStack_c8;
      }
      if (0 < iVar15 + 1) {
        pcStack_c4 = (char *)0x0;
      }
      fVar41 = (float)FUN_41d9b434(&pcStack_c4,0,uVar7,(int)uVar7 >> 0x1f,uVar13,0,0,0);
      return fVar41;
    }
    memcpy(&pcStack_c4,apcStack_b8,iVar14 << 2);
  }
  uVar11 = (uint)(byte *)uStack_c0;
  if ((pbVar18 <= pbVar16) ||
     (uStack_c0._4_4_ + (0xffffffd2 < (byte *)uStack_c0) != 0 ||
      0x2d < (int)(byte *)uStack_c0 + 0x2dU)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("dig_no > int_no && exponent <= 0 && exponent >= MIN_10_EXP - (DIG + 2)",
                  "strtod_l.c",0x54e,"____strtof_l_internal");
  }
  if ((int)uVar7 < 1) {
    if ((pbVar16 != (byte *)0x0) || (*pbVar28 == 0x30)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no == 0 && *startp != L_(\'0\')","strtod_l.c",0x560,"____strtof_l_internal"
                   );
    }
    uVar17 = 1 - (int)(byte *)uStack_c0;
    iVar14 = FUN_41e2f6a8(uVar17 * 10,
                          ((-(uint)(1 < (byte *)uStack_c0) - uStack_c0._4_4_) * 5 +
                           (uint)CARRY4(uVar17,uVar17) * 2 + (uint)CARRY4(uVar17 * 2,uVar17 * 2) +
                          (uint)CARRY4(uVar17 * 4,uVar17)) * 2 + (uint)CARRY4(uVar17 * 5,uVar17 * 5)
                          ,3,0);
    if (iVar14 + 0x19 < 0x98) {
      ppcStack_fc = (char **)(uVar11 + iVar14 + 0x19);
    }
    else {
      ppcStack_fc = (char **)(uVar11 + 0x97);
    }
    if ((int)ppcStack_fc < 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("need_frac_digits > 0","strtod_l.c",0x575,"____strtof_l_internal");
    }
  }
  else {
    if (pbVar16 == (byte *)0x0 || ((byte *)uStack_c0 != (byte *)0x0 || uStack_c0._4_4_ != 0)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no > 0 && exponent == 0","strtod_l.c",0x55a,"____strtof_l_internal");
    }
    uVar11 = 0;
    ppcStack_fc = (char **)(0x19 - uVar7);
  }
  iVar15 = (int)ppcStack_fc >> 0x1f;
  uStack_f8._0_4_ = (byte *)uVar42;
  uStack_f8._4_4_ = (int)((ulonglong)uVar42 >> 0x20);
  iVar14 = -(uint)(pbVar18 < (byte *)uStack_f8) - uStack_f8._4_4_;
  bVar38 = (uint)((int)pbVar18 - (int)(byte *)uStack_f8) < ppcStack_fc;
  if ((int)((iVar14 - iVar15) - (uint)bVar38) < 0 !=
      (SBORROW4(iVar14,iVar15) != SBORROW4(iVar14 - iVar15,(uint)bVar38))) {
    ppcStack_fc = (char **)((int)pbVar18 - (int)pbVar16);
    iVar15 = (int)ppcStack_fc >> 0x1f;
  }
  bVar38 = (int)(uint)((byte *)uStack_f8 + (int)ppcStack_fc < pbVar18) <=
           (int)(uStack_f8._4_4_ + iVar15 + (uint)CARRY4((uint)(byte *)uStack_f8,(uint)ppcStack_fc))
  ;
  if (bVar38) {
    ppcStack_fc = (char **)((int)pbVar18 - (int)pbVar16);
  }
  bVar38 = !bVar38;
  uVar11 = (int)ppcStack_fc - uVar11;
  puVar31 = &DAT_41e3e550;
  uVar17 = 1;
  iVar14 = 0;
  ppcVar21 = apcStack_b8;
  ppcVar12 = apcStack_70;
  do {
    while( true ) {
      ppcVar25 = ppcVar21;
      ppcVar21 = ppcVar25;
      if ((uVar17 & uVar11) != 0) break;
LAB_41d9c00c:
      uVar17 = uVar17 << 1;
      puVar31 = puVar31 + 4;
      if (uVar11 == 0) goto LAB_41d9c064;
    }
    uVar11 = uVar11 ^ uVar17;
    if (iVar14 == 0) {
      iVar14 = puVar31[-3] + -2;
      memcpy(ppcVar12,&DAT_41e3e5f0 + (puVar31[-4] + 2) * 4,iVar14 * 4);
      goto LAB_41d9c00c;
    }
    iVar15 = FUN_41da24e8(ppcVar25,&DAT_41e3e5f0 + (puVar31[-4] + 2) * 4,puVar31[-3] + -2,ppcVar12,
                          iVar14);
    iVar14 = iVar14 + puVar31[-3] + -2;
    if (iVar15 != 0) {
      ppcVar21 = ppcVar12;
      ppcVar12 = ppcVar25;
      goto LAB_41d9c00c;
    }
    iVar14 = iVar14 + -1;
    uVar17 = uVar17 << 1;
    puVar31 = puVar31 + 4;
    ppcVar21 = ppcVar12;
    ppcVar12 = ppcVar25;
  } while (uVar11 != 0);
LAB_41d9c064:
  pcVar29 = (char *)0x0;
  if (ppcVar12 == apcStack_b8) {
    memcpy(apcStack_70,apcStack_b8,iVar14 << 2);
  }
  iVar15 = iVar14 + -1;
  FUN_41d9b6c8(pbVar28,ppcStack_fc,apcStack_b8,&iStack_c8,&uStack_c0,sVar6,pbStack_ec);
  iVar26 = LZCOUNT(apcStack_70[iVar15]);
  if (iVar26 != 0) {
    FUN_41da2000(apcStack_70,apcStack_70,iVar14,iVar26);
    pcVar27 = (char *)FUN_41da2000(apcStack_b8,apcStack_b8,iStack_c8,iVar26);
    if (pcVar27 != (char *)0x0) {
      apcStack_b8[iStack_c8] = pcVar27;
      iStack_c8 = iStack_c8 + 1;
    }
  }
  uStack_f8 = VectorShiftRight(CONCAT44(uVar7,uVar7),0x20);
  uStack_c0._4_4_ = (int)uVar7 >> 0x1f;
  uStack_c0._0_4_ = (byte *)uVar7;
  if (iVar14 == 1) {
    bVar37 = iStack_c8 == 1 && apcStack_b8[0] < apcStack_70[0];
    if (iStack_c8 != 1 || apcStack_b8[0] >= apcStack_70[0]) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("numsize == 1 && n < d","strtod_l.c",0x5d9,"____strtof_l_internal");
    }
    bVar4 = false;
    pcVar29 = apcStack_b8[0];
    pcVar27 = pcStack_c4;
    bVar40 = false;
    do {
      uVar42 = FUN_41e2f064(pcVar29,(uint)apcStack_70[0] >> 0x10);
      iVar15 = (int)((ulonglong)uVar42 >> 0x20);
      iVar14 = (int)uVar42;
      pcVar33 = (char *)(iVar15 * 0x10000);
      pcVar29 = (char *)(((uint)apcStack_70[0] & 0xffff) * iVar14);
      if ((char *)(iVar15 * 0x10000) < pcVar29) {
        bVar39 = CARRY4((uint)apcStack_70[0],(uint)pcVar33);
        pcVar33 = apcStack_70[0] + (int)pcVar33;
        if (pcVar33 < pcVar29 && !bVar39) {
          iVar14 = iVar14 + -2;
          pcVar33 = pcVar33 + (int)apcStack_70[0];
        }
        else {
          iVar14 = iVar14 + -1;
        }
      }
      uVar42 = FUN_41e2f064((int)pcVar33 - (int)pcVar29,(uint)apcStack_70[0] >> 0x10);
      iVar15 = (int)((ulonglong)uVar42 >> 0x20);
      uVar11 = (uint)uVar42;
      pcVar33 = (char *)(((uint)apcStack_70[0] & 0xffff) * uVar11);
      pcVar29 = (char *)(iVar15 * 0x10000);
      if ((char *)(iVar15 * 0x10000) < pcVar33) {
        bVar39 = CARRY4((uint)apcStack_70[0],(uint)pcVar29);
        pcVar29 = apcStack_70[0] + (int)pcVar29;
        if (pcVar29 < pcVar33 && !bVar39) {
          uVar11 = uVar11 - 2;
          pcVar29 = pcVar29 + (int)apcStack_70[0];
        }
        else {
          uVar11 = uVar11 - 1;
        }
      }
      pcVar29 = pcVar29 + -(int)pcVar33;
      pcVar33 = (char *)(uVar11 | iVar14 << 0x10);
      if (uVar7 == 0) {
        bVar4 = bVar37;
        if (pcVar33 == (char *)0x0) {
          uStack_f8 = CONCAT44(uStack_f8._4_4_ + -1 + (uint)(0x1f < (byte *)uStack_f8),
                               (int)(byte *)uStack_f8 - 0x20);
        }
        else {
          uVar17 = LZCOUNT(pcVar33);
          uVar7 = 0x20 - uVar17;
          uVar11 = (int)(byte *)uStack_f8 - uVar17;
          uStack_f8._4_4_ = uStack_f8._4_4_ - (uint)((byte *)uStack_f8 < uVar17);
          uStack_f8 = CONCAT44(uStack_f8._4_4_,uVar11);
          if (0x18 < (int)uVar7) goto code_r0x41d9cb26;
        }
      }
      else {
        if (-8 < (int)uVar7) {
          if (bVar40) {
            pcStack_c4 = pcVar27;
          }
          if (bVar4) {
            uStack_c0._0_4_ = (byte *)uStack_f8;
            uStack_c0._4_4_ = uStack_f8._4_4_;
          }
          iVar14 = 0x18 - uVar7;
          if (iVar14 != 0) {
            FUN_41da2000(&pcStack_c4,&pcStack_c4,1,iVar14);
            pcStack_c4 = (char *)((uint)pcVar33 >> (0x20U - iVar14 & 0xff) | (uint)pcStack_c4);
          }
          uStack_f8 = CONCAT44(uStack_c0._4_4_,(byte *)uStack_c0);
          goto LAB_41d9cb44;
        }
        uVar7 = uVar7 + 0x20;
      }
      pcVar27 = pcVar33;
      bVar40 = bVar37;
    } while( true );
  }
  if (iVar14 != 2) {
    pcVar33 = apcStack_70[iVar14 + -2];
    pcVar27 = apcStack_70[iVar15];
    iVar26 = FUN_41da15b8(apcStack_b8,apcStack_70 + (iVar14 - iStack_c8));
    if (0 < iVar26) {
      apcStack_b8[iStack_c8] = (char *)0x0;
      iStack_c8 = iStack_c8 + 1;
    }
    if (iStack_c8 < iVar14) {
      iVar26 = iVar14 - iStack_c8;
      if ((int)uVar7 < 1) {
        bVar37 = (byte *)uStack_c0 < (uint)(iVar26 * 0x20);
        uStack_c0._0_4_ = (byte *)((int)(byte *)uStack_c0 + iVar26 * -0x20);
        uStack_c0._4_4_ = (uStack_c0._4_4_ - (iVar26 * 0x20 >> 0x1f)) - (uint)bVar37;
      }
      else {
        pcVar29 = (char *)(0x18 - uVar7);
        uVar7 = uVar7 + iVar26 * 0x20;
        if (pcVar29 != (char *)0x0) {
          FUN_41da2000(&pcStack_c4,&pcStack_c4,1,pcVar29);
        }
      }
      if (0 < iStack_c8) {
        ppcVar21 = apcStack_b8 + iStack_c8;
        ppcVar12 = apcStack_b8 + iVar26 + iStack_c8 + 1;
        do {
          ppcVar21 = ppcVar21 + -1;
          ppcVar12 = ppcVar12 + -1;
          *ppcVar12 = *ppcVar21;
        } while (apcStack_b8 != ppcVar21);
      }
      ppcVar21 = (char **)((int)&uStack_c0 + 4);
      do {
        ppcVar21 = ppcVar21 + 1;
        *ppcVar21 = (char *)0x0;
      } while (apcStack_b8 + iVar26 != ppcVar21);
      pcVar9 = apcStack_b8[iVar14];
      apcStack_70[iVar14] = (char *)0x0;
      if (0x18 < (int)uVar7) {
        iVar15 = 0x1f - (int)pcVar29;
        pcVar29 = (char *)0x0;
LAB_41d9c23c:
        if (-1 < iVar14) {
          ppcVar21 = apcStack_b8 + iVar14 + 1;
          do {
            ppcVar21 = ppcVar21 + -1;
            if (*ppcVar21 != (char *)0x0) break;
            bVar37 = iVar14 != 0;
            iVar14 = iVar14 + -1;
          } while (bVar37);
        }
        fVar41 = (float)FUN_41d9b434(&pcStack_c4,uVar13,(int)(byte *)uStack_c0 - 1,
                                     uStack_c0._4_4_ + -1 + (uint)((byte *)uStack_c0 != (byte *)0x0)
                                     ,uVar13,pcVar29,iVar15,-1 < iVar14 || bVar38);
        return fVar41;
      }
    }
    else {
      if (iVar14 != iStack_c8) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("numsize == densize","strtod_l.c",0x6ac,"____strtof_l_internal");
      }
      if (0 < iVar14) {
        ppcVar21 = apcStack_b8 + iVar14;
        do {
          ppcVar12 = ppcVar21 + -1;
          *ppcVar21 = ppcVar21[-1];
          ppcVar21 = ppcVar12;
        } while (apcStack_b8 != ppcVar12);
      }
      apcStack_b8[0] = (char *)0x0;
      apcStack_70[iVar14] = (char *)0x0;
      pcVar9 = apcStack_b8[iVar14];
    }
LAB_41d9c19a:
    if (pcVar27 == pcVar9) {
      pcVar9 = (char *)0xffffffff;
      goto LAB_41d9c1a6;
    }
LAB_41d9c72c:
    uVar42 = FUN_41e2f064(pcVar9,(uint)pcVar27 >> 0x10);
    iVar26 = (int)uVar42;
    pcVar10 = apcStack_b8[iVar15];
    pcVar29 = (char *)(iVar26 * ((uint)pcVar27 & 0xffff));
    pcVar9 = (char *)((uint)pcVar10 >> 0x10 | (int)((ulonglong)uVar42 >> 0x20) << 0x10);
    if (pcVar9 < pcVar29) {
      bVar37 = CARRY4((uint)pcVar27,(uint)pcVar9);
      pcVar9 = pcVar27 + (int)pcVar9;
      if (pcVar9 < pcVar29 && !bVar37) {
        iVar26 = iVar26 + -2;
        pcVar9 = pcVar9 + (int)pcVar27;
      }
      else {
        iVar26 = iVar26 + -1;
      }
    }
    uVar42 = FUN_41e2f064((int)pcVar9 - (int)pcVar29,(uint)pcVar27 >> 0x10);
    uVar11 = (uint)uVar42;
    pcVar35 = (char *)(uVar11 * ((uint)pcVar27 & 0xffff));
    pcVar29 = (char *)((uint)pcVar10 & 0xffff | (int)((ulonglong)uVar42 >> 0x20) << 0x10);
    if (pcVar29 < pcVar35) {
      bVar37 = CARRY4((uint)pcVar27,(uint)pcVar29);
      pcVar29 = pcVar27 + (int)pcVar29;
      if (pcVar29 < pcVar35 && !bVar37) {
        uVar11 = uVar11 - 2;
        pcVar29 = pcVar29 + (int)pcVar27;
      }
      else {
        uVar11 = uVar11 - 1;
      }
    }
    pcVar9 = (char *)(uVar11 | iVar26 << 0x10);
    pcVar29 = pcVar29 + -(int)pcVar35;
    lVar43 = ZEXT48(pcVar33) * ZEXT48(pcVar9);
    while( true ) {
      pcVar10 = (char *)((ulonglong)lVar43 >> 0x20);
      pcVar35 = (char *)lVar43;
      if ((pcVar10 <= pcVar29) && ((pcVar10 != pcVar29 || (pcVar35 <= apcStack_b8[iVar14 + -2]))))
      break;
      bVar37 = CARRY4((uint)pcVar29,(uint)pcVar27);
      pcVar29 = pcVar29 + (int)pcVar27;
      pcVar9 = pcVar9 + -1;
      if (bVar37) break;
      if (pcVar35 < pcVar33) {
        pcVar10 = pcVar10 + -1;
      }
      lVar43 = CONCAT44(pcVar10,(int)pcVar35 - (int)pcVar33);
    }
LAB_41d9c1a6:
    do {
      pcVar10 = (char *)FUN_41da2e40(apcStack_b8,apcStack_70,iVar14 + 1,pcVar9);
      pcVar29 = pcVar9;
      if (apcStack_b8[iVar14] != pcVar10) {
        iVar26 = FUN_41da1510(apcStack_b8,apcStack_b8,apcStack_70,iVar14);
        if (iVar26 == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("cy != 0","strtod_l.c",0x6d6,"____strtof_l_internal");
        }
        pcVar29 = pcVar9 + -1;
      }
      pcVar9 = apcStack_b8[iVar15];
      apcStack_b8[iVar14] = pcVar9;
      if (0 < iVar15) {
        ppcVar21 = apcStack_b8 + iVar14 + 0x3fffffff;
        do {
          ppcVar12 = ppcVar21 + -1;
          *ppcVar21 = *ppcVar12;
          ppcVar21 = ppcVar12;
        } while (apcStack_b8 != ppcVar12);
      }
      apcStack_b8[0] = (char *)0x0;
      if (uVar7 == 0) {
        if (pcVar29 == (char *)0x0) {
          bVar37 = 0x1f < (byte *)uStack_c0;
          uStack_c0._0_4_ = (byte *)((int)(byte *)uStack_c0 - 0x20);
          uStack_c0._4_4_ = uStack_c0._4_4_ + -1 + (uint)bVar37;
          pcStack_c4 = (char *)0x0;
          goto LAB_41d9c19a;
        }
        uVar11 = LZCOUNT(pcVar29);
        uVar7 = 0x20 - uVar11;
        bVar37 = (byte *)uStack_c0 < uVar11;
        uStack_c0._0_4_ = (byte *)((int)(byte *)uStack_c0 - uVar11);
        uStack_c0._4_4_ = uStack_c0._4_4_ - bVar37;
        if (0x18 < (int)uVar7) {
          iVar15 = 7 - uVar11;
          pcStack_c4 = (char *)((uint)pcVar29 >> (8 - uVar11 & 0xff));
          goto LAB_41d9c23c;
        }
        pcStack_c4 = pcVar29;
        goto LAB_41d9c19a;
      }
      if (-8 < (int)uVar7) {
        iVar26 = 0x18 - uVar7;
        if (iVar26 == 0) {
          iVar15 = 0x1f;
        }
        else {
          FUN_41da2000(&pcStack_c4,&pcStack_c4,1,iVar26);
          iVar15 = 0x1f - iVar26;
          pcStack_c4 = (char *)((uint)pcStack_c4 | (uint)pcVar29 >> (0x20U - iVar26 & 0xff));
        }
        goto LAB_41d9c23c;
      }
      uVar7 = uVar7 + 0x20;
      pcStack_c4 = pcVar29;
      if (pcVar27 != pcVar9) goto LAB_41d9c72c;
      pcVar9 = (char *)0xffffffff;
    } while( true );
  }
  if (iStack_c8 < 2) {
    if (apcStack_b8[0] < apcStack_70[1]) {
      pcVar27 = apcStack_b8[0];
      if (0 < (int)uVar7) {
        if (uVar7 != 0x18) {
          FUN_41da2000(&pcStack_c4,&pcStack_c4,1);
          uStack_f8 = CONCAT44(uStack_c0._4_4_,(byte *)uStack_c0);
          pcVar27 = apcStack_b8[0];
        }
        uVar7 = uVar7 + 7;
        pcVar33 = (char *)0x0;
LAB_41d9cc62:
        uVar11 = uVar7;
        if ((bVar38 || pcVar29 != (char *)0x0) || pcVar27 != (char *)0x0) {
          uVar11 = 1;
        }
        if ((!bVar38 && pcVar29 == (char *)0x0) && pcVar27 == (char *)0x0) {
          uVar11 = 0;
        }
LAB_41d9cb5c:
        fVar41 = (float)FUN_41d9b434(&pcStack_c4,uVar11,(int)(byte *)uStack_f8 + -1,
                                     uStack_f8._4_4_ + -1 + (uint)((byte *)uStack_f8 != (byte *)0x0)
                                     ,uVar13,pcVar33,uVar7,uVar11);
        return fVar41;
      }
      uStack_c0._4_4_ = uStack_c0._4_4_ + -1 + (uint)(0x1f < uVar7);
      uStack_f8 = CONCAT44(uStack_c0._4_4_,uVar7 - 0x20);
      pcVar29 = (char *)0x0;
      uStack_c0._0_4_ = (byte *)(uVar7 - 0x20);
    }
    else {
      pcVar27 = (char *)0x0;
      pcVar29 = apcStack_b8[0];
    }
  }
  else {
    pcVar27 = apcStack_b8[1];
    pcVar29 = apcStack_b8[0];
  }
  bVar4 = false;
  pcStack_108 = pcStack_c4;
  bVar37 = false;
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
        lVar43 = CONCAT44(pcVar29,-(int)apcStack_70[0]);
        pcVar33 = (char *)0xffffffff;
        goto LAB_41d9cdd4;
      }
      pcVar27 = pcVar27 + -(int)apcStack_70[0];
      pcVar29 = apcStack_70[0];
      if (uVar7 == 0) {
        if (bVar4) {
          uStack_c0._0_4_ = (byte *)uStack_f8;
          uStack_c0._4_4_ = uStack_f8._4_4_;
        }
        uVar7 = 7;
        pcVar33 = (char *)0xffffffff;
        uStack_f8 = CONCAT44(uStack_c0._4_4_,(byte *)uStack_c0);
        pcStack_c4 = (char *)0xffffff;
        goto LAB_41d9cc62;
      }
      pcVar33 = (char *)0xffffffff;
LAB_41d9ce2a:
      if (-8 < (int)uVar7) goto LAB_41d9ce36;
      uVar7 = uVar7 + 0x20;
      pcStack_108 = pcVar33;
    }
    else {
      uVar42 = FUN_41e2f064(pcVar27,(uint)apcStack_70[1] >> 0x10);
      iVar14 = (int)uVar42;
      pcVar33 = (char *)((uint)pcVar29 >> 0x10 | (int)((ulonglong)uVar42 >> 0x20) << 0x10);
      pcVar27 = (char *)(iVar14 * ((uint)apcStack_70[1] & 0xffff));
      if (pcVar33 < pcVar27) {
        bVar40 = CARRY4((uint)apcStack_70[1],(uint)pcVar33);
        pcVar33 = apcStack_70[1] + (int)pcVar33;
        if (pcVar33 < pcVar27 && !bVar40) {
          iVar14 = iVar14 + -2;
          pcVar33 = pcVar33 + (int)apcStack_70[1];
        }
        else {
          iVar14 = iVar14 + -1;
        }
      }
      uVar42 = FUN_41e2f064((int)pcVar33 - (int)pcVar27,(uint)apcStack_70[1] >> 0x10);
      uVar11 = (uint)uVar42;
      pcVar9 = (char *)(uVar11 * ((uint)apcStack_70[1] & 0xffff));
      pcVar27 = (char *)((uint)pcVar29 & 0xffff | (int)((ulonglong)uVar42 >> 0x20) << 0x10);
      if (pcVar27 < pcVar9) {
        bVar40 = CARRY4((uint)apcStack_70[1],(uint)pcVar27);
        pcVar27 = apcStack_70[1] + (int)pcVar27;
        if (pcVar27 < pcVar9 && !bVar40) {
          uVar11 = uVar11 - 2;
          pcVar27 = pcVar27 + (int)apcStack_70[1];
        }
        else {
          uVar11 = uVar11 - 1;
        }
      }
      pcVar33 = (char *)(uVar11 | iVar14 << 0x10);
      pcVar27 = pcVar27 + -(int)pcVar9;
      lVar43 = ZEXT48(apcStack_70[0]) * ZEXT48(pcVar33);
LAB_41d9cdd4:
      do {
        pcVar9 = (char *)((ulonglong)lVar43 >> 0x20);
        pcVar29 = (char *)lVar43;
        if ((pcVar9 <= pcVar27) && (pcVar29 == (char *)0x0 || pcVar9 != pcVar27)) break;
        lVar43 = CONCAT44((int)pcVar9 - (uint)(pcVar29 < apcStack_70[0]),
                          (int)pcVar29 - (int)apcStack_70[0]);
        bVar40 = CARRY4((uint)pcVar27,(uint)apcStack_70[1]);
        pcVar27 = pcVar27 + (int)apcStack_70[1];
        pcVar33 = pcVar33 + -1;
      } while (!bVar40);
      pcVar29 = (char *)-(int)lVar43;
      pcVar27 = pcVar27 + (-(uint)((int)lVar43 != 0) - (int)((ulonglong)lVar43 >> 0x20));
      if (uVar7 != 0) goto LAB_41d9ce2a;
      if (pcVar33 == (char *)0x0) {
        uStack_f8 = CONCAT44(uStack_f8._4_4_ + -1 + (uint)(0x1f < (byte *)uStack_f8),
                             (int)(byte *)uStack_f8 - 0x20);
        bVar4 = true;
        pcStack_108 = (char *)0x0;
      }
      else {
        uVar11 = LZCOUNT(pcVar33);
        uVar7 = 0x20 - uVar11;
        uVar17 = (int)(byte *)uStack_f8 - uVar11;
        uStack_f8._4_4_ = uStack_f8._4_4_ - (uint)((byte *)uStack_f8 < uVar11);
        uStack_f8 = CONCAT44(uStack_f8._4_4_,uVar17);
        if (0x18 < (int)uVar7) {
          uVar7 = 7 - uVar11;
          pcStack_c4 = (char *)((uint)pcVar33 >> (8 - uVar11 & 0xff));
          uStack_c0._0_4_ = (byte *)uVar17;
          uStack_c0._4_4_ = uStack_f8._4_4_;
          goto LAB_41d9cc62;
        }
        bVar4 = true;
        pcStack_108 = pcVar33;
      }
    }
    bVar37 = true;
  } while( true );
code_r0x41d9cb26:
  iVar14 = uVar17 + 0x18;
  pcStack_c4 = (char *)((uint)pcVar33 >> (8 - uVar17 & 0xff));
  uStack_c0._0_4_ = (byte *)uVar11;
  uStack_c0._4_4_ = uStack_f8._4_4_;
LAB_41d9cb44:
  uVar7 = 0x1f - iVar14;
  uVar11 = (uint)(bVar38 || pcVar29 != (char *)0x0);
  goto LAB_41d9cb5c;
LAB_41d9ce36:
  if (bVar37) {
    pcStack_c4 = pcStack_108;
  }
  if (bVar4) {
    uStack_c0._0_4_ = (byte *)uStack_f8;
    uStack_c0._4_4_ = uStack_f8._4_4_;
  }
  iVar14 = 0x18 - uVar7;
  if (iVar14 == 0) {
    uVar7 = 0x1f;
    uStack_f8 = CONCAT44(uStack_c0._4_4_,(byte *)uStack_c0);
  }
  else {
    FUN_41da2000(&pcStack_c4,&pcStack_c4,1,iVar14);
    uVar7 = uVar7 + 7;
    pcStack_c4 = (char *)((uint)pcVar33 >> (0x20U - iVar14 & 0xff) | (uint)pcStack_c4);
    uStack_f8 = CONCAT44(uStack_c0._4_4_,(byte *)uStack_c0);
  }
  goto LAB_41d9cc62;
  while (uVar22 = 0, pbVar28 + (int)(pbVar18 + (-2 - (int)pbVar16)) != (byte *)0x0) {
LAB_41d9c4e8:
    pbVar16 = pbVar16 + 1;
    if (*pbVar16 != 0x30) {
      uVar22 = 1;
      break;
    }
  }
LAB_41d9c4f2:
  fVar41 = (float)FUN_41d9b434(&pcStack_c4,0x1f,iVar34,iVar32,uVar13,
                               uVar11 << (iVar26 + 0x1dU & 0xff),0x1f,uVar22);
  return fVar41;
}
