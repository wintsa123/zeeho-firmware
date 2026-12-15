// 功能：实现 __wcstof_internal：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、__assert_fail、iswspace_l、towlower_l、wcsncasecmp_l，使用字符串 "decimal != L\'\\0\'"，并访问全局量 DAT_0000002d，根据条件分支处理。
// 名称：__wcstof_internal
// 地址：0x41dd12a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

float __wcstof_internal(wchar_t *param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  wint_t wVar4;
  int *piVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  uint uVar8;
  int *piVar9;
  wchar_t *pwVar10;
  int *extraout_r1;
  int iVar11;
  int *extraout_r1_00;
  int **ppiVar12;
  uint extraout_r2;
  wchar_t *pwVar13;
  __locale_t __locale;
  __locale_data *p_Var14;
  char *pcVar15;
  wchar_t wVar16;
  char *pcVar17;
  int iVar18;
  int extraout_r3;
  undefined4 *puVar19;
  char *__wc;
  uint uVar20;
  int *piVar21;
  int iVar22;
  int **__dest;
  int iVar23;
  int *piVar24;
  uint uVar25;
  int *piVar26;
  int **ppiVar27;
  uint uVar28;
  char *pcVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar35;
  undefined8 uVar36;
  longlong lVar37;
  int **ppiStack_110;
  int **ppiStack_108;
  int iStack_104;
  uint uStack_100;
  int iStack_fc;
  int *piStack_f4;
  uint uStack_f0;
  int iStack_ec;
  int iStack_e8;
  undefined8 uStack_e0;
  uint uStack_d4;
  int iStack_c8;
  int *piStack_c4;
  undefined8 uStack_c0;
  int *apiStack_b8 [18];
  int *apiStack_70 [18];
  int aiStack_28 [2];

  puVar19 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  __locale = (__locale_t)*puVar19;
  p_Var14 = __locale->__locales[1];
  pcVar17 = (char *)0x0;
  pcVar29 = (char *)0x0;
  if (param_3 != 0) {
    pcVar29 = *(char **)(p_Var14 + 0x2c);
    if ((byte)(*pcVar29 - 1U) < 0xfe) {
      pcVar17 = *(char **)(p_Var14 + 0x34);
      if (pcVar17 == (char *)0x0) {
        pcVar29 = (char *)0x0;
      }
    }
    else {
      pcVar17 = (char *)0x0;
      pcVar29 = pcVar17;
    }
  }
  pcVar15 = *(char **)(p_Var14 + 0x30);
  if (pcVar15 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("decimal != L\'\\0\'","../stdlib/strtod_l.c",0x251,"____wcstof_l_internal");
  }
  uStack_c0 = 0;
  pwVar13 = param_1 + -1;
  do {
    pwVar7 = pwVar13;
    pwVar13 = pwVar7 + 1;
    __wc = (char *)*pwVar13;
    iVar3 = iswspace_l((wint_t)__wc,__locale);
  } while (iVar3 != 0);
  iVar3 = 0;
  if (__wc == &DAT_0000002d) {
    __wc = (char *)pwVar7[2];
    pwVar13 = pwVar7 + 2;
    iStack_e8 = 1;
  }
  else {
    iStack_e8 = iVar3;
    if (__wc == &DAT_0000002b) {
      __wc = (char *)pwVar7[2];
      pwVar13 = pwVar7 + 2;
    }
  }
  if (((__wc != pcVar15) || (9 < (uint)(pwVar13[1] + L'\xffffffd0'))) &&
     (&DAT_0000000a <= __wc + -0x30)) {
    wVar4 = towlower_l((wint_t)__wc,(__locale_t)&DAT_41e612d4);
    if (wVar4 == 0x69) {
      iVar3 = wcsncasecmp_l(pwVar13,L"inf",3,(__locale_t)&DAT_41e612d4);
      if (iVar3 == 0) {
        if (param_2 != (undefined4 *)0x0) {
          pwVar7 = pwVar13 + 3;
          iVar3 = wcsncasecmp_l(pwVar7,L"inity",5,(__locale_t)&DAT_41e612d4);
          if (iVar3 == 0) {
            pwVar7 = pwVar13 + 8;
          }
          *param_2 = pwVar7;
        }
        if (iStack_e8 == 0) {
          return INFINITY;
        }
        return -INFINITY;
      }
    }
    else if ((wVar4 == 0x6e) &&
            (iVar3 = wcsncasecmp_l(pwVar13,L"nan",3,(__locale_t)&DAT_41e612d4), iVar3 == 0)) {
      pwVar7 = pwVar13 + 3;
      if (pwVar13[3] == L'(') {
        fVar35 = (float)FUN_41dd5e1c(pwVar13 + 4,apiStack_70,0x29);
        if (*apiStack_70[0] == 0x29) {
          pwVar7 = apiStack_70[0] + 1;
        }
      }
      else {
        fVar35 = NAN;
      }
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = pwVar7;
      }
      if (iStack_e8 == 0) {
        return fVar35;
      }
      return -fVar35;
    }
LAB_41dd4b7c:
    if (param_2 == (undefined4 *)0x0) {
      return 0.0;
    }
    *param_2 = param_1;
    return 0.0;
  }
  if ((__wc == (char *)0x30) && (wVar4 = towlower_l(pwVar13[1],__locale), wVar4 == 0x78)) {
    __wc = (char *)pwVar13[2];
    pwVar13 = pwVar13 + 2;
    pcVar29 = (char *)0x0;
    ppiStack_108 = (int **)0x10;
  }
  else {
    ppiStack_108 = (int **)0xa;
  }
  pwVar7 = pwVar13;
  while ((__wc == (char *)0x30 || (__wc == pcVar17 && pcVar17 != (char *)0x0))) {
    __wc = (char *)pwVar7[1];
    pwVar7 = pwVar7 + 1;
  }
  wVar4 = towlower_l((wint_t)__wc,__locale);
  if (__wc + -0x30 < &DAT_0000000a) {
LAB_41dd4590:
    ppiStack_110 = (int **)0x0;
    pwVar6 = pwVar7;
    if (&DAT_00000009 < __wc + -0x30) goto LAB_41dd45b8;
    do {
      ppiStack_110 = (int **)((int)ppiStack_110 + 1);
      while( true ) {
        pwVar6 = pwVar6 + 1;
        __wc = (char *)*pwVar6;
        if (__wc + -0x30 < &DAT_0000000a) break;
LAB_41dd45b8:
        if ((ppiStack_108 == (int **)0x10) &&
           (wVar4 = towlower_l((wint_t)__wc,__locale), wVar4 - 0x61 < 6)) break;
        if (__wc != pcVar17 || pcVar17 == (char *)0x0) {
          if ((!(pcVar29 == (char *)0x0 || pwVar6 <= pwVar13)) &&
             (pwVar10 = (wchar_t *)FUN_41da30b0(pwVar13,pwVar6,pcVar17,pcVar29), pwVar6 != pwVar10))
          {
            if (pwVar13 == pwVar10) goto LAB_41dd4b7c;
            if ((pwVar7 <= pwVar10) && (pwVar7 < pwVar10)) {
              uVar20 = 0;
              pwVar13 = pwVar7;
              do {
                pwVar6 = pwVar13 + 1;
                if ((uint)(*pwVar13 + L'\xffffffd0') < 10) {
                  uVar20 = uVar20 + 1;
                }
                pwVar13 = pwVar6;
              } while (pwVar6 < pwVar10);
              uVar25 = 0;
              ppiStack_110 = (int **)uVar20;
              goto LAB_41dd4ba4;
            }
            if (param_2 != (undefined4 *)0x0) {
              *param_2 = pwVar10;
            }
            goto LAB_41dd4bb4;
          }
          uVar25 = -(uint)(ppiStack_110 == (int **)0x0);
          uVar20 = (uint)ppiStack_110;
          if (__wc == pcVar15) {
            wVar16 = pwVar6[1];
            pwVar6 = pwVar6 + 1;
            goto LAB_41dd4a0e;
          }
          wVar4 = towlower_l((wint_t)__wc,__locale);
          pwVar13 = pwVar6;
          if ((!(ppiStack_108 == (int **)0x10 && wVar4 == 0x70)) &&
             (!(wVar4 == 0x65 && ppiStack_108 != (int **)0x10))) goto LAB_41dd4656;
          wVar16 = pwVar6[1];
          goto joined_r0x41dd4a40;
        }
      }
    } while( true );
  }
  bVar30 = wVar4 - 0x61 == 5;
  if (wVar4 - 0x61 < 6) {
    bVar30 = ppiStack_108 == (int **)0x10;
  }
  if (bVar30) goto LAB_41dd4590;
  if (__wc == pcVar15) {
    if (((ppiStack_108 != (int **)0x10 || pwVar13 != pwVar7) ||
        ((uint)(pwVar7[1] + L'\xffffffd0') < 10)) ||
       (wVar4 = towlower_l(pwVar7[1],__locale), wVar4 - 0x61 < 6)) goto LAB_41dd4590;
  }
  else if (ppiStack_108 == (int **)0x10) {
    if (pwVar13 != pwVar7 && wVar4 == 0x70) goto LAB_41dd4590;
  }
  else if (wVar4 == 0x65) goto LAB_41dd4590;
  pwVar6 = (wchar_t *)FUN_41da30b0(pwVar13,pwVar7,pcVar17,pcVar29);
  if (param_2 != (undefined4 *)0x0) {
    if ((pwVar13 == pwVar6) && (pwVar6 = param_1, ppiStack_108 == (int **)0x10)) {
      pwVar6 = pwVar7 + -1;
    }
    *param_2 = pwVar6;
  }
  goto LAB_41dd4bb4;
