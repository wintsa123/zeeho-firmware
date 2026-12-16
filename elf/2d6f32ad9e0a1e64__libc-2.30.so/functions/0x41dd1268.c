// 功能：实现 __wcstold_internal：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、__assert_fail、iswspace_l、towlower_l、FUN_41da30b0，使用字符串 "decimal != L\'\\0\'"，并访问全局量 DAT_0000002d，根据条件分支处理。
// 名称：__wcstold_internal
// 地址：0x41dd1268
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 __wcstold_internal(wchar_t *param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  wint_t wVar3;
  int *piVar4;
  int **ppiVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  int **extraout_r1;
  int **ppiVar9;
  int **extraout_r1_00;
  int iVar10;
  uint extraout_r2;
  uint uVar11;
  wchar_t *pwVar12;
  __locale_t __locale;
  __locale_data *p_Var13;
  char *pcVar14;
  wchar_t wVar15;
  char *pcVar16;
  int **ppiVar17;
  int **extraout_r3;
  int extraout_r3_00;
  undefined4 *puVar18;
  int **__dest;
  int iVar19;
  int *piVar20;
  char *__wc;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  int iVar24;
  int **ppiVar25;
  int *piVar26;
  undefined4 uVar27;
  uint uVar28;
  uint uVar29;
  char *pcVar30;
  int iVar31;
  uint uVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  bool bVar36;
  bool bVar37;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 extraout_s1;
  double dVar38;
  undefined8 uVar39;
  longlong lVar40;
  int **ppiStack_420;
  undefined8 uStack_418;
  uint uStack_410;
  int iStack_40c;
  uint uStack_408;
  int iStack_404;
  int *piStack_400;
  int iStack_3fc;
  undefined8 uStack_3f8;
  int **ppiStack_3ec;
  uint uStack_3e8;
  int iStack_3d4;
  undefined8 uStack_3d0;
  int *apiStack_3c8 [117];
  int *apiStack_1f4 [116];

  puVar18 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  __locale = (__locale_t)*puVar18;
  p_Var13 = __locale->__locales[1];
  pcVar16 = (char *)0x0;
  pcVar30 = (char *)0x0;
  if (param_3 != 0) {
    pcVar30 = *(char **)(p_Var13 + 0x2c);
    if ((byte)(*pcVar30 - 1U) < 0xfe) {
      pcVar16 = *(char **)(p_Var13 + 0x34);
      if (pcVar16 == (char *)0x0) {
        pcVar30 = (char *)0x0;
      }
    }
    else {
      pcVar16 = (char *)0x0;
      pcVar30 = pcVar16;
    }
  }
  pcVar14 = *(char **)(p_Var13 + 0x30);
  if (pcVar14 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("decimal != L\'\\0\'","../stdlib/strtod_l.c",0x251,"____wcstod_l_internal");
  }
  uStack_3d0 = 0;
  pwVar12 = param_1 + -1;
  do {
    pwVar7 = pwVar12;
    pwVar12 = pwVar7 + 1;
    __wc = (char *)*pwVar12;
    iVar2 = iswspace_l((wint_t)__wc,__locale);
  } while (iVar2 != 0);
  iStack_3fc = 0;
  if (__wc == &DAT_0000002d) {
    __wc = (char *)pwVar7[2];
    pwVar12 = pwVar7 + 2;
    iStack_3fc = 1;
  }
  else if (__wc == &DAT_0000002b) {
    __wc = (char *)pwVar7[2];
    pwVar12 = pwVar7 + 2;
  }
  if (((__wc == pcVar14) && ((uint)(pwVar12[1] + L'\xffffffd0') < 10)) ||
     (__wc + -0x30 < &DAT_0000000a)) {
    if ((__wc == (char *)0x30) && (wVar3 = towlower_l(pwVar12[1],__locale), wVar3 == 0x78)) {
      __wc = (char *)pwVar12[2];
      pwVar12 = pwVar12 + 2;
      pcVar30 = (char *)0x0;
      uStack_418._0_4_ = (int **)0x10;
    }
    else {
      uStack_418._0_4_ = (int **)0xa;
    }
    pwVar7 = pwVar12;
    while ((__wc == (char *)0x30 || (__wc == pcVar16 && pcVar16 != (char *)0x0))) {
      __wc = (char *)pwVar7[1];
      pwVar7 = pwVar7 + 1;
    }
    wVar3 = towlower_l((wint_t)__wc,__locale);
    bVar34 = false;
    if (__wc + -0x30 < &DAT_0000000a) {
LAB_41dd264e:
      ppiStack_420 = (int **)0x0;
      pwVar6 = pwVar7;
      if (&DAT_00000009 < __wc + -0x30) goto LAB_41dd2676;
      do {
        ppiStack_420 = (int **)((int)ppiStack_420 + 1);
        while( true ) {
          pwVar6 = pwVar6 + 1;
          __wc = (char *)*pwVar6;
          if (__wc + -0x30 < &DAT_0000000a) break;
LAB_41dd2676:
          if (((int **)uStack_418 == (int **)0x10) &&
             (wVar3 = towlower_l((wint_t)__wc,__locale), wVar3 - 0x61 < 6)) break;
          if (__wc != pcVar16 || pcVar16 == (char *)0x0) {
            if ((!(pcVar30 == (char *)0x0 || pwVar6 <= pwVar12)) &&
               (pwVar8 = (wchar_t *)FUN_41da30b0(pwVar12,pwVar6,pcVar16,pcVar30), pwVar6 != pwVar8))
            {
              if (pwVar12 == pwVar8) goto LAB_41dd2d94;
              if ((pwVar7 <= pwVar8) && (pwVar7 < pwVar8)) {
                uVar21 = 0;
                pwVar12 = pwVar7;
                do {
                  pwVar6 = pwVar12 + 1;
                  if ((uint)(*pwVar12 + L'\xffffffd0') < 10) {
                    uVar21 = uVar21 + 1;
                  }
                  pwVar12 = pwVar6;
                } while (pwVar6 < pwVar8);
                uVar29 = 0;
                ppiStack_420 = (int **)uVar21;
                goto LAB_41dd2dc0;
              }
              if (param_2 != (undefined4 *)0x0) {
                *param_2 = pwVar8;
              }
              goto LAB_41dd2dd0;
            }
            uVar29 = -(uint)(ppiStack_420 == (int **)0x0);
            uVar21 = (uint)ppiStack_420;
            if (__wc == pcVar14) {
              pwVar12 = pwVar6 + 1;
              wVar15 = pwVar6[1];
              goto LAB_41dd2c2c;
            }
            wVar3 = towlower_l((wint_t)__wc,__locale);
            pwVar12 = pwVar6;
            if ((!((int **)uStack_418 == (int **)0x10 && wVar3 == 0x70)) &&
               (!(wVar3 == 0x65 && (int **)uStack_418 != (int **)0x10))) goto LAB_41dd2714;
            wVar15 = pwVar6[1];
            if (wVar15 != L'-') goto LAB_41dd26d8;
            goto LAB_41dd2c5e;
          }
        }
      } while( true );
    }
    bVar33 = wVar3 - 0x61 == 5;
    if (wVar3 - 0x61 < 6) {
      bVar33 = (int **)uStack_418 == (int **)0x10;
    }
    if (bVar33) goto LAB_41dd264e;
    if (__wc == pcVar14) {
      if ((((int **)uStack_418 != (int **)0x10 || pwVar12 != pwVar7) ||
          ((uint)(pwVar7[1] + L'\xffffffd0') < 10)) ||
         (wVar3 = towlower_l(pwVar7[1],__locale), wVar3 - 0x61 < 6)) goto LAB_41dd264e;
    }
    else if ((int **)uStack_418 == (int **)0x10) {
      if (pwVar12 != pwVar7 && wVar3 == 0x70) goto LAB_41dd264e;
    }
    else if (wVar3 == 0x65) goto LAB_41dd264e;
    pwVar6 = (wchar_t *)FUN_41da30b0(pwVar12,pwVar7,pcVar16,pcVar30);
    if (param_2 != (undefined4 *)0x0) {
      if ((pwVar12 == pwVar6) && (pwVar6 = param_1, (int **)uStack_418 == (int **)0x10)) {
        pwVar6 = pwVar7 + -1;
      }
      *param_2 = pwVar6;
    }
LAB_41dd2dd0:
    dVar38 = 0.0;
    if (iStack_3fc != 0) goto LAB_41dd2da4;
  }
  else {
    wVar3 = towlower_l((wint_t)__wc,(__locale_t)&DAT_41e612d4);
    if (wVar3 == 0x69) {
      iVar2 = wcsncasecmp_l(pwVar12,L"inf",3,(__locale_t)&DAT_41e612d4);
      if (iVar2 == 0) {
        if (param_2 != (undefined4 *)0x0) {
          pwVar7 = pwVar12 + 3;
          iVar2 = wcsncasecmp_l(pwVar7,L"inity",5,(__locale_t)&DAT_41e612d4);
          if (iVar2 == 0) {
            pwVar7 = pwVar12 + 8;
          }
          *param_2 = pwVar7;
        }
        dVar38 = 0.0;
        goto LAB_41dd2da4;
      }
    }
    else if ((wVar3 == 0x6e) &&
            (iVar2 = wcsncasecmp_l(pwVar12,L"nan",3,(__locale_t)&DAT_41e612d4), iVar2 == 0)) {
      pwVar7 = pwVar12 + 3;
      dVar38 = NAN;
      if (pwVar12[3] == L'(') {
        uVar27 = FUN_41dd5d98(pwVar12 + 4,apiStack_1f4,0x29);
        dVar38 = (double)CONCAT44(extraout_s1,uVar27);
        if (*apiStack_1f4[0] == 0x29) {
          pwVar7 = apiStack_1f4[0] + 1;
        }
      }
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = pwVar7;
      }
      if (iStack_3fc != 0) {
        dVar38 = -dVar38;
      }
      goto LAB_41dd2da4;
    }
LAB_41dd2d94:
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_1;
    }
  }
  dVar38 = 0.0;
  goto LAB_41dd2da4;
LAB_41dd2c2c:
  if (9 < (uint)(wVar15 + L'\xffffffd0')) {
    if ((int **)uStack_418 != (int **)0x10) {
      wVar3 = towlower_l(wVar15,__locale);
      if (wVar3 == 0x65) goto LAB_41dd2c52;
      goto LAB_41dd30ca;
    }
    wVar3 = towlower_l(wVar15,__locale);
    if (5 < wVar3 - 0x61) goto LAB_41dd30b2;
  }
  if (uVar29 == 0xffffffff && wVar15 != L'0') {
    uVar29 = uVar21 - (int)ppiStack_420;
  }
  pwVar12 = pwVar12 + 1;
  wVar15 = *pwVar12;
  uVar21 = uVar21 + 1;
  goto LAB_41dd2c2c;
LAB_41dd30b2:
  wVar3 = towlower_l(wVar15,__locale);
  if (wVar3 == 0x70) {
LAB_41dd2c52:
    wVar15 = pwVar12[1];
    if (wVar15 == L'-') {
LAB_41dd2c5e:
      pwVar6 = pwVar12 + 2;
      uVar28 = pwVar12[2] + L'\xffffffd0';
      if (uVar28 < 10) {
        if ((int **)uStack_418 == (int **)0x10) {
          uStack_3e8 = 1;
          uStack_3f8 = ZEXT48(ppiStack_420) * 4 + 0x432;
        }
        else {
          uStack_3e8 = 1;
          uStack_3f8 = (ulonglong)CONCAT14(0xfffffe97 < ppiStack_420,(int)ppiStack_420 + 0x168);
        }
        goto LAB_41dd2c8e;
      }
    }
    else {
LAB_41dd26d8:
      uStack_3e8 = (uint)ppiStack_420;
      if (wVar15 == L'+') {
        uVar28 = pwVar12[2] + L'\xffffffd0';
        if (uVar28 < 10) {
          pwVar6 = pwVar12 + 2;
          if ((int **)uStack_418 == (int **)0x10) goto LAB_41dd316a;
LAB_41dd2f72:
          if (ppiStack_420 == (int **)0x0) {
            if (uVar29 != 0xffffffff) {
              uStack_3f8 = (ulonglong)CONCAT14(0xfffffeca < uVar29,uVar29 + 0x135);
              goto LAB_41dd2c8e;
            }
            uStack_3f8._0_4_ = 9;
            uStack_3f8._4_4_ = 0;
            lVar40 = 0x1e;
          }
          else {
            if (uVar29 != 0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX",
                            "../stdlib/strtod_l.c",0x3b1,"____wcstod_l_internal");
            }
            uStack_3f8 = CONCAT44(-(uint)(0x135 < ppiStack_420),0x135 - (int)ppiStack_420);
            uStack_3e8 = uVar29;
LAB_41dd2c8e:
            if ((longlong)uStack_3f8 < 0) {
              uStack_3f8 = 0;
            }
            lVar40 = FUN_41e2f6a8((uint)uStack_3f8,uStack_3f8._4_4_,10,0);
            FUN_41e2f6a8((uint)uStack_3f8,uStack_3f8._4_4_,10,0);
            uStack_3f8._0_4_ = extraout_r2;
            uStack_3f8._4_4_ = extraout_r3_00;
          }
LAB_41dd2cc8:
          iStack_404 = (int)((ulonglong)lVar40 >> 0x20);
          uStack_408 = (uint)lVar40;
          do {
            if (((int)((iStack_404 - uStack_3d0._4_4_) - (uint)(uStack_408 < (uint)uStack_3d0)) < 0
                 != (SBORROW4(iStack_404,uStack_3d0._4_4_) !=
                    SBORROW4(iStack_404 - uStack_3d0._4_4_,(uint)(uStack_408 < (uint)uStack_3d0))))
               || ((lVar40 == CONCAT44(uStack_3d0._4_4_,(uint)uStack_3d0) &&
                   (uStack_3f8._4_4_ < (int)(uint)((uint)uStack_3f8 < uVar28))))) {
              if (uVar29 == 0xffffffff) {
                dVar38 = 0.0;
              }
              else if (uStack_3e8 == 0) {
                iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                dVar38 = -1.79769313486232e+308;
                if (iStack_3fc == 0) {
                  dVar38 = 1.79769313486232e+308;
                }
                *(undefined4 *)((undefined *)0x8 + iVar2) = 0x22;
                dVar38 = dVar38 * 1.79769313486232e+308;
              }
              else {
                iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                dVar38 = -2.2250738585072014e-308;
                if (iStack_3fc == 0) {
                  dVar38 = 2.2250738585072014e-308;
                }
                *(undefined4 *)((undefined *)0x8 + iVar2) = 0x22;
                dVar38 = dVar38 * 2.2250738585072014e-308;
              }
              do {
                pwVar6 = pwVar6 + 1;
              } while ((uint)(*pwVar6 + L'\xffffffd0') < 10);
              if (param_2 != (undefined4 *)0x0) {
                *param_2 = pwVar6;
                return SUB84(dVar38,0);
              }
              goto LAB_41dd2da4;
            }
            bVar33 = CARRY4((uint)uStack_3d0,(uint)uStack_3d0);
            uVar32 = (uint)uStack_3d0 * 2;
            pwVar6 = pwVar6 + 1;
            bVar37 = CARRY4((uint)uStack_3d0,(uint)uStack_3d0 * 4);
            uVar1 = (uint)uStack_3d0 * 5;
            uVar11 = (uint)uStack_3d0 * 10;
            uStack_3d0._0_4_ = uVar11 + uVar28;
            uStack_3d0._4_4_ =
                 (uStack_3d0._4_4_ * 5 + (uint)bVar33 * 2 + (uint)CARRY4(uVar32,uVar32) +
                 (uint)bVar37) * 2 + (uint)CARRY4(uVar1,uVar1) + (uint)CARRY4(uVar11,uVar28);
            uVar28 = *pwVar6 + L'\xffffffd0';
          } while ((uint)(*pwVar6 + L'\xffffffd0') < 10);
          if (uStack_3e8 == 0) {
          }
          else {
            uStack_3d0 = CONCAT44(-uStack_3d0._4_4_ - (uint)((uint)uStack_3d0 != 0),
                                  -(uint)uStack_3d0);
          }
          goto LAB_41dd26ec;
        }
      }
      else {
        uVar28 = wVar15 + L'\xffffffd0';
        if (uVar28 < 10) {
          pwVar6 = pwVar12 + 1;
          if ((int **)uStack_418 != (int **)0x10) goto LAB_41dd2f72;
LAB_41dd316a:
          if (ppiStack_420 == (int **)0x0) {
            if (uVar29 == 0xffffffff) {
              uStack_3f8._0_4_ = 7;
              uStack_3f8._4_4_ = 0;
              lVar40 = 0x66;
              goto LAB_41dd2cc8;
            }
            uVar32 = (uint)(0xfffffeff < uVar29);
            uVar11 = uVar29;
          }
          else {
            if (uVar29 != 0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX / 4",
                            "../stdlib/strtod_l.c",0x391,"____wcstod_l_internal");
            }
            uVar32 = -(uint)(0x100 < ppiStack_420);
            uVar11 = -(int)ppiStack_420;
            uStack_3e8 = uVar29;
          }
          uVar11 = uVar11 + 0x100;
          uStack_3f8 = CONCAT44((uVar32 * 2 + (uint)CARRY4(uVar11,uVar11)) * 2 +
                                (uint)CARRY4(uVar11 * 2,uVar11 * 2) +
                                (uint)(0xfffffffc < uVar11 * 4),uVar11 * 4 + 3);
          goto LAB_41dd2c8e;
        }
      }
    }
    pwVar6 = pwVar12;
  }
  else {
LAB_41dd30ca:
    pwVar6 = pwVar12;
  }