LAB_41dd4a0e:
  if (9 < (uint)(wVar16 + L'\xffffffd0')) {
    pwVar13 = pwVar6;
    if (ppiStack_108 != (int **)0x10) {
      wVar4 = towlower_l(wVar16,__locale);
      if (wVar4 == 0x65) goto LAB_41dd4a38;
      goto LAB_41dd462e;
    }
    wVar4 = towlower_l(wVar16,__locale);
    if (5 < wVar4 - 0x61) goto LAB_41dd4e60;
  }
  if (uVar25 == 0xffffffff && wVar16 != L'0') {
    uVar25 = uVar20 - (int)ppiStack_110;
  }
  pwVar6 = pwVar6 + 1;
  wVar16 = *pwVar6;
  uVar20 = uVar20 + 1;
  goto LAB_41dd4a0e;
LAB_41dd4e60:
  wVar4 = towlower_l(wVar16,__locale);
  if (wVar4 == 0x70) {
LAB_41dd4a38:
    wVar16 = pwVar6[1];
joined_r0x41dd4a40:
    if (wVar16 == L'-') {
      pwVar6 = pwVar13 + 2;
      uVar28 = pwVar13[2] + L'\xffffffd0';
      if (uVar28 < 10) {
        if (ppiStack_108 == (int **)0x10) {
          uStack_d4 = 1;
          uStack_e0 = ZEXT48(ppiStack_110) * 4 + 0x95;
        }
        else {
          uStack_d4 = 1;
          uStack_e0 = (ulonglong)CONCAT14(0xffffffc2 < ppiStack_110,(int)ppiStack_110 + 0x3d);
        }
        goto LAB_41dd4a74;
      }
    }
    else {
      uStack_d4 = (uint)ppiStack_110;
      if (wVar16 == L'+') {
        uVar28 = pwVar13[2] + L'\xffffffd0';
        if (uVar28 < 10) {
          pwVar6 = pwVar13 + 2;
          if (ppiStack_108 == (int **)0x10) goto LAB_41dd4f08;
LAB_41dd4cf0:
          if (ppiStack_110 == (int **)0x0) {
            if (uVar25 != 0xffffffff) {
              uStack_e0 = (ulonglong)CONCAT14(0xffffffd8 < uVar25,uVar25 + 0x27);
              uStack_d4 = (uint)ppiStack_110;
              goto LAB_41dd4a74;
            }
            uStack_e0._0_4_ = 9;
            uStack_e0._4_4_ = 0;
            lVar37 = 3;
          }
          else {
            if (uVar25 != 0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX",
                            "../stdlib/strtod_l.c",0x3b1,"____wcstof_l_internal");
            }
            uStack_e0 = CONCAT44(-(uint)(0x27 < ppiStack_110),0x27 - (int)ppiStack_110);
            uStack_d4 = uVar25;
LAB_41dd4a74:
            if ((longlong)uStack_e0 < 0) {
              uStack_e0 = 0;
            }
            lVar37 = FUN_41e2f6a8((uint)uStack_e0,uStack_e0._4_4_,10,0);
            FUN_41e2f6a8((uint)uStack_e0,uStack_e0._4_4_,10,0);
            uStack_e0._0_4_ = extraout_r2;
            uStack_e0._4_4_ = extraout_r3;
          }
LAB_41dd4aae:
          iStack_ec = (int)((ulonglong)lVar37 >> 0x20);
          uStack_f0 = (uint)lVar37;
          do {
            if (((int)((iStack_ec - uStack_c0._4_4_) - (uint)(uStack_f0 < (int *)uStack_c0)) < 0 !=
                 (SBORROW4(iStack_ec,uStack_c0._4_4_) !=
                 SBORROW4(iStack_ec - uStack_c0._4_4_,(uint)(uStack_f0 < (int *)uStack_c0)))) ||
               ((lVar37 == CONCAT44(uStack_c0._4_4_,(int *)uStack_c0) &&
                (uStack_e0._4_4_ < (int)(uint)((uint)uStack_e0 < uVar28))))) {
              if (uVar25 == 0xffffffff) {
                fVar35 = -0.0;
                if (iStack_e8 == 0) {
                  fVar35 = 0.0;
                }
              }
              else if (uStack_d4 == 0) {
                iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                fVar35 = -3.4028235e+38;
                if (iStack_e8 == 0) {
                  fVar35 = 3.4028235e+38;
                }
                *(undefined4 *)((undefined *)0x8 + iVar3) = 0x22;
                fVar35 = fVar35 * 3.4028235e+38;
              }
              else {
                iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                fVar35 = -1.1754944e-38;
                if (iStack_e8 == 0) {
                  fVar35 = 1.1754944e-38;
                }
                *(undefined4 *)((undefined *)0x8 + iVar3) = 0x22;
                fVar35 = fVar35 * 1.1754944e-38;
              }
              do {
                pwVar6 = pwVar6 + 1;
              } while ((uint)(*pwVar6 + L'\xffffffd0') < 10);
              if (param_2 == (undefined4 *)0x0) {
                return fVar35;
              }
              *param_2 = pwVar6;
              return fVar35;
            }
            bVar30 = CARRY4((uint)(int *)uStack_c0,(uint)(int *)uStack_c0);
            uVar8 = (int)(int *)uStack_c0 * 2;
            pwVar6 = pwVar6 + 1;
            bVar31 = CARRY4((uint)(int *)uStack_c0,(int)(int *)uStack_c0 * 4);
            uVar2 = (int)(int *)uStack_c0 * 5;
            uVar1 = (int)(int *)uStack_c0 * 10;
            uStack_c0._0_4_ = (int *)(uVar1 + uVar28);
            uStack_c0._4_4_ =
                 (uStack_c0._4_4_ * 5 + (uint)bVar30 * 2 + (uint)CARRY4(uVar8,uVar8) + (uint)bVar31)
                 * 2 + (uint)CARRY4(uVar2,uVar2) + (uint)CARRY4(uVar1,uVar28);
            uVar28 = *pwVar6 + L'\xffffffd0';
          } while ((uint)(*pwVar6 + L'\xffffffd0') < 10);
          if (uStack_d4 == 0) {
          }
          else {
            uStack_c0 = CONCAT44(-uStack_c0._4_4_ - (uint)((int *)uStack_c0 != (int *)0x0),
                                 -(int)(int *)uStack_c0);
          }
          goto LAB_41dd462e;
        }
      }
      else {
        uVar28 = wVar16 + L'\xffffffd0';
        if (uVar28 < 10) {
          pwVar6 = pwVar13 + 1;
          if (ppiStack_108 != (int **)0x10) goto LAB_41dd4cf0;
LAB_41dd4f08:
          if (ppiStack_110 == (int **)0x0) {
            if (uVar25 == 0xffffffff) {
              uStack_e0._0_4_ = 1;
              uStack_e0._4_4_ = 0;
              lVar37 = 0xd;
              goto LAB_41dd4aae;
            }
            uStack_e0 = CONCAT44((uVar25 >> 0x1e) + (uint)(0xffffff7c < uVar25 * 4),
                                 uVar25 * 4 + 0x83);
          }
          else {
            if (uVar25 != 0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX / 4",
                            "../stdlib/strtod_l.c",0x391,"____wcstof_l_internal");
            }
            uVar8 = 0x20 - (int)ppiStack_110;
            uStack_e0 = CONCAT44(((uint)(0x20 < ppiStack_110) * -2 + (uint)CARRY4(uVar8,uVar8)) * 2
                                 + (uint)CARRY4(uVar8 * 2,uVar8 * 2) +
                                 (uint)(0xfffffffc < uVar8 * 4),uVar8 * 4 + 3);
            uStack_d4 = uVar25;
          }
          goto LAB_41dd4a74;
        }
      }
    }
    pwVar6 = pwVar13;
  }