LAB_41dd26ec:
  if (ppiStack_420 < uVar21) {
    pwVar8 = pwVar6;
    if (pwVar12[-1] == L'0') {
      pwVar8 = pwVar12 + -1;
      do {
        pwVar12 = pwVar8;
        pwVar8 = pwVar12 + -1;
        uVar21 = uVar21 - 1;
      } while (*pwVar8 == L'0');
      if (uVar21 < ppiStack_420) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("dig_no >= int_no","../stdlib/strtod_l.c",0x3fd,"____wcstod_l_internal");
      }
      goto LAB_41dd2714;
    }
LAB_41dd2dc0:
    if (param_2 != (undefined4 *)0x0) {
LAB_41dd2dc4:
      *param_2 = pwVar8;
    }
    if (uVar21 == 0) goto LAB_41dd2dd0;
  }
  else {
LAB_41dd2714:
    pwVar8 = pwVar6;
    if (uVar21 == 0 || ppiStack_420 != (int **)uVar21) goto LAB_41dd2dc0;
    if (uStack_3d0 < 0) {
      pwVar12 = pwVar12 + -1;
      if ((int **)uStack_418 == (int **)0x10) {
        uVar28 = 4;
        goto LAB_41dd2ffe;
      }
      uVar28 = 1;
LAB_41dd2fbc:
      if ((uint)(*pwVar12 + L'\xffffffd0') < 10) {
        bVar33 = false;
      }
      else {
        bVar33 = true;
      }
      do {
        if (!bVar33) {
          if (*pwVar12 == L'0') {
            ppiStack_420 = (int **)((int)ppiStack_420 - 1);
            uStack_3d0._4_4_ = uStack_3d0._4_4_ + CARRY4((uint)uStack_3d0,uVar28);
            uVar21 = uVar21 - 1;
            uStack_3d0 = CONCAT44(uStack_3d0._4_4_,(uint)uStack_3d0 + uVar28);
            uVar32 = uStack_3d0._4_4_ >> 0x1f;
            if (uVar21 == 0) {
              uVar32 = 0;
            }
            if (uVar32 != 0) goto LAB_41dd2ff6;
          }
          goto LAB_41dd2dc0;
        }
LAB_41dd2ff6:
        pwVar12 = pwVar12 + -1;
        if ((int **)uStack_418 != (int **)0x10) goto LAB_41dd2fbc;
LAB_41dd2ffe:
        iVar2 = iswxdigit_l(*pwVar12,__locale);
        bVar33 = iVar2 == 0;
      } while( true );
    }
    if (param_2 != (undefined4 *)0x0) goto LAB_41dd2dc4;
  }
  if (uVar29 != 0) {
    pcVar16 = (char *)*pwVar7;
    while (pcVar14 != pcVar16) {
      pwVar7 = pwVar7 + 1;
      pcVar16 = (char *)*pwVar7;
    }
    iVar2 = 0;
    pwVar7 = pwVar7 + uVar29 + 1;
    if ((int **)uStack_418 == (int **)0x10) {
      if (uStack_3d0._4_4_ + 0x80000000 >> 2 == 0 &&
          ((uint)uStack_3d0 >> 2 | uStack_3d0._4_4_ << 0x1e) < uVar29) goto LAB_41dd3e5c;
      uVar28 = uVar29 * 4;
      iVar2 = (uint)CARRY4(uVar29,uVar29) * 2 + (uint)CARRY4(uVar29 * 2,uVar29 * 2);
    }
    else {
      uVar28 = uVar29;
      if (uStack_3d0._4_4_ == -0x80000000 && (uint)uStack_3d0 < uVar29) {
LAB_41dd3e5c:
                    /* WARNING: Subroutine does not return */
        __assert_fail("lead_zero <= (base == 16 ? ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN) / 4 : ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN))"
                      ,"../stdlib/strtod_l.c",0x431,"____wcstod_l_internal");
      }
    }
    uVar21 = uVar21 - uVar29;
    uStack_3d0 = CONCAT44((uStack_3d0._4_4_ - iVar2) - (uint)((uint)uStack_3d0 < uVar28),
                          (uint)uStack_3d0 - uVar28);
  }
  if ((int **)uStack_418 != (int **)0x10) {
    if (uStack_3d0 < 0) {
      uVar29 = -(int)ppiStack_420;
      iVar2 = -(uint)(ppiStack_420 != (int **)0x0);
      if ((int)((iVar2 - uStack_3d0._4_4_) - (uint)(uVar29 < (uint)uStack_3d0)) < 0 !=
          (SBORROW4(iVar2,uStack_3d0._4_4_) !=
          SBORROW4(iVar2 - uStack_3d0._4_4_,(uint)(uVar29 < (uint)uStack_3d0)))) goto LAB_41dd27bc;
    }
    else {
      uVar29 = uVar21 - (int)ppiStack_420;
      uVar28 = (uint)(uVar21 < ppiStack_420);
      iVar2 = -uVar28;
      if ((int)((uStack_3d0._4_4_ + uVar28) - (uint)((uint)uStack_3d0 < uVar29)) < 0 !=
          (SBORROW4(uStack_3d0._4_4_,-uVar28) !=
          SBORROW4(uStack_3d0._4_4_ + uVar28,(uint)((uint)uStack_3d0 < uVar29)))) {
LAB_41dd27bc:
        uVar29 = (uint)uStack_3d0;
        iVar2 = uStack_3d0._4_4_;
      }
    }
    bVar33 = (uint)uStack_3d0 < uVar29;
    uStack_3d0._0_4_ = (uint)uStack_3d0 - uVar29;
    uStack_3d0._4_4_ = (uStack_3d0._4_4_ - iVar2) - (uint)bVar33;
    uVar29 = (int)ppiStack_420 + uVar29;
    iVar2 = -(uint)(0x135 < uVar29);
    bVar33 = 0x135 - uVar29 < (uint)uStack_3d0;
    uVar39 = VectorShiftRight(CONCAT44(uVar29,uVar29),0x20);
    if ((int)((iVar2 - uStack_3d0._4_4_) - (uint)bVar33) < 0 !=
        (SBORROW4(iVar2,uStack_3d0._4_4_) != SBORROW4(iVar2 - uStack_3d0._4_4_,(uint)bVar33))) {
      iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      dVar38 = -1.79769313486232e+308;
      if (iStack_3fc == 0) {
        dVar38 = 1.79769313486232e+308;
      }
      *(undefined4 *)((undefined *)0x8 + iVar2) = 0x22;
      dVar38 = dVar38 * 1.79769313486232e+308;
      goto LAB_41dd2da4;
    }
    if ((int)((-1 - uStack_3d0._4_4_) - (uint)(0xfffffebb < (uint)uStack_3d0)) < 0 ==
        (SBORROW4(-1,uStack_3d0._4_4_) !=
        SBORROW4(-1 - uStack_3d0._4_4_,(uint)(0xfffffebb < (uint)uStack_3d0)))) {
      iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      dVar38 = -2.2250738585072014e-308;
      if (iStack_3fc == 0) {
        dVar38 = 2.2250738585072014e-308;
      }
      *(undefined4 *)((undefined *)0x8 + iVar2) = 0x22;
      dVar38 = dVar38 * 2.2250738585072014e-308;
      goto LAB_41dd2da4;
    }
    if (uVar29 == 0) {
      ppiStack_420 = (int **)0x0;
LAB_41dd2814:
      uVar28 = (uint)uStack_3d0;
      if (uVar29 < uVar21) {
        iVar2 = uStack_3d0._4_4_ + (0xfffffebb < (uint)uStack_3d0);
        bVar33 = iVar2 == 0;
        if (iVar2 == 0) {
          bVar33 = (uint)uStack_3d0 + 0x144 < 0x145;
        }
        if (bVar33) {
          if ((int)ppiStack_420 < 1) {
            if ((uVar29 != 0) || (*pwVar7 == L'0')) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("int_no == 0 && *startp != L_(\'0\')","../stdlib/strtod_l.c",0x560,
                            "____wcstod_l_internal");
            }
            uVar32 = 1 - (uint)uStack_3d0;
            iVar2 = FUN_41e2f6a8(uVar32 * 10,
                                 ((-(uint)(1 < (uint)uStack_3d0) - uStack_3d0._4_4_) * 5 +
                                  (uint)CARRY4(uVar32,uVar32) * 2 +
                                  (uint)CARRY4(uVar32 * 2,uVar32 * 2) +
                                 (uint)CARRY4(uVar32 * 4,uVar32)) * 2 +
                                 (uint)CARRY4(uVar32 * 5,uVar32 * 5),3,0);
            if (iVar2 + 0x36 < 0x435) {
              uStack_418._0_4_ = (int **)(uVar28 + iVar2 + 0x36);
            }
            else {
              uStack_418._0_4_ = (int **)(uVar28 + 0x434);
            }
            if ((int)(int **)uStack_418 < 1) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("need_frac_digits > 0","../stdlib/strtod_l.c",0x575,
                            "____wcstod_l_internal");
            }
          }
          else {
            if (uVar29 == 0 || ((uint)uStack_3d0 != 0 || uStack_3d0._4_4_ != 0)) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("int_no > 0 && exponent == 0","../stdlib/strtod_l.c",0x55a,
                            "____wcstod_l_internal");
            }
            uVar28 = 0;
            uStack_418._0_4_ = (int **)(0x36 - (int)ppiStack_420);
          }
          iVar10 = (int)(int **)uStack_418 >> 0x1f;
          uStack_410 = (uint)uVar39;
          iStack_40c = (int)((ulonglong)uVar39 >> 0x20);
          iVar2 = -(uint)(uVar21 < uStack_410) - iStack_40c;
          bVar33 = uVar21 - uStack_410 < (int **)uStack_418;
          if ((int)((iVar2 - iVar10) - (uint)bVar33) < 0 !=
              (SBORROW4(iVar2,iVar10) != SBORROW4(iVar2 - iVar10,(uint)bVar33))) {
            uStack_418._0_4_ = (int **)(uVar21 - uVar29);
            iVar10 = (int)(int **)uStack_418 >> 0x1f;
          }
          ppiVar25 = apiStack_3c8 + 2;
          bVar33 = (int)(uint)(uStack_410 + (int)(int **)uStack_418 < uVar21) <=
                   (int)(iStack_40c + iVar10 + (uint)CARRY4(uStack_410,(uint)(int **)uStack_418));
          if (bVar33) {
            uStack_418._0_4_ = (int **)(uVar21 - uVar29);
          }
          bVar33 = !bVar33;
          ppiVar9 = apiStack_1f4;
          puVar18 = &DAT_41e3e550;
          uVar21 = 1;
          uVar28 = (int)(int **)uStack_418 - uVar28;
          iVar2 = 0;
          ppiVar17 = ppiVar9;
          ppiVar5 = ppiVar25;
LAB_41dd290c:
          do {
            __dest = ppiVar17;
            ppiVar17 = __dest;
            if ((uVar21 & uVar28) != 0) {
              uVar28 = uVar28 ^ uVar21;
              if (iVar2 == 0) {
                iVar2 = puVar18[-3] + -2;
                memcpy(__dest,&DAT_41e3e5f0 + (puVar18[-4] + 2) * 4,iVar2 * 4);
              }
              else {
                iVar10 = FUN_41da24e8(ppiVar5,&DAT_41e3e5f0 + (puVar18[-4] + 2) * 4,puVar18[-3] + -2
                                      ,__dest,iVar2);
                iVar2 = iVar2 + puVar18[-3] + -2;
                ppiVar17 = ppiVar5;
                if (iVar10 == 0) {
                  iVar2 = iVar2 + -1;
                  uVar21 = uVar21 << 1;
                  puVar18 = puVar18 + 4;
                  ppiVar5 = __dest;
                  if (uVar28 == 0) break;
                  goto LAB_41dd290c;
                }
                ppiVar5 = __dest;
              }
            }
            uVar21 = uVar21 << 1;
            puVar18 = puVar18 + 4;
          } while (uVar28 != 0);
          piVar22 = (int *)0x0;
          if (ppiVar17 == ppiVar25) {
            memcpy(ppiVar9,ppiVar25,iVar2 << 2);
          }
          iVar10 = iVar2 + -1;
          FUN_41dd23c4(pwVar7,(int **)uStack_418,ppiVar25,&iStack_3d4,&uStack_3d0);
          iVar19 = LZCOUNT(ppiVar9[iVar10]);
          if (iVar19 == 0) {
          }
          else {
            FUN_41da2000(ppiVar9,ppiVar9,iVar2,iVar19);
            piVar4 = (int *)FUN_41da2000(ppiVar25,ppiVar25,iStack_3d4,iVar19);
            if (piVar4 == (int *)0x0) {
            }
            else {
              ppiVar25[iStack_3d4] = piVar4;
              iStack_3d4 = iStack_3d4 + 1;
            }
          }
          piVar4 = apiStack_3c8[0];
          uStack_418 = VectorShiftRight(CONCAT44(ppiStack_420,ppiStack_420),0x20);
          uStack_3d0 = uStack_418;
          if (iVar2 == 1) {
            bVar37 = iStack_3d4 == 1 && apiStack_3c8[2] < apiStack_1f4[0];
            if (iStack_3d4 != 1 || apiStack_3c8[2] >= apiStack_1f4[0]) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("numsize == 1 && n < d","../stdlib/strtod_l.c",0x5d9,
                            "____wcstod_l_internal");
            }
            bVar36 = false;
            piVar4 = apiStack_3c8[2];
            piVar20 = apiStack_3c8[0];
            piVar22 = apiStack_3c8[1];
            do {
              uVar39 = FUN_41e2f064(piVar4,(uint)apiStack_1f4[0] >> 0x10);
              iVar19 = (int)((ulonglong)uVar39 >> 0x20);
              iVar10 = (int)uVar39;
              piVar26 = (int *)(iVar19 * 0x10000);
              piVar4 = (int *)(((uint)apiStack_1f4[0] & 0xffff) * iVar10);
              iVar2 = iVar10;
              if ((int *)(iVar19 * 0x10000) < piVar4) {
                bVar35 = CARRY4((uint)apiStack_1f4[0],(uint)piVar26);
                piVar26 = apiStack_1f4[0] + iVar19 * 0x4000;
                iVar2 = iVar10 + -1;
                if (piVar26 < piVar4 && !bVar35) {
                  iVar2 = iVar10 + -2;
                  piVar26 = (int *)((int)piVar26 + (int)apiStack_1f4[0]);
                }
              }
              uVar39 = FUN_41e2f064((int)piVar26 - (int)piVar4,(uint)apiStack_1f4[0] >> 0x10);
              iVar10 = (int)((ulonglong)uVar39 >> 0x20);
              uVar29 = (uint)uVar39;
              piVar26 = (int *)(((uint)apiStack_1f4[0] & 0xffff) * uVar29);
              piVar4 = (int *)(iVar10 * 0x10000);
              uVar21 = uVar29;
              if ((int *)(iVar10 * 0x10000) < piVar26) {
                bVar35 = CARRY4((uint)apiStack_1f4[0],(uint)piVar4);
                piVar4 = apiStack_1f4[0] + iVar10 * 0x4000;
                uVar21 = uVar29 - 1;
                if (piVar4 < piVar26 && !bVar35) {
                  uVar21 = uVar29 - 2;
                  piVar4 = (int *)((int)piVar4 + (int)apiStack_1f4[0]);
                }
              }
              piVar4 = (int *)((int)piVar4 - (int)piVar26);
              piVar26 = (int *)(uVar21 | iVar2 << 0x10);
              if (ppiStack_420 == (int **)0x0) {
                uVar21 = 0x20;
                if (piVar26 != (int *)0x0) {
                  uVar21 = LZCOUNT(piVar26);
                  ppiStack_420 = (int **)(0x20 - uVar21);
                }
                uStack_418 = CONCAT44(uStack_418._4_4_ - (uint)((int **)uStack_418 < uVar21),
                                      (int)(int **)uStack_418 - uVar21);
                bVar36 = bVar37;
                piVar22 = (int *)0x0;
              }
              else {
                if (0x15 < (int)ppiStack_420) goto code_r0x41dd3764;
                ppiStack_420 = (int **)((int)ppiStack_420 + 0x20);
                piVar22 = piVar20;
              }
              piVar20 = piVar26;
              bVar34 = bVar37;
            } while( true );
          }
          uStack_3d0._4_4_ = (uint)((ulonglong)uStack_418 >> 0x20);
          if (iVar2 == 2) {
            if (iStack_3d4 < 2) {
              if (apiStack_3c8[2] < apiStack_1f4[1]) {
                if ((int)ppiStack_420 < 1) {
                  uStack_3d0 = CONCAT44(uStack_3d0._4_4_ + -1 + (uint)(0x1f < (int **)uStack_418),
                                        (int)(int **)uStack_418 - 0x20);
                  piVar4 = apiStack_3c8[2];
                  apiStack_3c8[2] = (int *)0x0;
                }
                else {
                  if ((int)ppiStack_420 < 0x16) {
                    iVar2 = 0;
                    apiStack_3c8[0] = (int *)0x0;
                    apiStack_3c8[1] = piVar4;
                  }
                  else {
                    iVar2 = 0x35 - (int)ppiStack_420;
                    if (iVar2 != 0) {
                      FUN_41da2000(apiStack_3c8,apiStack_3c8,2,iVar2);
                      ppiVar9 = extraout_r1;
                    }
                  }
                  ppiStack_420 = (int **)((int)ppiStack_420 + 0x20);
                  piVar4 = apiStack_3c8[2];
                  if (0x35 < (int)ppiStack_420) {
                    piVar20 = (int *)0x0;
LAB_41dd364a:
                    if ((bVar33 || piVar22 != (int *)0x0) || piVar4 != (int *)0x0) {
                      ppiVar9 = (int **)0x1;
                    }
                    if ((!bVar33 && piVar22 == (int *)0x0) && piVar4 == (int *)0x0) {
                      ppiVar9 = (int **)0x0;
                    }
                    uStack_418._0_4_ = (int **)uStack_3d0;
                    uStack_418._4_4_ = (int)((ulonglong)uStack_3d0 >> 0x20);
                    uVar21 = FUN_41dd20a8(apiStack_3c8,ppiVar9,(int)(int **)uStack_418 + -1,
                                          uStack_418._4_4_ + -1 +
                                          (uint)((int **)uStack_418 != (int **)0x0),iStack_3fc,
                                          piVar20,0x1f - iVar2,ppiVar9);
                    dVar38 = (double)(ulonglong)uVar21;
                    goto LAB_41dd2da4;
                  }
                  apiStack_3c8[2] = (int *)0x0;
                }
              }
              else {
                piVar4 = (int *)0x0;
              }
            }
            else {
              piVar4 = apiStack_3c8[3];
            }
            piStack_400 = apiStack_3c8[0];
            bVar37 = false;
            piVar22 = apiStack_3c8[2];
            uStack_418 = uStack_3d0;
            bVar36 = bVar37;
            piVar26 = apiStack_3c8[1];
            if (apiStack_1f4[1] != piVar4) goto LAB_41dd393a;
LAB_41dd3908:
            uVar21 = (int)piVar22 + (int)apiStack_1f4[1];
            if (!CARRY4((uint)piVar22,(uint)apiStack_1f4[1])) {
              if (apiStack_1f4[0] == (int *)0x0) {
                iVar2 = 0;
              }
              else {
                iVar2 = (int)apiStack_1f4[0] + -1;
              }
              lVar40 = CONCAT44(iVar2,-(int)apiStack_1f4[0]);
              piVar20 = (int *)0xffffffff;
              goto LAB_41dd39c2;
            }
            piVar4 = (int *)(uVar21 - (int)apiStack_1f4[0]);
            piVar20 = (int *)0xffffffff;
            piVar22 = apiStack_1f4[0];
            if (ppiStack_420 != (int **)0x0) goto LAB_41dd3a08;
            ppiStack_420 = (int **)0x20;
            piStack_400 = (int *)0xffffffff;
LAB_41dd392e:
            bVar34 = true;
            piVar20 = piStack_400;
            piVar26 = (int *)0x0;
            do {
              piStack_400 = piVar20;
              bVar37 = true;
              bVar36 = true;
              if (apiStack_1f4[1] == piVar4) goto LAB_41dd3908;
LAB_41dd393a:
              uVar39 = FUN_41e2f064(piVar4,(uint)apiStack_1f4[1] >> 0x10);
              iVar2 = (int)uVar39;
              uVar29 = (uint)piVar22 >> 0x10 | (int)((ulonglong)uVar39 >> 0x20) << 0x10;
              uVar21 = iVar2 * ((uint)apiStack_1f4[1] & 0xffff);
              if (uVar29 < uVar21) {
                bVar36 = CARRY4((uint)apiStack_1f4[1],uVar29);
                uVar29 = (int)apiStack_1f4[1] + uVar29;
                if (uVar29 < uVar21 && !bVar36) {
                  iVar2 = iVar2 + -2;
                  uVar29 = uVar29 + (int)apiStack_1f4[1];
                }
                else {
                  iVar2 = iVar2 + -1;
                }
              }
              uVar39 = FUN_41e2f064(uVar29 - uVar21,(uint)apiStack_1f4[1] >> 0x10);
              uVar29 = (uint)uVar39;
              uVar28 = uVar29 * ((uint)apiStack_1f4[1] & 0xffff);
              uVar21 = (uint)piVar22 & 0xffff | (int)((ulonglong)uVar39 >> 0x20) << 0x10;
              if (uVar21 < uVar28) {
                bVar36 = CARRY4((uint)apiStack_1f4[1],uVar21);
                uVar21 = (int)apiStack_1f4[1] + uVar21;
                if (uVar21 < uVar28 && !bVar36) {
                  uVar29 = uVar29 - 2;
                  uVar21 = uVar21 + (int)apiStack_1f4[1];
                }
                else {
                  uVar29 = uVar29 - 1;
                }
              }
              piVar20 = (int *)(uVar29 | iVar2 << 0x10);
              uVar21 = uVar21 - uVar28;
              lVar40 = ZEXT48(apiStack_1f4[0]) * ZEXT48(piVar20);
              bVar36 = bVar37;
LAB_41dd39c2:
              do {
                uVar29 = (uint)((ulonglong)lVar40 >> 0x20);
                piVar22 = (int *)lVar40;
                if ((uVar29 <= uVar21) && (piVar22 == (int *)0x0 || uVar29 != uVar21)) break;
                lVar40 = CONCAT44(uVar29 - (piVar22 < apiStack_1f4[0]),
                                  (int)piVar22 - (int)apiStack_1f4[0]);
                bVar37 = CARRY4(uVar21,(uint)apiStack_1f4[1]);
                uVar21 = uVar21 + (int)apiStack_1f4[1];
                piVar20 = (int *)((int)piVar20 - 1);
              } while (!bVar37);
              ppiVar9 = (int **)((ulonglong)lVar40 >> 0x20);
              piVar22 = (int *)-(int)lVar40;
              piVar4 = (int *)((uVar21 - (int)ppiVar9) - (uint)((int)lVar40 != 0));
              if (ppiStack_420 == (int **)0x0) goto code_r0x41dd39f0;
LAB_41dd3a08:
              ppiStack_3ec = apiStack_3c8;
              if (0x15 < (int)ppiStack_420) {
                if (bVar36) {
                  apiStack_3c8[0] = piStack_400;
                  if (bVar34) {
                    uStack_3d0 = uStack_418;
                  }
                  apiStack_3c8[1] = piVar26;
                }
                else if (bVar34) {
                  uStack_3d0 = uStack_418;
                }
                iVar2 = 0x35 - (int)ppiStack_420;
                if (iVar2 != 0) {
                  FUN_41da2000(ppiStack_3ec,ppiStack_3ec,2,iVar2);
                  apiStack_3c8[0] =
                       (int *)((uint)piVar20 >> (0x20U - iVar2 & 0xff) | (uint)apiStack_3c8[0]);
                  ppiVar9 = extraout_r1_00;
                }
                goto LAB_41dd364a;
              }
              ppiStack_420 = (int **)((int)ppiStack_420 + 0x20);
              piVar26 = piStack_400;
            } while( true );
          }
          piVar26 = ppiVar9[iVar2 + -2];
          piVar20 = ppiVar9[iVar10];
          iVar19 = FUN_41da15b8(ppiVar25,ppiVar9 + (iVar2 - iStack_3d4));
          piVar4 = apiStack_3c8[0];
          if (0 < iVar19) {
            ppiVar25[iStack_3d4] = (int *)0x0;
            iStack_3d4 = iStack_3d4 + 1;
          }
          if (iStack_3d4 < iVar2) {
            iVar19 = iVar2 - iStack_3d4;
            if ((int)ppiStack_420 < 1) {
              uStack_3d0 = CONCAT44((uStack_3d0._4_4_ - (iVar19 * 0x20 >> 0x1f)) -
                                    (uint)((uint)uStack_3d0 < (uint)(iVar19 * 0x20)),
                                    (uint)uStack_3d0 + iVar19 * -0x20);
            }
            else {
              iVar31 = (int)ppiStack_420 + iVar19 * 0x20;
              if (iVar31 < 0x36) {
                if (iVar19 != 1) {
                    /* WARNING: Subroutine does not return */
                  __assert_fail("empty == 1","../stdlib/strtod_l.c",0x687,"____wcstod_l_internal");
                }
                apiStack_3c8[0] = (int *)0x0;
                apiStack_3c8[1] = piVar4;
                ppiStack_420 = (int **)iVar31;
              }
              else {
                piVar22 = (int *)(0x35 - (int)ppiStack_420);
                if ((int)piVar22 < 0x20) {
                  if (piVar22 == (int *)0x0) {
                    ppiStack_420 = (int **)iVar31;
                  }
                  else {
                    FUN_41da2000(apiStack_3c8,apiStack_3c8,2,piVar22);
                    ppiStack_420 = (int **)iVar31;
                  }
                }
                else {
                  FUN_41da2000(apiStack_3c8 + 1,apiStack_3c8,1,(uint)piVar22 & 0x1f);
                  apiStack_3c8[0] = (int *)0x0;
                  ppiStack_420 = (int **)iVar31;
                }
              }
            }
            uStack_418._0_4_ = apiStack_3c8 + 1;
            if (0 < iStack_3d4) {
              ppiVar17 = ppiVar25 + iStack_3d4;
              ppiVar5 = ppiVar25 + iVar19 + iStack_3d4 + 1;
              do {
                ppiVar17 = ppiVar17 + -1;
                ppiVar5 = ppiVar5 + -1;
                *ppiVar5 = *ppiVar17;
              } while (ppiVar25 != ppiVar17);
            }
            do {
              uStack_418._0_4_ = (int **)uStack_418 + 1;
              *(int **)uStack_418 = (int *)0x0;
            } while (ppiVar25 + iVar19 != (int **)uStack_418);
            piVar4 = ppiVar25[iVar2];
            ppiVar9[iVar2] = (int *)0x0;
            if (0x35 < (int)ppiStack_420) {
              piVar23 = (int *)0x0;
LAB_41dd353c:
              if (-1 < iVar2) {
                ppiVar25 = ppiVar25 + iVar2 + 1;
                do {
                  ppiVar25 = ppiVar25 + -1;
                  if (*ppiVar25 != (int *)0x0) break;
                  bVar34 = iVar2 != 0;
                  iVar2 = iVar2 + -1;
                } while (bVar34);
              }
              uVar21 = FUN_41dd20a8(apiStack_3c8,iStack_3fc,(uint)uStack_3d0 + -1,
                                    uStack_3d0._4_4_ + -1 + (uint)((uint)uStack_3d0 != 0),iStack_3fc
                                    ,piVar23,0x1f - (int)piVar22,-1 < iVar2 || bVar33);
              dVar38 = (double)(ulonglong)uVar21;
              goto LAB_41dd2da4;
            }
          }
          else {
            if (iVar2 != iStack_3d4) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("numsize == densize","../stdlib/strtod_l.c",0x6ac,
                            "____wcstod_l_internal");
            }
            if (0 < iVar2) {
              ppiVar17 = ppiVar25 + iVar2;
              do {
                ppiVar5 = ppiVar17 + -1;
                *ppiVar17 = ppiVar17[-1];
                ppiVar17 = ppiVar5;
              } while (ppiVar25 != ppiVar5);
            }
            apiStack_3c8[2] = (int *)0x0;
            piVar4 = ppiVar25[iVar2];
            ppiVar9[iVar2] = (int *)0x0;
          }
LAB_41dd2a74:
          if (piVar20 == piVar4) {
            piVar22 = (int *)0xffffffff;
            goto LAB_41dd2a7e;
          }
LAB_41dd2b02:
          uVar39 = FUN_41e2f064(piVar4,(uint)piVar20 >> 0x10);
          iVar31 = (int)uVar39;
          piVar22 = ppiVar25[iVar10];
          uVar29 = (uint)piVar22 >> 0x10 | (int)((ulonglong)uVar39 >> 0x20) << 0x10;
          uVar21 = iVar31 * ((uint)piVar20 & 0xffff);
          iVar19 = iVar31;
          if (uVar29 < uVar21) {
            bVar34 = CARRY4((uint)piVar20,uVar29);
            uVar29 = (int)piVar20 + uVar29;
            iVar19 = iVar31 + -1;
            if (uVar29 < uVar21 && !bVar34) {
              iVar19 = iVar31 + -2;
              uVar29 = uVar29 + (int)piVar20;
            }
          }
          uVar39 = FUN_41e2f064(uVar29 - uVar21,(uint)piVar20 >> 0x10);
          uVar29 = (uint)uVar39;
          uVar32 = uVar29 * ((uint)piVar20 & 0xffff);
          uVar28 = (uint)piVar22 & 0xffff | (int)((ulonglong)uVar39 >> 0x20) << 0x10;
          uVar21 = uVar29;
          if (uVar28 < uVar32) {
            bVar34 = CARRY4((uint)piVar20,uVar28);
            uVar28 = (int)piVar20 + uVar28;
            uVar21 = uVar29 - 1;
            if (uVar28 < uVar32 && !bVar34) {
              uVar21 = uVar29 - 2;
              uVar28 = uVar28 + (int)piVar20;
            }
          }
          piVar22 = (int *)(uVar21 | iVar19 << 0x10);
          uVar28 = uVar28 - uVar32;
          lVar40 = ZEXT48(piVar26) * ZEXT48(piVar22);
          while( true ) {
            uVar21 = (uint)((ulonglong)lVar40 >> 0x20);
            piVar4 = (int *)lVar40;
            if ((uVar21 <= uVar28) && ((uVar21 != uVar28 || (piVar4 <= ppiVar25[iVar2 + -2]))))
            break;
            bVar34 = CARRY4(uVar28,(uint)piVar20);
            uVar28 = uVar28 + (int)piVar20;
            piVar22 = (int *)((int)piVar22 - 1);
            if (bVar34) break;
            if (piVar4 < piVar26) {
              uVar21 = uVar21 - 1;
            }
            lVar40 = CONCAT44(uVar21,(int)piVar4 - (int)piVar26);
          }