LAB_41dd462e:
  if (ppiStack_110 < uVar20) {
    pwVar10 = pwVar6;
    if (pwVar13[-1] == L'0') {
      pwVar10 = pwVar13 + -1;
      do {
        pwVar13 = pwVar10;
        pwVar10 = pwVar13 + -1;
        uVar20 = uVar20 - 1;
      } while (*pwVar10 == L'0');
      if (uVar20 < ppiStack_110) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("dig_no >= int_no","../stdlib/strtod_l.c",0x3fd,"____wcstof_l_internal");
      }
      goto LAB_41dd4656;
    }
LAB_41dd4ba4:
    if (param_2 != (undefined4 *)0x0) {
LAB_41dd4ba8:
      *param_2 = pwVar10;
    }
    if (uVar20 == 0) {
LAB_41dd4bb4:
      if (iStack_e8 == 0) {
        return 0.0;
      }
      return -0.0;
    }
  }
  else {
LAB_41dd4656:
    pwVar10 = pwVar6;
    if (uVar20 == 0 || ppiStack_110 != (int **)uVar20) goto LAB_41dd4ba4;
    if (uStack_c0 < 0) {
      pwVar13 = pwVar13 + -1;
      if (ppiStack_108 == (int **)0x10) {
        uVar28 = 4;
        goto LAB_41dd4d76;
      }
      uVar28 = 1;
LAB_41dd4d34:
      if ((uint)(*pwVar13 + L'\xffffffd0') < 10) {
        bVar30 = false;
      }
      else {
        bVar30 = true;
      }
      do {
        if (!bVar30) {
          if (*pwVar13 == L'0') {
            ppiStack_110 = (int **)((int)ppiStack_110 - 1);
            uStack_c0._4_4_ = uStack_c0._4_4_ + CARRY4((uint)(int *)uStack_c0,uVar28);
            uVar20 = uVar20 - 1;
            uStack_c0 = CONCAT44(uStack_c0._4_4_,(int)(int *)uStack_c0 + uVar28);
            uVar8 = uStack_c0._4_4_ >> 0x1f;
            if (uVar20 == 0) {
              uVar8 = 0;
            }
            if (uVar8 != 0) goto LAB_41dd4d6e;
          }
          goto LAB_41dd4ba4;
        }
LAB_41dd4d6e:
        pwVar13 = pwVar13 + -1;
        if (ppiStack_108 != (int **)0x10) goto LAB_41dd4d34;
LAB_41dd4d76:
        iVar18 = iswxdigit_l(*pwVar13,__locale);
        bVar30 = iVar18 == 0;
      } while( true );
    }
    if (param_2 != (undefined4 *)0x0) goto LAB_41dd4ba8;
  }
  if (uVar25 != 0) {
    pcVar17 = (char *)*pwVar7;
    while (pcVar17 != pcVar15) {
      pwVar7 = pwVar7 + 1;
      pcVar17 = (char *)*pwVar7;
    }
    iVar18 = 0;
    pwVar7 = pwVar7 + uVar25 + 1;
    if (ppiStack_108 == (int **)0x10) {
      if (uStack_c0._4_4_ + 0x80000000 >> 2 == 0 &&
          ((uint)(int *)uStack_c0 >> 2 | uStack_c0._4_4_ << 0x1e) < uVar25) goto LAB_41dd5c50;
      uVar28 = uVar25 * 4;
      iVar18 = (uint)CARRY4(uVar25,uVar25) * 2 + (uint)CARRY4(uVar25 * 2,uVar25 * 2);
    }
    else {
      uVar28 = uVar25;
      if (uStack_c0._4_4_ == -0x80000000 && (int *)uStack_c0 < uVar25) {
LAB_41dd5c50:
                    /* WARNING: Subroutine does not return */
        __assert_fail("lead_zero <= (base == 16 ? ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN) / 4 : ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN))"
                      ,"../stdlib/strtod_l.c",0x431,"____wcstof_l_internal");
      }
    }
    uVar20 = uVar20 - uVar25;
    uStack_c0 = CONCAT44((uStack_c0._4_4_ - iVar18) - (uint)((int *)uStack_c0 < uVar28),
                         (int)(int *)uStack_c0 - uVar28);
  }
  if (ppiStack_108 == (int **)0x10) {
    do {
      pwVar13 = pwVar7;
      iVar18 = iswxdigit_l(*pwVar13,__locale);
      pwVar7 = pwVar13 + 1;
    } while (iVar18 == 0);
    wVar16 = *pwVar13;
    while (wVar16 == L'0') {
      pwVar13 = pwVar13 + 1;
      wVar16 = *pwVar13;
    }
    uVar25 = wVar16 + L'\xffffffd0';
    if (9 < uVar25) {
      wVar4 = towlower_l(wVar16,__locale);
      uVar25 = wVar4 - 0x57;
    }
    uVar28 = *(uint *)(&DAT_41e3fa60 + uVar25 * 4);
    if (uVar28 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("bits != 0","../stdlib/strtod_l.c",0x44c,"____wcstof_l_internal");
    }
    piStack_c4 = (int *)(uVar25 << (0x18 - uVar28 & 0xff));
    iVar18 = 0x17 - uVar28;
    if ((-1 < uStack_c0) &&
       (uVar25 = (-(int)(int *)uStack_c0 - 1U) - uVar28, uVar8 = uVar25 + 1,
       iVar23 = (((0x7fffffff - uStack_c0._4_4_) - ((int)uVar28 >> 0x1f)) -
                (uint)(-(int)(int *)uStack_c0 - 1U < uVar28)) + (uint)(0xfffffffe < uVar25),
       uVar25 = iVar23 >> 0x1f & 3, iVar23 = iVar23 + (uint)CARRY4(uVar25,uVar8),
       iVar23 >> 2 == 0 && (uVar25 + uVar8 >> 2 | iVar23 * 0x40000000) < ppiStack_110)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no <= (uintmax_t) (exponent < 0 ? (INTMAX_MAX - bits + 1) / 4 : (INTMAX_MAX - exponent - bits + 1) / 4)"
                    ,"../stdlib/strtod_l.c",0x45f,"____wcstof_l_internal");
    }
    uVar25 = (int)ppiStack_110 - 1;
    uVar28 = uVar28 - 1;
    uVar8 = uVar25 * 4 + uVar28;
    iVar23 = (int)(int *)uStack_c0 + uVar8;
    iVar11 = uStack_c0._4_4_ +
             (((ppiStack_110 != (int **)0x0) - 1) * 2 + (uint)CARRY4(uVar25,uVar25)) * 2 +
             (uint)CARRY4(uVar25 * 2,uVar25 * 2) +
             ((int)uVar28 >> 0x1f) + (uint)CARRY4(uVar25 * 4,uVar28) +
             (uint)CARRY4((uint)(int *)uStack_c0,uVar8);
    iVar22 = uVar20 - 1;
    uStack_c0 = CONCAT44(iVar11,iVar23);
    if (iVar22 != 0) {
      do {
        pwVar7 = pwVar13 + 1;
        iVar23 = iswxdigit_l(*pwVar7,__locale);
        if (iVar23 == 0) {
          pwVar7 = pwVar13 + 2;
        }
        uVar20 = *pwVar7 + L'\xffffffd0';
        if (9 < uVar20) {
          wVar4 = towlower_l(*pwVar7,__locale);
          uVar20 = wVar4 - 0x57;
        }
        if (iVar18 < 3) {
          iVar22 = iVar22 + -1;
          uVar25 = uVar20 >> (3U - iVar18 & 0xff);
          piStack_c4 = (int *)((uint)piStack_c4 | uVar25);
          if (iVar22 != 0) goto LAB_41dd51fe;
          goto LAB_41dd5208;
        }
        iVar22 = iVar22 + -1;
        piStack_c4 = (int *)(uVar20 << (iVar18 - 3U & 0xff) | (uint)piStack_c4);
        iVar18 = iVar18 + -4;
        pwVar13 = pwVar7;
      } while (iVar22 != 0);
      iVar23 = (int)(int *)uStack_c0;
      iVar11 = uStack_c0._4_4_;
    }
    fVar35 = (float)FUN_41dd4078(&piStack_c4,0,iVar23,iVar11,iStack_e8,0,0,0);
    return fVar35;
  }
  if (uStack_c0 < 0) {
    uVar25 = -(int)ppiStack_110;
    iVar3 = -(uint)(ppiStack_110 != (int **)0x0);
    if ((int)((iVar3 - uStack_c0._4_4_) - (uint)(uVar25 < (int *)uStack_c0)) < 0 !=
        (SBORROW4(iVar3,uStack_c0._4_4_) !=
        SBORROW4(iVar3 - uStack_c0._4_4_,(uint)(uVar25 < (int *)uStack_c0)))) goto LAB_41dd46f6;
  }
  else {
    uVar25 = uVar20 - (int)ppiStack_110;
    uVar28 = (uint)(uVar20 < ppiStack_110);
    iVar3 = -uVar28;
    if ((int)((uStack_c0._4_4_ + uVar28) - (uint)((int *)uStack_c0 < uVar25)) < 0 !=
        (SBORROW4(uStack_c0._4_4_,-uVar28) !=
        SBORROW4(uStack_c0._4_4_ + uVar28,(uint)((int *)uStack_c0 < uVar25)))) {
LAB_41dd46f6:
      uVar25 = (uint)(int *)uStack_c0;
      iVar3 = uStack_c0._4_4_;
    }
  }
  bVar30 = (int *)uStack_c0 < uVar25;
  uStack_c0._0_4_ = (int *)((int)(int *)uStack_c0 - uVar25);
  uStack_c0._4_4_ = (uStack_c0._4_4_ - iVar3) - (uint)bVar30;
  uVar25 = (int)ppiStack_110 + uVar25;
  iVar3 = -(uint)(0x27 < uVar25);
  bVar30 = 0x27 - uVar25 < (int *)uStack_c0;
  uVar36 = VectorShiftRight(CONCAT44(uVar25,uVar25),0x20);
  if ((int)((iVar3 - uStack_c0._4_4_) - (uint)bVar30) < 0 !=
      (SBORROW4(iVar3,uStack_c0._4_4_) != SBORROW4(iVar3 - uStack_c0._4_4_,(uint)bVar30))) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    fVar35 = -3.4028235e+38;
    if (iStack_e8 == 0) {
      fVar35 = 3.4028235e+38;
    }
    *(undefined4 *)((undefined *)0x8 + iVar3) = 0x22;
    return fVar35 * 3.4028235e+38;
  }
  if ((int)((uStack_c0._4_4_ + 1) - (uint)((int *)uStack_c0 < 0xffffffd3U)) < 0 !=
      (SBORROW4(uStack_c0._4_4_,-1) !=
      SBORROW4(uStack_c0._4_4_ + 1,(uint)((int *)uStack_c0 < 0xffffffd3U)))) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    fVar35 = -1.1754944e-38;
    if (iStack_e8 == 0) {
      fVar35 = 1.1754944e-38;
    }
    *(undefined4 *)((undefined *)0x8 + iVar3) = 0x22;
    return fVar35 * 1.1754944e-38;
  }
  if (uVar25 == 0) {
    ppiStack_110 = (int **)0x0;
  }
  else {
    pwVar7 = (wchar_t *)FUN_41dd430c(pwVar7,uVar25,apiStack_b8,&iStack_c8,&uStack_c0);
    if ((int)uStack_c0._4_4_ < (int)(uint)((int *)uStack_c0 == (int *)0x0)) {
      iVar3 = iStack_c8;
    }
    else {
      uVar28 = 1;
      puVar19 = &DAT_41e3e550;
      iVar3 = iStack_c8;
      ppiStack_110 = apiStack_70;
      ppiStack_108 = apiStack_b8;
      while( true ) {
        while( true ) {
          ppiVar27 = ppiStack_110;
          if (!(((int)uVar28 >> 0x1f & uStack_c0._4_4_) == 0 &&
               (uVar28 & (uint)(int *)uStack_c0) == 0)) break;
          puVar19 = puVar19 + 4;
          uVar28 = uVar28 << 1;
        }
        uStack_c0._0_4_ = (int *)((uint)(int *)uStack_c0 ^ uVar28);
        uStack_c0._4_4_ = uStack_c0._4_4_ ^ (int)uVar28 >> 0x1f;
        iVar18 = puVar19[-3] + -2;
        if (iVar3 < iVar18) {
          iVar3 = FUN_41da24e8(ppiStack_110,&DAT_41e3e5f0 + (puVar19[-4] + 2) * 4,iVar18,
                               ppiStack_108,iVar3);
        }
        else {
          iVar3 = FUN_41da24e8(ppiStack_110,ppiStack_108,iVar3,&DAT_41e3e5f0 + (puVar19[-4] + 2) * 4
                               ,iVar18);
        }
        iStack_c8 = iStack_c8 + iVar18;
        if (iVar3 == 0) {
          iStack_c8 = iStack_c8 + -1;
        }
        iVar3 = iStack_c8;
        uVar28 = uVar28 << 1;
        puVar19 = puVar19 + 4;
        if ((int *)uStack_c0 == (int *)0x0 && uStack_c0._4_4_ == 0) break;
        ppiStack_110 = ppiStack_108;
        ppiStack_108 = ppiVar27;
      }
      if (ppiStack_110 == apiStack_70) {
        memcpy(apiStack_b8,ppiStack_110,iStack_c8 << 2);
      }
    }
    ppiStack_110 = (int **)(iVar3 * 0x20 - LZCOUNT(apiStack_b8[iVar3 + -1]));
    if (0x80 < (int)ppiStack_110) {
      iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      fVar35 = -3.4028235e+38;
      if (iStack_e8 == 0) {
        fVar35 = 3.4028235e+38;
      }
      *(undefined4 *)((undefined *)0x8 + iVar3) = 0x22;
      return fVar35 * 3.4028235e+38;
    }
    if (0x18 < (int)ppiStack_110) {
      iVar18 = (int)(ppiStack_110 + -6) >> 5;
      uVar28 = (uint)(ppiStack_110 + -6) & 0x1f;
      if (uVar28 == 0) {
        iVar23 = 0x1f;
        piStack_c4 = apiStack_b8[iVar18];
        piVar21 = apiStack_b8[iVar18 + -1];
        iVar18 = iVar18 + -1;
      }
      else {
        iVar23 = uVar28 - 1;
        if (iVar18 < iVar3 + -1) {
          piVar21 = apiStack_b8[iVar18];
          piStack_c4 = (int *)((int)apiStack_b8[iVar18 + 1] << (0x20 - uVar28 & 0xff) |
                              (uint)piVar21 >> uVar28);
        }
        else {
          piVar21 = apiStack_b8[iVar18];
          piStack_c4 = (int *)((uint)piVar21 >> uVar28);
        }
      }
      iVar3 = 0;
      if (apiStack_b8[0] == (int *)0x0) {
        ppiVar27 = apiStack_b8;
        iVar3 = 0;
        do {
          ppiVar27 = ppiVar27 + 1;
          iVar3 = iVar3 + 1;
        } while (*ppiVar27 == (int *)0x0);
      }
      fVar35 = (float)FUN_41dd4078(&piStack_c4,iStack_e8,(int)ppiStack_110 + -1,
                                   (int)ppiStack_110 + -1 >> 0x1f,iStack_e8,piVar21,iVar23,
                                   uVar25 < uVar20 || iVar3 < iVar18);
      return fVar35;
    }
    if (uVar20 == uVar25) {
      uVar25 = (int)ppiStack_110 - 1;
      uVar20 = uVar25 & 0x1f;
      if (-1 < (int)-uVar25) {
        uVar20 = -(-uVar25 & 0x1f);
      }
      if (uVar20 == 0x17) {
        iVar18 = -iVar3;
        memcpy(apiStack_b8 + iVar18 + -2,apiStack_b8,iVar3 << 2);
      }
      else {
        FUN_41da2000(apiStack_b8 + (-2 - iVar3),apiStack_b8,iVar3,0x17 - uVar20);
        iVar18 = -iStack_c8;
      }
      if (0 < iVar18 + 1) {
        piStack_c4 = (int *)0x0;
      }
      fVar35 = (float)FUN_41dd4078(&piStack_c4,0,uVar25,(int)uVar25 >> 0x1f,iStack_e8,0,0,0);
      return fVar35;
    }
    memcpy(&piStack_c4,apiStack_b8,iVar3 << 2);
  }
  uVar28 = (uint)(int *)uStack_c0;
  if ((uVar20 <= uVar25) ||
     (uStack_c0._4_4_ + (0xffffffd2 < (int *)uStack_c0) != 0 || 0x2d < (int)(int *)uStack_c0 + 0x2dU
     )) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("dig_no > int_no && exponent <= 0 && exponent >= MIN_10_EXP - (DIG + 2)",
                  "../stdlib/strtod_l.c",0x54e,"____wcstof_l_internal");
  }
  if ((int)ppiStack_110 < 1) {
    if ((uVar25 != 0) || (*pwVar7 == L'0')) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no == 0 && *startp != L_(\'0\')","../stdlib/strtod_l.c",0x560,
                    "____wcstof_l_internal");
    }
    uVar8 = 1 - (int)(int *)uStack_c0;
    iVar3 = FUN_41e2f6a8(uVar8 * 10,
                         ((-(uint)(1 < (int *)uStack_c0) - uStack_c0._4_4_) * 5 +
                          (uint)CARRY4(uVar8,uVar8) * 2 + (uint)CARRY4(uVar8 * 2,uVar8 * 2) +
                         (uint)CARRY4(uVar8 * 4,uVar8)) * 2 + (uint)CARRY4(uVar8 * 5,uVar8 * 5),3,0)
    ;
    if (iVar3 + 0x19 < 0x98) {
      ppiStack_108 = (int **)(uVar28 + iVar3 + 0x19);
    }
    else {
      ppiStack_108 = (int **)(uVar28 + 0x97);
    }
    if ((int)ppiStack_108 < 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("need_frac_digits > 0","../stdlib/strtod_l.c",0x575,"____wcstof_l_internal");
    }
  }
  else {
    if (uVar25 == 0 || ((int *)uStack_c0 != (int *)0x0 || uStack_c0._4_4_ != 0)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no > 0 && exponent == 0","../stdlib/strtod_l.c",0x55a,
                    "____wcstof_l_internal");
    }
    uVar28 = 0;
    ppiStack_108 = (int **)(0x19 - (int)ppiStack_110);
  }
  iVar18 = (int)ppiStack_108 >> 0x1f;
  uStack_100 = (uint)uVar36;
  iStack_fc = (int)((ulonglong)uVar36 >> 0x20);
  iVar3 = -(uint)(uVar20 < uStack_100) - iStack_fc;
  bVar30 = uVar20 - uStack_100 < ppiStack_108;
  if ((int)((iVar3 - iVar18) - (uint)bVar30) < 0 !=
      (SBORROW4(iVar3,iVar18) != SBORROW4(iVar3 - iVar18,(uint)bVar30))) {
    ppiStack_108 = (int **)(uVar20 - uVar25);
    iVar18 = (int)ppiStack_108 >> 0x1f;
  }
  bVar30 = (int)(uint)(uStack_100 + (int)ppiStack_108 < uVar20) <=
           (int)(iStack_fc + iVar18 + (uint)CARRY4(uStack_100,(uint)ppiStack_108));
  if (bVar30) {
    ppiStack_108 = (int **)(uVar20 - uVar25);
  }
  bVar30 = !bVar30;
  puVar19 = &DAT_41e3e550;
  uVar20 = 1;
  uVar28 = (int)ppiStack_108 - uVar28;
  iVar3 = 0;
  ppiVar27 = apiStack_70;
  ppiVar12 = apiStack_b8;