LAB_41dd2a7e:
          do {
            ppiVar5 = (int **)FUN_41da2e40(ppiVar25,ppiVar9,iVar2 + 1,piVar22);
            ppiVar17 = (int **)ppiVar25[iVar2];
            piVar23 = piVar22;
            if (ppiVar17 != ppiVar5) {
              iVar19 = FUN_41da1510(ppiVar25,ppiVar25,ppiVar9,iVar2);
              if (iVar19 == 0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("cy != 0","../stdlib/strtod_l.c",0x6d6,"____wcstod_l_internal");
              }
              piVar23 = (int *)((int)piVar22 - 1);
              ppiVar17 = extraout_r3;
            }
            piVar4 = ppiVar25[iVar10];
            if (0 < iVar10) {
              ppiVar17 = ppiVar25 + iVar2 + 0x3fffffff;
            }
            ppiVar25[iVar2] = piVar4;
            if (0 < iVar10) {
              do {
                ppiVar5 = ppiVar17 + -1;
                *ppiVar17 = *ppiVar5;
                ppiVar17 = ppiVar5;
              } while (ppiVar25 != ppiVar5);
            }
            apiStack_3c8[2] = (int *)0x0;
            if (ppiStack_420 != (int **)0x0) {
              if (0x15 < (int)ppiStack_420) {
                piVar22 = (int *)(0x35 - (int)ppiStack_420);
                if (piVar22 != (int *)0x0) {
                  FUN_41da2000(apiStack_3c8,apiStack_3c8,2,piVar22);
                  apiStack_3c8[0] =
                       (int *)((uint)piVar23 >> (0x20U - (int)piVar22 & 0xff) |
                              (uint)apiStack_3c8[0]);
                }
                goto LAB_41dd353c;
              }
              ppiStack_420 = (int **)((int)ppiStack_420 + 0x20);
              apiStack_3c8[1] = apiStack_3c8[0];
              apiStack_3c8[0] = piVar23;
              goto LAB_41dd2a74;
            }
            uVar39 = 0x20;
            if (piVar23 != (int *)0x0) {
              iVar19 = LZCOUNT(piVar23);
              ppiStack_420 = (int **)(0x20 - iVar19);
              uVar39 = VectorShiftRight(CONCAT44(iVar19,iVar19),0x20);
            }
            apiStack_3c8[1] = (int *)0x0;
            uStack_3d0 = VectorSub(uStack_3d0,uVar39,8);
            apiStack_3c8[0] = piVar23;
            if (piVar20 != piVar4) goto LAB_41dd2b02;
            piVar22 = (int *)0xffffffff;
          } while( true );
        }
      }
                    /* WARNING: Subroutine does not return */
      __assert_fail("dig_no > int_no && exponent <= 0 && exponent >= MIN_10_EXP - (DIG + 2)",
                    "../stdlib/strtod_l.c",0x54e,"____wcstod_l_internal");
    }
    ppiVar25 = apiStack_3c8 + 2;
    pwVar7 = (wchar_t *)FUN_41dd23c4(pwVar7,uVar29,ppiVar25,&iStack_3d4,&uStack_3d0);
    if ((int)uStack_3d0._4_4_ < (int)(uint)((uint)uStack_3d0 == 0)) {
      iVar2 = iStack_3d4;
    }
    else {
      uVar28 = 1;
      puVar18 = &DAT_41e3e550;
      iVar2 = iStack_3d4;
      ppiVar17 = apiStack_1f4;
      ppiVar9 = ppiVar25;
      while( true ) {
        while( true ) {
          ppiStack_420 = ppiVar17;
          if (!((uVar28 & (uint)uStack_3d0) == 0 && ((int)uVar28 >> 0x1f & uStack_3d0._4_4_) == 0))
          break;
          puVar18 = puVar18 + 4;
          uVar28 = uVar28 << 1;
          ppiVar17 = ppiStack_420;
        }
        uStack_3d0._0_4_ = (uint)uStack_3d0 ^ uVar28;
        uStack_3d0._4_4_ = uStack_3d0._4_4_ ^ (int)uVar28 >> 0x1f;
        iVar10 = puVar18[-3] + -2;
        if (iVar2 < iVar10) {
          iVar2 = FUN_41da24e8(ppiStack_420,&DAT_41e3e5f0 + (puVar18[-4] + 2) * 4,iVar10,ppiVar9,
                               iVar2);
        }
        else {
          iVar2 = FUN_41da24e8(ppiStack_420,ppiVar9,iVar2,&DAT_41e3e5f0 + (puVar18[-4] + 2) * 4,
                               iVar10);
        }
        iStack_3d4 = iStack_3d4 + iVar10;
        if (iVar2 == 0) {
          iStack_3d4 = iStack_3d4 + -1;
        }
        iVar2 = iStack_3d4;
        uVar28 = uVar28 << 1;
        puVar18 = puVar18 + 4;
        if ((uint)uStack_3d0 == 0 && uStack_3d0._4_4_ == 0) break;
        ppiVar17 = ppiVar9;
        ppiVar9 = ppiStack_420;
      }
      if (ppiStack_420 == apiStack_1f4) {
        memcpy(ppiVar25,ppiStack_420,iStack_3d4 << 2);
      }
    }
    iVar10 = iVar2 + -1;
    ppiStack_420 = (int **)(iVar2 * 0x20 - LZCOUNT(ppiVar25[iVar10]));
    if (0x400 < (int)ppiStack_420) {
      iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      dVar38 = -1.79769313486232e+308;
      if (iStack_3fc == 0) {
        dVar38 = 1.79769313486232e+308;
      }
      *(undefined4 *)((undefined *)0x8 + iVar2) = 0x22;
      dVar38 = dVar38 * 1.79769313486232e+308;
      goto LAB_41dd2da4;
    }
    if (0x35 < (int)ppiStack_420) {
      iVar2 = (int)((int)ppiStack_420 - 0x35U) >> 5;
      uVar28 = (int)ppiStack_420 - 0x35U & 0x1f;
      if (uVar28 == 0) {
        iVar31 = 0x1f;
        apiStack_3c8[0] = apiStack_3c8[iVar2 + 2];
        apiStack_3c8[1] = apiStack_3c8[iVar2 + 3];
        iVar2 = iVar2 + -1;
      }
      else {
        iVar31 = uVar28 - 1;
        iVar19 = iVar2;
        if (iVar2 < iVar10) {
          apiStack_3c8[0] =
               (int *)((uint)ppiVar25[iVar2] >> uVar28 |
                      (int)ppiVar25[iVar2 + 1] << (0x20 - uVar28 & 0xff));
          if (iVar2 + 1 < iVar10) {
            apiStack_3c8[1] =
                 (int *)((int)ppiVar25[iVar2 + 2] << (0x20 - uVar28 & 0xff) |
                        (uint)ppiVar25[iVar2 + 1] >> uVar28);
          }
          iVar19 = iVar10;
          if (1 < iVar10 - iVar2) goto LAB_41dd3bea;
        }
        apiStack_3c8[1] = (int *)((uint)ppiVar25[iVar19] >> uVar28);
      }
LAB_41dd3bea:
      iVar10 = 0;
      if (apiStack_3c8[2] == (int *)0x0) {
        iVar10 = 0;
        ppiVar9 = apiStack_3c8 + 3;
        do {
          piVar22 = *ppiVar9;
          iVar10 = iVar10 + 1;
          ppiVar9 = ppiVar9 + 1;
        } while (piVar22 == (int *)0x0);
      }
      uVar21 = FUN_41dd20a8(apiStack_3c8,iStack_3fc,(int)ppiStack_420 + -1,
                            (int)ppiStack_420 + -1 >> 0x1f,iStack_3fc,ppiVar25[iVar2],iVar31,
                            uVar29 < uVar21 || iVar10 < iVar2);
      dVar38 = (double)(ulonglong)uVar21;
      goto LAB_41dd2da4;
    }
    if (uVar21 != uVar29) {
      memcpy(apiStack_3c8,ppiVar25,iVar2 << 2);
      if (iVar2 < 2) {
        apiStack_3c8[iVar2] = (int *)0x0;
      }
      goto LAB_41dd2814;
    }
    uVar29 = (int)ppiStack_420 - 1;
    uVar21 = uVar29 & 0x1f;
    if (-1 < (int)-uVar29) {
      uVar21 = -(-uVar29 & 0x1f);
    }
    if (uVar21 == 0x14) {
      iVar10 = 2 - iVar2;
      memcpy(apiStack_3c8 + iVar10,ppiVar25,iVar2 << 2);
joined_r0x41dd3dc2:
      if ((0 < iVar10) && (apiStack_3c8[0] = (int *)0x0, iVar10 != 1)) {
        apiStack_3c8[0] = (int *)0x0;
        apiStack_3c8[1] = (int *)0x0;
      }
    }
    else {
      if (0x13 < (int)uVar21) {
        if (1 < iVar2) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("numsize < RETURN_LIMB_SIZE","../stdlib/strtod_l.c",0x524,
                        "____wcstod_l_internal");
        }
        piVar22 = (int *)FUN_41da2044(apiStack_3c8 + (2 - iVar2),ppiVar25,iVar2,uVar21 - 0x14);
        iVar10 = 1 - iStack_3d4;
        apiStack_3c8[iVar10] = piVar22;
        goto joined_r0x41dd3dc2;
      }
      FUN_41da2000(apiStack_3c8 + (2 - iVar2),ppiVar25,iVar2,0x14 - uVar21);
      if ((0 < 2 - iStack_3d4) && (apiStack_3c8[0] = (int *)0x0, 2 - iStack_3d4 != 1)) {
        apiStack_3c8[1] = (int *)0x0;
      }
    }
    uVar21 = FUN_41dd20a8(apiStack_3c8,0,uVar29,(int)uVar29 >> 0x1f,iStack_3fc,0,0,0);
    dVar38 = (double)(ulonglong)uVar21;
    goto LAB_41dd2da4;
  }
  do {
    pwVar12 = pwVar7;
    iVar2 = iswxdigit_l(*pwVar12,__locale);
    pwVar7 = pwVar12 + 1;
  } while (iVar2 == 0);
  wVar15 = *pwVar12;
  while (wVar15 == L'0') {
    pwVar12 = pwVar12 + 1;
    wVar15 = *pwVar12;
  }
  uVar29 = wVar15 + L'\xffffffd0';
  if (9 < uVar29) {
    wVar3 = towlower_l(wVar15,__locale);
    uVar29 = wVar3 - 0x57;
  }
  uVar28 = *(uint *)(&DAT_41e3fa20 + uVar29 * 4);
  if (uVar28 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("bits != 0","../stdlib/strtod_l.c",0x44c,"____wcstod_l_internal");
  }
  iVar2 = 0x14 - uVar28;
  apiStack_3c8[1] = (int *)(uVar29 << (0x15 - uVar28 & 0xff));
  if ((-1 < uStack_3d0) &&
     (uVar29 = (-(uint)uStack_3d0 - 1) - uVar28, uVar32 = uVar29 + 1,
     iVar10 = (((0x7fffffff - uStack_3d0._4_4_) - ((int)uVar28 >> 0x1f)) -
              (uint)(-(uint)uStack_3d0 - 1 < uVar28)) + (uint)(0xfffffffe < uVar29),
     uVar29 = iVar10 >> 0x1f & 3, iVar10 = iVar10 + (uint)CARRY4(uVar29,uVar32),
     iVar10 >> 2 == 0 && (uVar29 + uVar32 >> 2 | iVar10 * 0x40000000) < ppiStack_420)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("int_no <= (uintmax_t) (exponent < 0 ? (INTMAX_MAX - bits + 1) / 4 : (INTMAX_MAX - exponent - bits + 1) / 4)"
                  ,"../stdlib/strtod_l.c",0x45f,"____wcstod_l_internal");
  }
  uVar29 = (int)ppiStack_420 - 1;
  uVar28 = uVar28 - 1;
  uVar32 = uVar29 * 4 + uVar28;
  iVar10 = (uint)uStack_3d0 + uVar32;
  iVar19 = uStack_3d0._4_4_ +
           (((ppiStack_420 != (int **)0x0) - 1) * 2 + (uint)CARRY4(uVar29,uVar29)) * 2 +
           (uint)CARRY4(uVar29 * 2,uVar29 * 2) +
           ((int)uVar28 >> 0x1f) + (uint)CARRY4(uVar29 * 4,uVar28) +
           (uint)CARRY4((uint)uStack_3d0,uVar32);
  iVar31 = uVar21 - 1;
  uStack_3d0 = CONCAT44(iVar19,iVar10);
  if (iVar31 == 0) {
LAB_41dd31d6:
    apiStack_3c8[0] = (int *)0x0;
  }
  else {
    iVar24 = 1;
    do {
      pwVar7 = pwVar12 + 1;
      iVar10 = iswxdigit_l(*pwVar7,__locale);
      if (iVar10 == 0) {
        pwVar7 = pwVar12 + 2;
      }
      uVar21 = *pwVar7 + L'\xffffffd0';
      if (9 < uVar21) {
        wVar3 = towlower_l(*pwVar7,__locale);
        uVar21 = wVar3 - 0x57;
      }
      if (iVar2 < 3) {
        piVar22 = apiStack_3c8[iVar24];
        piVar4 = (int *)(uVar21 << (iVar2 + 0x1dU & 0xff));
        apiStack_3c8[iVar24] = (int *)(uVar21 >> (3U - iVar2 & 0xff) | (uint)piVar22);
        if (iVar24 == 0) {
          iVar31 = iVar31 + -1;
          uVar27 = 0;
          if (iVar31 != 0) goto LAB_41dd3b1a;
          goto LAB_41dd3b26;
        }
        iVar2 = iVar2 + 0x1c;
        iVar24 = 0;
        apiStack_3c8[0] = piVar4;
      }
      else {
        uVar29 = iVar2 - 3;
        iVar2 = iVar2 + -4;
        apiStack_3c8[iVar24] = (int *)(uVar21 << (uVar29 & 0xff) | (uint)apiStack_3c8[iVar24]);
      }
      iVar31 = iVar31 + -1;
      pwVar12 = pwVar7;
    } while (iVar31 != 0);
    iVar10 = (uint)uStack_3d0;
    iVar19 = uStack_3d0._4_4_;
    if (iVar24 != 0) goto LAB_41dd31d6;
  }
  uVar21 = FUN_41dd20a8(apiStack_3c8,0,iVar10,iVar19,iStack_3fc,0,0,0);
  dVar38 = (double)(ulonglong)uVar21;
  goto LAB_41dd2da4;