LAB_41dd483c:
  do {
    __dest = ppiVar27;
    ppiVar27 = __dest;
    if ((uVar20 & uVar28) != 0) {
      uVar28 = uVar28 ^ uVar20;
      if (iVar3 == 0) {
        iVar3 = puVar19[-3] + -2;
        memcpy(__dest,&DAT_41e3e5f0 + (puVar19[-4] + 2) * 4,iVar3 * 4);
      }
      else {
        iVar18 = FUN_41da24e8(ppiVar12,&DAT_41e3e5f0 + (puVar19[-4] + 2) * 4,puVar19[-3] + -2,__dest
                              ,iVar3);
        iVar3 = iVar3 + puVar19[-3] + -2;
        ppiVar27 = ppiVar12;
        if (iVar18 == 0) {
          iVar3 = iVar3 + -1;
          uVar20 = uVar20 << 1;
          puVar19 = puVar19 + 4;
          ppiVar12 = __dest;
          if (uVar28 == 0) break;
          goto LAB_41dd483c;
        }
        ppiVar12 = __dest;
      }
    }
    uVar20 = uVar20 << 1;
    puVar19 = puVar19 + 4;
  } while (uVar28 != 0);
  piVar21 = (int *)0x0;
  if (ppiVar27 == apiStack_b8) {
    memcpy(apiStack_70,apiStack_b8,iVar3 << 2);
  }
  iVar18 = iVar3 + -1;
  FUN_41dd430c(pwVar7,ppiStack_108,apiStack_b8,&iStack_c8,&uStack_c0);
  iVar23 = LZCOUNT(apiStack_70[iVar18]);
  piVar24 = extraout_r1;
  if (iVar23 == 0) {
LAB_41dd48c2:
  }
  else {
    FUN_41da2000(apiStack_70,apiStack_70,iVar3,iVar23);
    uVar36 = FUN_41da2000(apiStack_b8,apiStack_b8,iStack_c8,iVar23);
    piVar24 = (int *)((ulonglong)uVar36 >> 0x20);
    if ((int *)uVar36 == (int *)0x0) goto LAB_41dd48c2;
    piVar24 = aiStack_28;
    apiStack_b8[iStack_c8] = (int *)uVar36;
    iStack_c8 = iStack_c8 + 1;
  }
  iVar23 = (int)ppiStack_110 >> 0x1f;
  uStack_c0._0_4_ = (int *)ppiStack_110;
  uStack_c0._4_4_ = iVar23;
  if (iVar3 == 1) {
    bVar31 = iStack_c8 == 1 && apiStack_b8[0] < apiStack_70[0];
    if (iStack_c8 != 1 || apiStack_b8[0] >= apiStack_70[0]) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("numsize == 1 && n < d","../stdlib/strtod_l.c",0x5d9,"____wcstof_l_internal");
    }
    ppiStack_108 = (int **)piStack_c4;
    bVar33 = false;
    piVar21 = apiStack_b8[0];
    ppiVar27 = ppiStack_110;
    bVar34 = false;
    do {
      uVar36 = FUN_41e2f064(piVar21,(uint)apiStack_70[0] >> 0x10);
      iVar18 = (int)((ulonglong)uVar36 >> 0x20);
      iVar3 = (int)uVar36;
      piVar24 = (int *)(iVar18 * 0x10000);
      piVar21 = (int *)(((uint)apiStack_70[0] & 0xffff) * iVar3);
      if ((int *)(iVar18 * 0x10000) < piVar21) {
        bVar32 = CARRY4((uint)apiStack_70[0],(uint)piVar24);
        piVar24 = apiStack_70[0] + iVar18 * 0x4000;
        if (piVar24 < piVar21 && !bVar32) {
          iVar3 = iVar3 + -2;
          piVar24 = (int *)((int)piVar24 + (int)apiStack_70[0]);
        }
        else {
          iVar3 = iVar3 + -1;
        }
      }
      uVar36 = FUN_41e2f064((int)piVar24 - (int)piVar21,(uint)apiStack_70[0] >> 0x10);
      iVar18 = (int)((ulonglong)uVar36 >> 0x20);
      uVar20 = (uint)uVar36;
      piVar24 = (int *)(((uint)apiStack_70[0] & 0xffff) * uVar20);
      piVar21 = (int *)(iVar18 * 0x10000);
      if ((int *)(iVar18 * 0x10000) < piVar24) {
        bVar32 = CARRY4((uint)apiStack_70[0],(uint)piVar21);
        piVar21 = apiStack_70[0] + iVar18 * 0x4000;
        if (piVar21 < piVar24 && !bVar32) {
          uVar20 = uVar20 - 2;
          piVar21 = (int *)((int)piVar21 + (int)apiStack_70[0]);
        }
        else {
          uVar20 = uVar20 - 1;
        }
      }
      piVar21 = (int *)((int)piVar21 - (int)piVar24);
      piVar24 = (int *)(uVar20 | iVar3 << 0x10);
      if (ppiStack_110 == (int **)0x0) {
        bVar33 = bVar31;
        if (piVar24 == (int *)0x0) {
          bVar34 = (int *)0x1f < ppiVar27;
          ppiVar27 = ppiVar27 + -8;
          iVar23 = iVar23 + -1 + (uint)bVar34;
        }
        else {
          piVar5 = (int *)LZCOUNT(piVar24);
          bVar34 = ppiVar27 < piVar5;
          ppiVar27 = (int **)((int)ppiVar27 - (int)piVar5);
          ppiStack_110 = (int **)(0x20 - (int)piVar5);
          iVar23 = iVar23 - (uint)bVar34;
          if (0x18 < (int)ppiStack_110) {
            piVar26 = piVar5 + 6;
            piStack_c4 = (int *)((uint)piVar24 >> (8U - (int)piVar5 & 0xff));
            uStack_c0._0_4_ = (int *)ppiVar27;
            uStack_c0._4_4_ = iVar23;
LAB_41dd55ea:
            bVar30 = bVar30 || piVar21 != (int *)0x0;
            fVar35 = (float)FUN_41dd4078(&piStack_c4,bVar30,(int)(int *)uStack_c0 - 1,
                                         uStack_c0._4_4_ + -1 +
                                         (uint)((int *)uStack_c0 != (int *)0x0),iStack_e8,piVar24,
                                         0x1f - (int)piVar26,bVar30);
            return fVar35;
          }
        }
      }
      else {
        if (-8 < (int)ppiStack_110) {
          if (bVar34) {
            piStack_c4 = (int *)ppiStack_108;
          }
          if (bVar33) {
            uStack_c0._0_4_ = (int *)ppiVar27;
            uStack_c0._4_4_ = iVar23;
          }
          piVar26 = (int *)(0x18 - (int)ppiStack_110);
          if (piVar26 != (int *)0x0) {
            FUN_41da2000(&piStack_c4,&piStack_c4,1,piVar26);
            piStack_c4 = (int *)((uint)piVar24 >> (0x20U - (int)piVar26 & 0xff) | (uint)piStack_c4);
          }
          goto LAB_41dd55ea;
        }
        ppiStack_110 = ppiStack_110 + 8;
      }
      ppiStack_108 = (int **)piVar24;
      bVar34 = bVar31;
    } while( true );
  }
  if (iVar3 != 2) {
    piVar26 = apiStack_70[iVar3 + -2];
    piVar24 = apiStack_70[iVar18];
    iVar23 = FUN_41da15b8(apiStack_b8,apiStack_70 + (iVar3 - iStack_c8));
    if (0 < iVar23) {
      apiStack_b8[iStack_c8] = (int *)0x0;
      iStack_c8 = iStack_c8 + 1;
    }
    if (iStack_c8 < iVar3) {
      iVar23 = iVar3 - iStack_c8;
      if ((int)ppiStack_110 < 1) {
        bVar31 = (int *)uStack_c0 < (int *)(iVar23 * 0x20);
        uStack_c0._0_4_ = (int *)uStack_c0 + iVar23 * -8;
        uStack_c0._4_4_ = (uStack_c0._4_4_ - (iVar23 * 0x20 >> 0x1f)) - (uint)bVar31;
      }
      else {
        piVar21 = (int *)(0x18 - (int)ppiStack_110);
        ppiStack_110 = ppiStack_110 + iVar23 * 8;
        if (piVar21 != (int *)0x0) {
          FUN_41da2000(&piStack_c4,&piStack_c4,1,piVar21);
        }
      }
      if (0 < iStack_c8) {
        ppiVar27 = apiStack_b8 + iStack_c8;
        ppiVar12 = apiStack_b8 + iVar23 + iStack_c8 + 1;
        do {
          ppiVar27 = ppiVar27 + -1;
          ppiVar12 = ppiVar12 + -1;
          *ppiVar12 = *ppiVar27;
        } while (apiStack_b8 != ppiVar27);
      }
      ppiVar27 = (int **)((int)&uStack_c0 + 4);
      do {
        ppiVar27 = ppiVar27 + 1;
        *ppiVar27 = (int *)0x0;
      } while (apiStack_b8 + iVar23 != ppiVar27);
      piVar5 = apiStack_b8[iVar3];
      apiStack_70[iVar3] = (int *)0x0;
      if (0x18 < (int)ppiStack_110) {
        iVar18 = 0x1f - (int)piVar21;
        piVar21 = (int *)0x0;
LAB_41dd5362:
        if (-1 < iVar3) {
          ppiVar27 = apiStack_b8 + iVar3 + 1;
          do {
            ppiVar27 = ppiVar27 + -1;
            if (*ppiVar27 != (int *)0x0) break;
            bVar31 = iVar3 != 0;
            iVar3 = iVar3 + -1;
          } while (bVar31);
        }
        fVar35 = (float)FUN_41dd4078(&piStack_c4,iStack_e8,(int)(int *)uStack_c0 + -1,
                                     uStack_c0._4_4_ + -1 + (uint)((int *)uStack_c0 != (int *)0x0),
                                     iStack_e8,piVar21,iVar18,-1 < iVar3 || bVar30);
        return fVar35;
      }
    }
    else {
      if (iVar3 != iStack_c8) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("numsize == densize","../stdlib/strtod_l.c",0x6ac,"____wcstof_l_internal");
      }
      if (0 < iVar3) {
        ppiVar27 = apiStack_b8 + iVar3;
        do {
          ppiVar12 = ppiVar27 + -1;
          *ppiVar27 = ppiVar27[-1];
          ppiVar27 = ppiVar12;
        } while (apiStack_b8 != ppiVar12);
      }
      apiStack_b8[0] = (int *)0x0;
      piVar5 = apiStack_b8[iVar3];
      apiStack_70[iVar3] = (int *)0x0;
    }
    uStack_e0._0_4_ = (uint)piVar24 & 0xffff;
LAB_41dd52c2:
    if (piVar24 == piVar5) {
      piVar5 = (int *)0xffffffff;
      goto LAB_41dd52ce;
    }
LAB_41dd53e6:
    uVar36 = FUN_41e2f064(piVar5,(uint)piVar24 >> 0x10);
    iVar23 = (int)uVar36;
    piVar21 = apiStack_b8[iVar18];
    uVar20 = iVar23 * (uint)uStack_e0;
    uVar25 = (uint)piVar21 >> 0x10 | (int)((ulonglong)uVar36 >> 0x20) << 0x10;
    if (uVar25 < uVar20) {
      bVar31 = CARRY4((uint)piVar24,uVar25);
      uVar25 = (int)piVar24 + uVar25;
      if (uVar25 < uVar20 && !bVar31) {
        iVar23 = iVar23 + -2;
        uVar25 = uVar25 + (int)piVar24;
      }
      else {
        iVar23 = iVar23 + -1;
      }
    }
    uVar36 = FUN_41e2f064(uVar25 - uVar20,(uint)piVar24 >> 0x10);
    uVar20 = (uint)uVar36;
    uVar28 = uVar20 * (uint)uStack_e0;
    uVar25 = (uint)piVar21 & 0xffff | (int)((ulonglong)uVar36 >> 0x20) << 0x10;
    if (uVar25 < uVar28) {
      bVar31 = CARRY4((uint)piVar24,uVar25);
      uVar25 = (int)piVar24 + uVar25;
      if (uVar25 < uVar28 && !bVar31) {
        uVar20 = uVar20 - 2;
        uVar25 = uVar25 + (int)piVar24;
      }
      else {
        uVar20 = uVar20 - 1;
      }
    }
    piVar5 = (int *)(uVar20 | iVar23 << 0x10);
    uVar25 = uVar25 - uVar28;
    lVar37 = ZEXT48(piVar26) * ZEXT48(piVar5);
    while( true ) {
      uVar20 = (uint)((ulonglong)lVar37 >> 0x20);
      piVar21 = (int *)lVar37;
      if ((uVar20 <= uVar25) && ((uVar20 != uVar25 || (piVar21 <= apiStack_b8[iVar3 + -2])))) break;
      bVar31 = CARRY4(uVar25,(uint)piVar24);
      uVar25 = uVar25 + (int)piVar24;
      piVar5 = (int *)((int)piVar5 - 1);
      if (bVar31) break;
      if (piVar21 < piVar26) {
        uVar20 = uVar20 - 1;
      }
      lVar37 = CONCAT44(uVar20,(int)piVar21 - (int)piVar26);
    }