code_r0x41dd3764:
  if (bVar34) {
    if (bVar36) {
      uStack_3d0 = uStack_418;
    }
    apiStack_3c8[0] = piVar20;
    apiStack_3c8[1] = piVar22;
  }
  else if (bVar36) {
    uStack_3d0 = uStack_418;
  }
  iVar2 = 0x35 - (int)ppiStack_420;
  if (iVar2 != 0) {
    FUN_41da2000(apiStack_3c8,apiStack_3c8,2,iVar2);
    apiStack_3c8[0] = (int *)((uint)piVar26 >> (0x20U - iVar2 & 0xff) | (uint)apiStack_3c8[0]);
  }
  bVar33 = bVar33 || piVar4 != (int *)0x0;
  uVar21 = FUN_41dd20a8(apiStack_3c8,bVar33,(uint)uStack_3d0 + -1,
                        uStack_3d0._4_4_ + -1 + (uint)((uint)uStack_3d0 != 0),iStack_3fc,piVar26,
                        (int)ppiStack_420 + -0x16,bVar33);
  dVar38 = (double)(ulonglong)uVar21;
  goto LAB_41dd2da4;
code_r0x41dd39f0:
  if (piVar20 == (int *)0x0) {
    uStack_418 = CONCAT44(uStack_418._4_4_ + -1 + (uint)(0x1f < (int **)uStack_418),
                          (int)(int **)uStack_418 - 0x20);
    piStack_400 = (int *)0x0;
  }
  else {
    uVar21 = LZCOUNT(piVar20);
    ppiStack_420 = (int **)(0x20 - uVar21);
    ppiVar9 = (int **)((int)(int **)uStack_418 - uVar21);
    uStack_418 = CONCAT44(uStack_418._4_4_ - (uint)((int **)uStack_418 < uVar21),ppiVar9);
    piStack_400 = piVar20;
  }
  goto LAB_41dd392e;
  while (iVar31 = iVar31 + -1, iVar31 != 0) {
LAB_41dd3b1a:
    pwVar7 = pwVar7 + 1;
    if (*pwVar7 != L'0') {
      uVar27 = 1;
      break;
    }
  }
LAB_41dd3b26:
  uVar21 = FUN_41dd20a8(apiStack_3c8,piVar22,(uint)uStack_3d0,uStack_3d0._4_4_,iStack_3fc,piVar4,
                        0x1f,uVar27);
  dVar38 = (double)(ulonglong)uVar21;
LAB_41dd2da4:
  return SUB84(dVar38,0);
}