LAB_41dd52ce:
    do {
      piVar9 = (int *)FUN_41da2e40(apiStack_b8,apiStack_70,iVar3 + 1,piVar5);
      piVar21 = piVar5;
      if (apiStack_b8[iVar3] != piVar9) {
        iVar23 = FUN_41da1510(apiStack_b8,apiStack_b8,apiStack_70,iVar3);
        if (iVar23 == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("cy != 0","../stdlib/strtod_l.c",0x6d6,"____wcstof_l_internal");
        }
        piVar21 = (int *)((int)piVar5 - 1);
      }
      piVar5 = apiStack_b8[iVar18];
      apiStack_b8[iVar3] = piVar5;
      if (0 < iVar18) {
        ppiVar27 = apiStack_b8 + iVar3 + 0x3fffffff;
        do {
          ppiVar12 = ppiVar27 + -1;
          *ppiVar27 = *ppiVar12;
          ppiVar27 = ppiVar12;
        } while (apiStack_b8 != ppiVar12);
      }
      apiStack_b8[0] = (int *)0x0;
      if (ppiStack_110 == (int **)0x0) {
        if (piVar21 == (int *)0x0) {
          bVar31 = (int *)0x1f < (int *)uStack_c0;
          uStack_c0._0_4_ = (int *)uStack_c0 + -8;
          uStack_c0._4_4_ = uStack_c0._4_4_ + -1 + (uint)bVar31;
          piStack_c4 = (int *)ppiStack_110;
          goto LAB_41dd52c2;
        }
        piVar9 = (int *)LZCOUNT(piVar21);
        ppiStack_110 = (int **)(0x20 - (int)piVar9);
        bVar31 = (int *)uStack_c0 < piVar9;
        uStack_c0._0_4_ = (int *)((int)(int *)uStack_c0 - (int)piVar9);
        uStack_c0._4_4_ = uStack_c0._4_4_ - bVar31;
        if ((int)ppiStack_110 < 0x19) {
          piStack_c4 = piVar21;
          goto LAB_41dd52c2;
        }
        iVar18 = 7 - (int)piVar9;
        piStack_c4 = (int *)((uint)piVar21 >> (8U - (int)piVar9 & 0xff));
        goto LAB_41dd5362;
      }
      if (-8 < (int)ppiStack_110) {
        iVar23 = 0x18 - (int)ppiStack_110;
        if (iVar23 == 0) {
          iVar18 = 0x1f;
        }
        else {
          FUN_41da2000(&piStack_c4,&piStack_c4,1,iVar23);
          iVar18 = 0x1f - iVar23;
          piStack_c4 = (int *)((uint)piStack_c4 | (uint)piVar21 >> (0x20U - iVar23 & 0xff));
        }
        goto LAB_41dd5362;
      }
      ppiStack_110 = ppiStack_110 + 8;
      piStack_c4 = piVar21;
      if (piVar24 != piVar5) goto LAB_41dd53e6;
      piVar5 = (int *)0xffffffff;
    } while( true );
  }
  if (iStack_c8 < 2) {
    if (apiStack_b8[0] < apiStack_70[1]) {
      piVar26 = apiStack_b8[0];
      if (0 < (int)ppiStack_110) {
        if (ppiStack_110 != (int **)0x18) {
          FUN_41da2000(&piStack_c4,&piStack_c4,1);
          piVar24 = extraout_r1_00;
          piVar26 = apiStack_b8[0];
        }
        piVar5 = (int *)0x0;
        iVar3 = (int)ppiStack_110 + 7;
LAB_41dd56bc:
        if ((bVar30 || piVar21 != (int *)0x0) || piVar26 != (int *)0x0) {
          piVar24 = (int *)0x1;
        }
        if ((!bVar30 && piVar21 == (int *)0x0) && piVar26 == (int *)0x0) {
          piVar24 = (int *)0x0;
        }
        fVar35 = (float)FUN_41dd4078(&piStack_c4,piVar24,(int)(int *)uStack_c0 - 1,
                                     uStack_c0._4_4_ + -1 + (uint)((int *)uStack_c0 != (int *)0x0),
                                     iStack_e8,piVar5,iVar3,piVar24);
        return fVar35;
      }
      uStack_c0._0_4_ = (int *)(ppiStack_110 + -8);
      piVar21 = (int *)0x0;
      uStack_c0._4_4_ = iVar23 + -1 + (uint)((int *)0x1f < ppiStack_110);
    }
    else {
      piVar26 = (int *)0x0;
      piVar21 = apiStack_b8[0];
    }
  }
  else {
    piVar26 = apiStack_b8[1];
    piVar21 = apiStack_b8[0];
  }
  piStack_f4 = piStack_c4;
  bVar31 = false;
  uStack_100 = (uint)apiStack_70[1] & 0xffff;
  bVar34 = false;
  ppiStack_108 = (int **)(int *)uStack_c0;
  iStack_104 = uStack_c0._4_4_;
  do {
    if (piVar26 == apiStack_70[1]) {
      uVar20 = (int)piVar26 + (int)piVar21;
      if (!CARRY4((uint)piVar26,(uint)piVar21)) {
        if (apiStack_70[0] == (int *)0x0) {
          iVar3 = 0;
        }
        else {
          iVar3 = (int)apiStack_70[0] + -1;
        }
        lVar37 = CONCAT44(iVar3,-(int)apiStack_70[0]);
        piVar5 = (int *)0xffffffff;
        goto LAB_41dd5850;
      }
      piVar26 = (int *)(uVar20 - (int)apiStack_70[0]);
      piVar21 = apiStack_70[0];
      if (ppiStack_110 == (int **)0x0) {
        if (bVar31) {
          uStack_c0._0_4_ = (int *)ppiStack_108;
          uStack_c0._4_4_ = iStack_104;
        }
        iVar3 = 7;
        piStack_c4 = (int *)0xffffff;
        piVar5 = (int *)0xffffffff;
LAB_41dd57c2:
        goto LAB_41dd56bc;
      }
      piVar5 = (int *)0xffffffff;
LAB_41dd58a2:
      if (-8 < (int)ppiStack_110) break;
      ppiStack_110 = ppiStack_110 + 8;
      piStack_f4 = piVar5;
    }
    else {
      uVar36 = FUN_41e2f064(piVar26,(uint)apiStack_70[1] >> 0x10);
      iVar3 = (int)uVar36;
      uVar25 = (uint)piVar21 >> 0x10 | (int)((ulonglong)uVar36 >> 0x20) << 0x10;
      uVar20 = iVar3 * uStack_100;
      if (uVar25 < uVar20) {
        bVar33 = CARRY4((uint)apiStack_70[1],uVar25);
        uVar25 = (int)apiStack_70[1] + uVar25;
        if (uVar25 < uVar20 && !bVar33) {
          iVar3 = iVar3 + -2;
          uVar25 = uVar25 + (int)apiStack_70[1];
        }
        else {
          iVar3 = iVar3 + -1;
        }
      }
      uVar36 = FUN_41e2f064(uVar25 - uVar20,(uint)apiStack_70[1] >> 0x10);
      uVar25 = (uint)uVar36;
      uVar28 = uVar25 * uStack_100;
      uVar20 = (uint)piVar21 & 0xffff | (int)((ulonglong)uVar36 >> 0x20) << 0x10;
      if (uVar20 < uVar28) {
        bVar33 = CARRY4((uint)apiStack_70[1],uVar20);
        uVar20 = (int)apiStack_70[1] + uVar20;
        if (uVar20 < uVar28 && !bVar33) {
          uVar25 = uVar25 - 2;
          uVar20 = uVar20 + (int)apiStack_70[1];
        }
        else {
          uVar25 = uVar25 - 1;
        }
      }
      piVar5 = (int *)(uVar25 | iVar3 << 0x10);
      uVar20 = uVar20 - uVar28;
      lVar37 = ZEXT48(apiStack_70[0]) * ZEXT48(piVar5);
LAB_41dd5850:
      do {
        uVar25 = (uint)((ulonglong)lVar37 >> 0x20);
        piVar21 = (int *)lVar37;
        if ((uVar25 <= uVar20) && (piVar21 == (int *)0x0 || uVar25 != uVar20)) break;
        lVar37 = CONCAT44(uVar25 - (piVar21 < apiStack_70[0]),(int)piVar21 - (int)apiStack_70[0]);
        bVar33 = CARRY4(uVar20,(uint)apiStack_70[1]);
        uVar20 = uVar20 + (int)apiStack_70[1];
        piVar5 = (int *)((int)piVar5 - 1);
      } while (!bVar33);
      piVar24 = (int *)((ulonglong)lVar37 >> 0x20);
      piVar21 = (int *)-(int)lVar37;
      piVar26 = (int *)((uVar20 - (int)piVar24) - (uint)((int)lVar37 != 0));
      if (ppiStack_110 != (int **)0x0) goto LAB_41dd58a2;
      bVar31 = true;
      if (piVar5 == (int *)0x0) {
        bVar34 = (int *)0x1f < ppiStack_108;
        ppiStack_108 = ppiStack_108 + -8;
        iStack_104 = iStack_104 + -1 + (uint)bVar34;
        piStack_f4 = (int *)0x0;
      }
      else {
        piVar9 = (int *)LZCOUNT(piVar5);
        ppiStack_110 = (int **)(0x20 - (int)piVar9);
        bVar34 = ppiStack_108 < piVar9;
        ppiStack_108 = (int **)((int)ppiStack_108 - (int)piVar9);
        iStack_104 = iStack_104 - (uint)bVar34;
        if (0x18 < (int)ppiStack_110) {
          piStack_c4 = (int *)((uint)piVar5 >> (8U - (int)piVar9 & 0xff));
          iVar3 = 7 - (int)piVar9;
          uStack_c0._0_4_ = (int *)ppiStack_108;
          uStack_c0._4_4_ = iStack_104;
          goto LAB_41dd57c2;
        }
        piStack_f4 = piVar5;
      }
    }
    bVar34 = true;
  } while( true );
  if (bVar34) {
    piStack_c4 = piStack_f4;
  }
  if (bVar31) {
    uStack_c0._0_4_ = (int *)ppiStack_108;
    uStack_c0._4_4_ = iStack_104;
  }
  iVar18 = 0x18 - (int)ppiStack_110;
  if (iVar18 == 0) {
    iVar3 = 0x1f;
  }
  else {
    FUN_41da2000(&piStack_c4,&piStack_c4,1,iVar18);
    iVar3 = (int)ppiStack_110 + 7;
    piVar24 = piStack_c4;
    piStack_c4 = (int *)((uint)piVar5 >> (0x20U - iVar18 & 0xff) | (uint)piStack_c4);
  }
  goto LAB_41dd56bc;
  while (iVar22 = iVar22 + -1, iVar22 != 0) {
LAB_41dd51fe:
    pwVar7 = pwVar7 + 1;
    if (*pwVar7 != L'0') {
      iVar3 = 1;
      break;
    }
  }
LAB_41dd5208:
  fVar35 = (float)FUN_41dd4078(&piStack_c4,uVar25,(int *)uStack_c0,uStack_c0._4_4_,iStack_e8,
                               uVar20 << (iVar18 + 0x1dU & 0xff),0x1f,iVar3);
  return fVar35;
}
