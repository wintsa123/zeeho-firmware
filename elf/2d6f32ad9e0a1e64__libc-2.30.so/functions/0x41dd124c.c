// 功能：实现 wcstod：中止执行流程或报告断言失败；调用 block、coprocessor_movefromRt、__assert_fail、iswspace_l、towlower_l，使用字符串 "decimal != L\'\\0\'"，并访问全局量 DAT_41e612d4，根据条件分支处理。
// 名称：wcstod
// 地址：0x41dd124c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41dd31a4) */
/* WARNING: Removing unreachable block (ram,0x41dd31b4) */
/* WARNING: Removing unreachable block (ram,0x41dd31b8) */
/* WARNING: Removing unreachable block (ram,0x41dd31ba) */
/* WARNING: Removing unreachable block (ram,0x41dd31be) */
/* WARNING: Removing unreachable block (ram,0x41dd31c8) */
/* WARNING: Removing unreachable block (ram,0x41dd31cc) */
/* WARNING: Removing unreachable block (ram,0x41dd2692) */
/* WARNING: Removing unreachable block (ram,0x41dd2620) */
/* WARNING: Removing unreachable block (ram,0x41dd388a) */
/* WARNING: Removing unreachable block (ram,0x41dd389e) */
/* WARNING: Removing unreachable block (ram,0x41dd38a4) */
/* WARNING: Removing unreachable block (ram,0x41dd38aa) */
/* WARNING: Removing unreachable block (ram,0x41dd38ac) */
/* WARNING: Removing unreachable block (ram,0x41dd38b4) */
/* WARNING: Removing unreachable block (ram,0x41dd38be) */
/* WARNING: Removing unreachable block (ram,0x41dd38c0) */
/* WARNING: Removing unreachable block (ram,0x41dd38c4) */
/* WARNING: Removing unreachable block (ram,0x41dd3ce0) */
/* WARNING: Removing unreachable block (ram,0x41dd3ce8) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

double wcstod(wchar_t *__nptr,wchar_t **__endptr)

{
  uint uVar1;
  wchar_t *pwVar2;
  int iVar3;
  wint_t wVar4;
  int *piVar5;
  int **ppiVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  int **extraout_r1;
  int **ppiVar9;
  int **extraout_r1_00;
  int iVar10;
  uint extraout_r2;
  uint uVar11;
  __locale_t __locale;
  wchar_t wVar12;
  int **ppiVar13;
  int **extraout_r3;
  int extraout_r3_00;
  undefined4 *puVar14;
  wchar_t *pwVar15;
  int **__dest;
  int iVar16;
  int *piVar17;
  wchar_t wVar18;
  uint uVar19;
  int *piVar20;
  int *piVar21;
  int iVar22;
  int **ppiVar23;
  int *piVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar34;
  double dVar35;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined8 uVar36;
  longlong lVar37;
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

  puVar14 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  __locale = (__locale_t)*puVar14;
  wVar12 = *(wchar_t *)(__locale->__locales[1] + 0x30);
  if (wVar12 == L'\0') {
                    /* WARNING: Subroutine does not return */
    __assert_fail("decimal != L\'\\0\'","../stdlib/strtod_l.c",0x251,"____wcstod_l_internal");
  }
  uStack_3d0 = 0;
  pwVar8 = __nptr + -1;
  do {
    pwVar15 = pwVar8;
    pwVar8 = pwVar15 + 1;
    wVar18 = *pwVar8;
    iVar3 = iswspace_l(wVar18,__locale);
  } while (iVar3 != 0);
  iStack_3fc = 0;
  if (wVar18 == L'-') {
    wVar18 = pwVar15[2];
    pwVar8 = pwVar15 + 2;
    iStack_3fc = 1;
  }
  else if (wVar18 == L'+') {
    wVar18 = pwVar15[2];
    pwVar8 = pwVar15 + 2;
  }
  if (((wVar18 != wVar12) || (9 < (uint)(pwVar8[1] + L'\xffffffd0'))) &&
     (9 < (uint)(wVar18 + L'\xffffffd0'))) {
    wVar4 = towlower_l(wVar18,(__locale_t)&DAT_41e612d4);
    if (wVar4 == 0x69) {
      iVar3 = wcsncasecmp_l(pwVar8,L"inf",3,(__locale_t)&DAT_41e612d4);
      if (iVar3 == 0) {
        if (__endptr != (wchar_t **)0x0) {
          pwVar15 = pwVar8 + 3;
          iVar3 = wcsncasecmp_l(pwVar15,L"inity",5,(__locale_t)&DAT_41e612d4);
          if (iVar3 == 0) {
            pwVar15 = pwVar8 + 8;
          }
          *__endptr = pwVar15;
        }
        if (iStack_3fc == 0) {
          return INFINITY;
        }
        return -INFINITY;
      }
    }
    else if ((wVar4 == 0x6e) &&
            (iVar3 = wcsncasecmp_l(pwVar8,L"nan",3,(__locale_t)&DAT_41e612d4), iVar3 == 0)) {
      pwVar15 = pwVar8 + 3;
      dVar35 = NAN;
      if (pwVar8[3] == L'(') {
        uVar34 = FUN_41dd5d98(pwVar8 + 4,apiStack_1f4,0x29);
        dVar35 = (double)CONCAT44(extraout_s1_06,uVar34);
        if (*apiStack_1f4[0] == 0x29) {
          pwVar15 = apiStack_1f4[0] + 1;
        }
      }
      if (__endptr != (wchar_t **)0x0) {
        *__endptr = pwVar15;
      }
      if (iStack_3fc == 0) {
        return dVar35;
      }
      return -dVar35;
    }
    if (__endptr == (wchar_t **)0x0) {
      return 0.0;
    }
    *__endptr = __nptr;
    return 0.0;
  }
  if ((wVar18 == L'0') && (wVar4 = towlower_l(pwVar8[1],__locale), wVar4 == 0x78)) {
    wVar18 = pwVar8[2];
    pwVar8 = pwVar8 + 2;
    uStack_418._0_4_ = (int **)0x10;
    pwVar15 = pwVar8;
  }
  else {
    uStack_418._0_4_ = (int **)0xa;
    pwVar15 = pwVar8;
  }
  while (wVar18 == L'0') {
    pwVar8 = pwVar8 + 1;
    wVar18 = *pwVar8;
  }
  bVar30 = false;
  wVar4 = towlower_l(wVar18,__locale);
  if (9 < (uint)(wVar18 + L'\xffffffd0')) {
    bVar29 = wVar4 - 0x61 == 5;
    if (wVar4 - 0x61 < 6) {
      bVar29 = (int **)uStack_418 == (int **)0x10;
    }
    if (!bVar29) {
      if (wVar18 == wVar12) {
        if ((((int **)uStack_418 == (int **)0x10 && pwVar15 == pwVar8) &&
            (9 < (uint)(pwVar8[1] + L'\xffffffd0'))) &&
           (wVar4 = towlower_l(pwVar8[1],__locale), 5 < wVar4 - 0x61)) goto LAB_41dd307c;
      }
      else if ((int **)uStack_418 == (int **)0x10) {
        if (!(pwVar15 != pwVar8 && wVar4 == 0x70)) goto LAB_41dd307c;
      }
      else if (wVar4 != 0x65) {
LAB_41dd307c:
        pwVar7 = (wchar_t *)FUN_41da30b0(pwVar15,pwVar8,0,0);
        if (__endptr != (wchar_t **)0x0) {
          if ((pwVar15 == pwVar7) && (pwVar7 = __nptr, (int **)uStack_418 == (int **)0x10)) {
            pwVar7 = pwVar8 + -1;
          }
          *__endptr = pwVar7;
        }
        goto LAB_41dd2dd0;
      }
    }
  }
  ppiStack_420 = (int **)0x0;
  pwVar15 = pwVar8;
  if (9 < (uint)(wVar18 + L'\xffffffd0')) goto LAB_41dd2676;
  do {
    do {
      ppiStack_420 = (int **)((int)ppiStack_420 + 1);
      pwVar15 = pwVar15 + 1;
      wVar18 = *pwVar15;
    } while ((uint)(wVar18 + L'\xffffffd0') < 10);
LAB_41dd2676:
  } while (((int **)uStack_418 == (int **)0x10) &&
          (wVar4 = towlower_l(wVar18,__locale), wVar4 - 0x61 < 6));
  uVar26 = -(uint)(ppiStack_420 == (int **)0x0);
  uVar19 = (uint)ppiStack_420;
  if (wVar18 == wVar12) {
    pwVar7 = pwVar15 + 1;
    wVar18 = pwVar15[1];
    do {
      if (9 < (uint)(wVar18 + L'\xffffffd0')) {
        if ((int **)uStack_418 != (int **)0x10) {
          wVar4 = towlower_l(wVar18,__locale);
          if (wVar4 == 0x65) goto LAB_41dd2c52;
          goto LAB_41dd30ca;
        }
        wVar4 = towlower_l(wVar18,__locale);
        if (5 < wVar4 - 0x61) goto LAB_41dd30b2;
      }
      if (uVar26 == 0xffffffff && wVar18 != L'0') {
        uVar26 = uVar19 - (int)ppiStack_420;
      }
      pwVar7 = pwVar7 + 1;
      wVar18 = *pwVar7;
      uVar19 = uVar19 + 1;
    } while( true );
  }
  wVar4 = towlower_l(wVar18,__locale);
  pwVar7 = pwVar15;
  if (((int **)uStack_418 == (int **)0x10 && wVar4 == 0x70) ||
     (wVar4 == 0x65 && (int **)uStack_418 != (int **)0x10)) {
    wVar18 = pwVar15[1];
    if (wVar18 == L'-') goto LAB_41dd2c5e;
LAB_41dd26d8:
    uStack_3e8 = (uint)ppiStack_420;
    if (wVar18 == L'+') {
      uVar25 = pwVar7[2] + L'\xffffffd0';
      if (uVar25 < 10) {
        pwVar15 = pwVar7 + 2;
        if ((int **)uStack_418 == (int **)0x10) goto LAB_41dd316a;
LAB_41dd2f72:
        if (ppiStack_420 == (int **)0x0) {
          if (uVar26 != 0xffffffff) {
            uStack_3f8 = (ulonglong)CONCAT14(0xfffffeca < uVar26,uVar26 + 0x135);
            goto LAB_41dd2c8e;
          }
          uStack_3f8._0_4_ = 9;
          uStack_3f8._4_4_ = 0;
          lVar37 = 0x1e;
        }
        else {
          if (uVar26 != 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX",
                          "../stdlib/strtod_l.c",0x3b1,"____wcstod_l_internal");
          }
          uStack_3f8 = CONCAT44(-(uint)(0x135 < ppiStack_420),0x135 - (int)ppiStack_420);
          uStack_3e8 = uVar26;
LAB_41dd2c8e:
          if ((longlong)uStack_3f8 < 0) {
            uStack_3f8 = 0;
          }
          lVar37 = FUN_41e2f6a8((uint)uStack_3f8,uStack_3f8._4_4_,10,0);
          FUN_41e2f6a8((uint)uStack_3f8,uStack_3f8._4_4_,10,0);
          uStack_3f8._0_4_ = extraout_r2;
          uStack_3f8._4_4_ = extraout_r3_00;
        }
LAB_41dd2cc8:
        iStack_404 = (int)((ulonglong)lVar37 >> 0x20);
        uStack_408 = (uint)lVar37;
        do {
          if (((int)((iStack_404 - uStack_3d0._4_4_) - (uint)(uStack_408 < (uint)uStack_3d0)) < 0 !=
               (SBORROW4(iStack_404,uStack_3d0._4_4_) !=
               SBORROW4(iStack_404 - uStack_3d0._4_4_,(uint)(uStack_408 < (uint)uStack_3d0)))) ||
             ((lVar37 == CONCAT44(uStack_3d0._4_4_,(uint)uStack_3d0) &&
              (uStack_3f8._4_4_ < (int)(uint)((uint)uStack_3f8 < uVar25))))) {
            if (uVar26 == 0xffffffff) {
              dVar35 = -0.0;
              if (iStack_3fc == 0) {
                dVar35 = 0.0;
              }
            }
            else if (uStack_3e8 == 0) {
              iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              dVar35 = -1.79769313486232e+308;
              if (iStack_3fc == 0) {
                dVar35 = 1.79769313486232e+308;
              }
              *(undefined4 *)((undefined *)0x8 + iVar3) = 0x22;
              dVar35 = dVar35 * 1.79769313486232e+308;
            }
            else {
              iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              dVar35 = -2.2250738585072014e-308;
              if (iStack_3fc == 0) {
                dVar35 = 2.2250738585072014e-308;
              }
              *(undefined4 *)((undefined *)0x8 + iVar3) = 0x22;
              dVar35 = dVar35 * 2.2250738585072014e-308;
            }
            do {
              pwVar15 = pwVar15 + 1;
            } while ((uint)(*pwVar15 + L'\xffffffd0') < 10);
            if (__endptr == (wchar_t **)0x0) {
              return dVar35;
            }
            *__endptr = pwVar15;
            return dVar35;
          }
          bVar29 = CARRY4((uint)uStack_3d0,(uint)uStack_3d0);
          uVar28 = (uint)uStack_3d0 * 2;
          pwVar15 = pwVar15 + 1;
          bVar31 = CARRY4((uint)uStack_3d0,(uint)uStack_3d0 * 4);
          uVar1 = (uint)uStack_3d0 * 5;
          uVar11 = (uint)uStack_3d0 * 10;
          uStack_3d0._0_4_ = uVar11 + uVar25;
          uStack_3d0._4_4_ =
               (uStack_3d0._4_4_ * 5 + (uint)bVar29 * 2 + (uint)CARRY4(uVar28,uVar28) + (uint)bVar31
               ) * 2 + (uint)CARRY4(uVar1,uVar1) + (uint)CARRY4(uVar11,uVar25);
          uVar25 = *pwVar15 + L'\xffffffd0';
        } while ((uint)(*pwVar15 + L'\xffffffd0') < 10);
        if (uStack_3e8 == 0) {
        }
        else {
          uStack_3d0 = CONCAT44(-uStack_3d0._4_4_ - (uint)((uint)uStack_3d0 != 0),-(uint)uStack_3d0)
          ;
        }
        goto LAB_41dd26ec;
      }
    }
    else {
      uVar25 = wVar18 + L'\xffffffd0';
      if (uVar25 < 10) {
        pwVar15 = pwVar7 + 1;
        if ((int **)uStack_418 != (int **)0x10) goto LAB_41dd2f72;
LAB_41dd316a:
        if (ppiStack_420 == (int **)0x0) {
          if (uVar26 == 0xffffffff) {
            uStack_3f8._0_4_ = 7;
            uStack_3f8._4_4_ = 0;
            lVar37 = 0x66;
            goto LAB_41dd2cc8;
          }
          uVar28 = (uint)(0xfffffeff < uVar26);
          uVar11 = uVar26;
        }
        else {
          if (uVar26 != 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX / 4",
                          "../stdlib/strtod_l.c",0x391,"____wcstod_l_internal");
          }
          uVar28 = -(uint)(0x100 < ppiStack_420);
          uVar11 = -(int)ppiStack_420;
          uStack_3e8 = uVar26;
        }
        uVar11 = uVar11 + 0x100;
        uStack_3f8 = CONCAT44((uVar28 * 2 + (uint)CARRY4(uVar11,uVar11)) * 2 +
                              (uint)CARRY4(uVar11 * 2,uVar11 * 2) + (uint)(0xfffffffc < uVar11 * 4),
                              uVar11 * 4 + 3);
        goto LAB_41dd2c8e;
      }
    }
LAB_41dd26ea:
    pwVar15 = pwVar7;
    goto LAB_41dd26ec;
  }
LAB_41dd2714:
  if (uVar19 == 0 || ppiStack_420 != (int **)uVar19) goto LAB_41dd2dc0;
  if (uStack_3d0 < 0) {
    pwVar7 = pwVar7 + -1;
    if ((int **)uStack_418 == (int **)0x10) {
      uVar25 = 4;
      goto LAB_41dd2ffe;
    }
    uVar25 = 1;
    do {
      if ((uint)(*pwVar7 + L'\xffffffd0') < 10) {
        bVar29 = false;
      }
      else {
        bVar29 = true;
      }
      while( true ) {
        if (!bVar29) {
          if (*pwVar7 != L'0') goto LAB_41dd2dc0;
          ppiStack_420 = (int **)((int)ppiStack_420 - 1);
          uStack_3d0._4_4_ = uStack_3d0._4_4_ + CARRY4((uint)uStack_3d0,uVar25);
          uVar19 = uVar19 - 1;
          uStack_3d0 = CONCAT44(uStack_3d0._4_4_,(uint)uStack_3d0 + uVar25);
          uVar28 = uStack_3d0._4_4_ >> 0x1f;
          if (uVar19 == 0) {
            uVar28 = 0;
          }
          if (uVar28 == 0) goto LAB_41dd2dc0;
        }
        pwVar7 = pwVar7 + -1;
        if ((int **)uStack_418 != (int **)0x10) break;
LAB_41dd2ffe:
        iVar3 = iswxdigit_l(*pwVar7,__locale);
        bVar29 = iVar3 == 0;
      }
    } while( true );
  }
  if (__endptr != (wchar_t **)0x0) goto LAB_41dd2dc4;
LAB_41dd2744:
  if (uVar26 != 0) {
    wVar18 = *pwVar8;
    while (wVar12 != wVar18) {
      pwVar8 = pwVar8 + 1;
      wVar18 = *pwVar8;
    }
    iVar3 = 0;
    pwVar8 = pwVar8 + uVar26 + 1;
    if ((int **)uStack_418 == (int **)0x10) {
      if (uStack_3d0._4_4_ + 0x80000000 >> 2 == 0 &&
          ((uint)uStack_3d0 >> 2 | uStack_3d0._4_4_ << 0x1e) < uVar26) goto LAB_41dd3e5c;
      uVar25 = uVar26 * 4;
      iVar3 = (uint)CARRY4(uVar26,uVar26) * 2 + (uint)CARRY4(uVar26 * 2,uVar26 * 2);
    }
    else {
      uVar25 = uVar26;
      if (uStack_3d0._4_4_ == -0x80000000 && (uint)uStack_3d0 < uVar26) {
LAB_41dd3e5c:
                    /* WARNING: Subroutine does not return */
        __assert_fail("lead_zero <= (base == 16 ? ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN) / 4 : ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN))"
                      ,"../stdlib/strtod_l.c",0x431,"____wcstod_l_internal");
      }
    }
    uVar19 = uVar19 - uVar26;
    uStack_3d0 = CONCAT44((uStack_3d0._4_4_ - iVar3) - (uint)((uint)uStack_3d0 < uVar25),
                          (uint)uStack_3d0 - uVar25);
  }
  if ((int **)uStack_418 == (int **)0x10) {
    do {
      pwVar15 = pwVar8;
      iVar3 = iswxdigit_l(*pwVar15,__locale);
      pwVar8 = pwVar15 + 1;
    } while (iVar3 == 0);
    wVar12 = *pwVar15;
    while (wVar12 == L'0') {
      pwVar15 = pwVar15 + 1;
      wVar12 = *pwVar15;
    }
    uVar26 = wVar12 + L'\xffffffd0';
    if (9 < uVar26) {
      wVar4 = towlower_l(wVar12,__locale);
      uVar26 = wVar4 - 0x57;
    }
    uVar25 = *(uint *)(&DAT_41e3fa20 + uVar26 * 4);
    if (uVar25 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("bits != 0","../stdlib/strtod_l.c",0x44c,"____wcstod_l_internal");
    }
    iVar3 = 0x14 - uVar25;
    apiStack_3c8[1] = (int *)(uVar26 << (0x15 - uVar25 & 0xff));
    if ((-1 < uStack_3d0) &&
       (uVar26 = (-(uint)uStack_3d0 - 1) - uVar25, uVar28 = uVar26 + 1,
       iVar10 = (((0x7fffffff - uStack_3d0._4_4_) - ((int)uVar25 >> 0x1f)) -
                (uint)(-(uint)uStack_3d0 - 1 < uVar25)) + (uint)(0xfffffffe < uVar26),
       uVar26 = iVar10 >> 0x1f & 3, iVar10 = iVar10 + (uint)CARRY4(uVar26,uVar28),
       iVar10 >> 2 == 0 && (uVar26 + uVar28 >> 2 | iVar10 * 0x40000000) < ppiStack_420)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no <= (uintmax_t) (exponent < 0 ? (INTMAX_MAX - bits + 1) / 4 : (INTMAX_MAX - exponent - bits + 1) / 4)"
                    ,"../stdlib/strtod_l.c",0x45f,"____wcstod_l_internal");
    }
    uVar26 = (int)ppiStack_420 - 1;
    uVar25 = uVar25 - 1;
    uVar28 = uVar26 * 4 + uVar25;
    iVar10 = (uint)uStack_3d0 + uVar28;
    iVar16 = uStack_3d0._4_4_ +
             (((ppiStack_420 != (int **)0x0) - 1) * 2 + (uint)CARRY4(uVar26,uVar26)) * 2 +
             (uint)CARRY4(uVar26 * 2,uVar26 * 2) +
             ((int)uVar25 >> 0x1f) + (uint)CARRY4(uVar26 * 4,uVar25) +
             (uint)CARRY4((uint)uStack_3d0,uVar28);
    iVar27 = uVar19 - 1;
    uStack_3d0 = CONCAT44(iVar16,iVar10);
    if (iVar27 != 0) {
      iVar22 = 1;
      do {
        pwVar8 = pwVar15 + 1;
        iVar10 = iswxdigit_l(*pwVar8,__locale);
        if (iVar10 == 0) {
          pwVar8 = pwVar15 + 2;
        }
        uVar26 = *pwVar8 + L'\xffffffd0';
        if (9 < uVar26) {
          wVar4 = towlower_l(*pwVar8,__locale);
          uVar26 = wVar4 - 0x57;
        }
        if (iVar3 < 3) {
          piVar20 = apiStack_3c8[iVar22];
          piVar5 = (int *)(uVar26 << (iVar3 + 0x1dU & 0xff));
          apiStack_3c8[iVar22] = (int *)(uVar26 >> (3U - iVar3 & 0xff) | (uint)piVar20);
          if (iVar22 == 0) {
            iVar27 = iVar27 + -1;
            uVar34 = 0;
            if (iVar27 != 0) goto LAB_41dd3b1a;
            goto LAB_41dd3b26;
          }
          iVar3 = iVar3 + 0x1c;
          iVar22 = 0;
          apiStack_3c8[0] = piVar5;
        }
        else {
          uVar19 = iVar3 - 3;
          iVar3 = iVar3 + -4;
          apiStack_3c8[iVar22] = (int *)(uVar26 << (uVar19 & 0xff) | (uint)apiStack_3c8[iVar22]);
        }
        iVar27 = iVar27 + -1;
        pwVar15 = pwVar8;
      } while (iVar27 != 0);
      iVar10 = (uint)uStack_3d0;
      iVar16 = uStack_3d0._4_4_;
      if (iVar22 == 0) goto LAB_41dd31dc;
    }
    apiStack_3c8[0] = (int *)0x0;
LAB_41dd31dc:
    uVar34 = FUN_41dd20a8(apiStack_3c8,0,iVar10,iVar16,iStack_3fc,0,0,0);
    return (double)CONCAT44(extraout_s1,uVar34);
  }
  if (uStack_3d0 < 0) {
    uVar26 = -(int)ppiStack_420;
    iVar3 = -(uint)(ppiStack_420 != (int **)0x0);
    if ((int)((iVar3 - uStack_3d0._4_4_) - (uint)(uVar26 < (uint)uStack_3d0)) < 0 !=
        (SBORROW4(iVar3,uStack_3d0._4_4_) !=
        SBORROW4(iVar3 - uStack_3d0._4_4_,(uint)(uVar26 < (uint)uStack_3d0)))) goto LAB_41dd27bc;
  }
  else {
    uVar26 = uVar19 - (int)ppiStack_420;
    uVar25 = (uint)(uVar19 < ppiStack_420);
    iVar3 = -uVar25;
    if ((int)((uStack_3d0._4_4_ + uVar25) - (uint)((uint)uStack_3d0 < uVar26)) < 0 !=
        (SBORROW4(uStack_3d0._4_4_,-uVar25) !=
        SBORROW4(uStack_3d0._4_4_ + uVar25,(uint)((uint)uStack_3d0 < uVar26)))) {
LAB_41dd27bc:
      uVar26 = (uint)uStack_3d0;
      iVar3 = uStack_3d0._4_4_;
    }
  }
  bVar29 = (uint)uStack_3d0 < uVar26;
  uStack_3d0._0_4_ = (uint)uStack_3d0 - uVar26;
  uStack_3d0._4_4_ = (uStack_3d0._4_4_ - iVar3) - (uint)bVar29;
  uVar26 = (int)ppiStack_420 + uVar26;
  iVar3 = -(uint)(0x135 < uVar26);
  bVar29 = 0x135 - uVar26 < (uint)uStack_3d0;
  uVar36 = VectorShiftRight(CONCAT44(uVar26,uVar26),0x20);
  if ((int)((iVar3 - uStack_3d0._4_4_) - (uint)bVar29) < 0 !=
      (SBORROW4(iVar3,uStack_3d0._4_4_) != SBORROW4(iVar3 - uStack_3d0._4_4_,(uint)bVar29))) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    dVar35 = -1.79769313486232e+308;
    if (iStack_3fc == 0) {
      dVar35 = 1.79769313486232e+308;
    }
    *(undefined4 *)((undefined *)0x8 + iVar3) = 0x22;
    return dVar35 * 1.79769313486232e+308;
  }
  if ((int)((-1 - uStack_3d0._4_4_) - (uint)(0xfffffebb < (uint)uStack_3d0)) < 0 ==
      (SBORROW4(-1,uStack_3d0._4_4_) !=
      SBORROW4(-1 - uStack_3d0._4_4_,(uint)(0xfffffebb < (uint)uStack_3d0)))) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    dVar35 = -2.2250738585072014e-308;
    if (iStack_3fc == 0) {
      dVar35 = 2.2250738585072014e-308;
    }
    *(undefined4 *)((undefined *)0x8 + iVar3) = 0x22;
    return dVar35 * 2.2250738585072014e-308;
  }
  if (uVar26 == 0) {
    ppiStack_420 = (int **)0x0;
LAB_41dd2814:
    uVar25 = (uint)uStack_3d0;
    if (uVar26 < uVar19) {
      iVar3 = uStack_3d0._4_4_ + (0xfffffebb < (uint)uStack_3d0);
      bVar29 = iVar3 == 0;
      if (iVar3 == 0) {
        bVar29 = (uint)uStack_3d0 + 0x144 < 0x145;
      }
      if (bVar29) {
        if ((int)ppiStack_420 < 1) {
          if ((uVar26 != 0) || (*pwVar8 == L'0')) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("int_no == 0 && *startp != L_(\'0\')","../stdlib/strtod_l.c",0x560,
                          "____wcstod_l_internal");
          }
          uVar28 = 1 - (uint)uStack_3d0;
          iVar3 = FUN_41e2f6a8(uVar28 * 10,
                               ((-(uint)(1 < (uint)uStack_3d0) - uStack_3d0._4_4_) * 5 +
                                (uint)CARRY4(uVar28,uVar28) * 2 +
                                (uint)CARRY4(uVar28 * 2,uVar28 * 2) +
                               (uint)CARRY4(uVar28 * 4,uVar28)) * 2 +
                               (uint)CARRY4(uVar28 * 5,uVar28 * 5),3,0);
          if (iVar3 + 0x36 < 0x435) {
            uStack_418._0_4_ = (int **)(uVar25 + iVar3 + 0x36);
          }
          else {
            uStack_418._0_4_ = (int **)(uVar25 + 0x434);
          }
          if ((int)(int **)uStack_418 < 1) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("need_frac_digits > 0","../stdlib/strtod_l.c",0x575,
                          "____wcstod_l_internal");
          }
        }
        else {
          if (uVar26 == 0 || ((uint)uStack_3d0 != 0 || uStack_3d0._4_4_ != 0)) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("int_no > 0 && exponent == 0","../stdlib/strtod_l.c",0x55a,
                          "____wcstod_l_internal");
          }
          uVar25 = 0;
          uStack_418._0_4_ = (int **)(0x36 - (int)ppiStack_420);
        }
        iVar10 = (int)(int **)uStack_418 >> 0x1f;
        uStack_410 = (uint)uVar36;
        iStack_40c = (int)((ulonglong)uVar36 >> 0x20);
        iVar3 = -(uint)(uVar19 < uStack_410) - iStack_40c;
        bVar29 = uVar19 - uStack_410 < (int **)uStack_418;
        if ((int)((iVar3 - iVar10) - (uint)bVar29) < 0 !=
            (SBORROW4(iVar3,iVar10) != SBORROW4(iVar3 - iVar10,(uint)bVar29))) {
          uStack_418._0_4_ = (int **)(uVar19 - uVar26);
          iVar10 = (int)(int **)uStack_418 >> 0x1f;
        }
        ppiVar23 = apiStack_3c8 + 2;
        bVar29 = (int)(uint)(uStack_410 + (int)(int **)uStack_418 < uVar19) <=
                 (int)(iStack_40c + iVar10 + (uint)CARRY4(uStack_410,(uint)(int **)uStack_418));
        if (bVar29) {
          uStack_418._0_4_ = (int **)(uVar19 - uVar26);
        }
        bVar29 = !bVar29;
        ppiVar9 = apiStack_1f4;
        puVar14 = &DAT_41e3e550;
        uVar26 = 1;
        uVar25 = (int)(int **)uStack_418 - uVar25;
        iVar3 = 0;
        ppiVar13 = ppiVar9;
        ppiVar6 = ppiVar23;
LAB_41dd290c:
        do {
          __dest = ppiVar13;
          ppiVar13 = __dest;
          if ((uVar26 & uVar25) != 0) {
            uVar25 = uVar25 ^ uVar26;
            if (iVar3 == 0) {
              iVar3 = puVar14[-3] + -2;
              memcpy(__dest,&DAT_41e3e5f0 + (puVar14[-4] + 2) * 4,iVar3 * 4);
            }
            else {
              iVar10 = FUN_41da24e8(ppiVar6,&DAT_41e3e5f0 + (puVar14[-4] + 2) * 4,puVar14[-3] + -2,
                                    __dest,iVar3);
              iVar3 = iVar3 + puVar14[-3] + -2;
              ppiVar13 = ppiVar6;
              if (iVar10 == 0) {
                iVar3 = iVar3 + -1;
                uVar26 = uVar26 << 1;
                puVar14 = puVar14 + 4;
                ppiVar6 = __dest;
                if (uVar25 == 0) break;
                goto LAB_41dd290c;
              }
              ppiVar6 = __dest;
            }
          }
          uVar26 = uVar26 << 1;
          puVar14 = puVar14 + 4;
        } while (uVar25 != 0);
        piVar20 = (int *)0x0;
        if (ppiVar13 == ppiVar23) {
          memcpy(ppiVar9,ppiVar23,iVar3 << 2);
        }
        iVar10 = iVar3 + -1;
        FUN_41dd23c4(pwVar8,(int **)uStack_418,ppiVar23,&iStack_3d4,&uStack_3d0);
        iVar16 = LZCOUNT(ppiVar9[iVar10]);
        if (iVar16 == 0) {
        }
        else {
          FUN_41da2000(ppiVar9,ppiVar9,iVar3,iVar16);
          piVar5 = (int *)FUN_41da2000(ppiVar23,ppiVar23,iStack_3d4,iVar16);
          if (piVar5 == (int *)0x0) {
          }
          else {
            ppiVar23[iStack_3d4] = piVar5;
            iStack_3d4 = iStack_3d4 + 1;
          }
        }
        piVar5 = apiStack_3c8[0];
        uStack_418 = VectorShiftRight(CONCAT44(ppiStack_420,ppiStack_420),0x20);
        uStack_3d0 = uStack_418;
        if (iVar3 == 1) {
          bVar31 = iStack_3d4 == 1 && apiStack_3c8[2] < apiStack_1f4[0];
          if (iStack_3d4 != 1 || apiStack_3c8[2] >= apiStack_1f4[0]) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("numsize == 1 && n < d","../stdlib/strtod_l.c",0x5d9,
                          "____wcstod_l_internal");
          }
          bVar33 = false;
          piVar5 = apiStack_3c8[2];
          piVar17 = apiStack_3c8[0];
          piVar20 = apiStack_3c8[1];
          do {
            uVar36 = FUN_41e2f064(piVar5,(uint)apiStack_1f4[0] >> 0x10);
            iVar16 = (int)((ulonglong)uVar36 >> 0x20);
            iVar10 = (int)uVar36;
            piVar24 = (int *)(iVar16 * 0x10000);
            piVar5 = (int *)(((uint)apiStack_1f4[0] & 0xffff) * iVar10);
            iVar3 = iVar10;
            if ((int *)(iVar16 * 0x10000) < piVar5) {
              bVar32 = CARRY4((uint)apiStack_1f4[0],(uint)piVar24);
              piVar24 = apiStack_1f4[0] + iVar16 * 0x4000;
              iVar3 = iVar10 + -1;
              if (piVar24 < piVar5 && !bVar32) {
                iVar3 = iVar10 + -2;
                piVar24 = (int *)((int)piVar24 + (int)apiStack_1f4[0]);
              }
            }
            uVar36 = FUN_41e2f064((int)piVar24 - (int)piVar5,(uint)apiStack_1f4[0] >> 0x10);
            iVar10 = (int)((ulonglong)uVar36 >> 0x20);
            uVar19 = (uint)uVar36;
            piVar24 = (int *)(((uint)apiStack_1f4[0] & 0xffff) * uVar19);
            piVar5 = (int *)(iVar10 * 0x10000);
            uVar26 = uVar19;
            if ((int *)(iVar10 * 0x10000) < piVar24) {
              bVar32 = CARRY4((uint)apiStack_1f4[0],(uint)piVar5);
              piVar5 = apiStack_1f4[0] + iVar10 * 0x4000;
              uVar26 = uVar19 - 1;
              if (piVar5 < piVar24 && !bVar32) {
                uVar26 = uVar19 - 2;
                piVar5 = (int *)((int)piVar5 + (int)apiStack_1f4[0]);
              }
            }
            piVar5 = (int *)((int)piVar5 - (int)piVar24);
            piVar24 = (int *)(uVar26 | iVar3 << 0x10);
            if (ppiStack_420 == (int **)0x0) {
              uVar26 = 0x20;
              if (piVar24 != (int *)0x0) {
                uVar26 = LZCOUNT(piVar24);
                ppiStack_420 = (int **)(0x20 - uVar26);
              }
              uStack_418 = CONCAT44(uStack_418._4_4_ - (uint)((int **)uStack_418 < uVar26),
                                    (int)(int **)uStack_418 - uVar26);
              bVar33 = bVar31;
              piVar20 = (int *)0x0;
            }
            else {
              if (0x15 < (int)ppiStack_420) {
                if (bVar30) {
                  if (bVar33) {
                    uStack_3d0 = uStack_418;
                  }
                  apiStack_3c8[0] = piVar17;
                  apiStack_3c8[1] = piVar20;
                }
                else if (bVar33) {
                  uStack_3d0 = uStack_418;
                }
                iVar3 = 0x35 - (int)ppiStack_420;
                if (iVar3 != 0) {
                  FUN_41da2000(apiStack_3c8,apiStack_3c8,2,iVar3);
                  apiStack_3c8[0] =
                       (int *)((uint)piVar24 >> (0x20U - iVar3 & 0xff) | (uint)apiStack_3c8[0]);
                }
                bVar29 = bVar29 || piVar5 != (int *)0x0;
                uVar34 = FUN_41dd20a8(apiStack_3c8,bVar29,(uint)uStack_3d0 + -1,
                                      uStack_3d0._4_4_ + -1 + (uint)((uint)uStack_3d0 != 0),
                                      iStack_3fc,piVar24,(int)ppiStack_420 + -0x16,bVar29);
                return (double)CONCAT44(extraout_s1_03,uVar34);
              }
              ppiStack_420 = (int **)((int)ppiStack_420 + 0x20);
              piVar20 = piVar17;
            }
            piVar17 = piVar24;
            bVar30 = bVar31;
          } while( true );
        }
        uStack_3d0._4_4_ = (uint)((ulonglong)uStack_418 >> 0x20);
        if (iVar3 == 2) {
          if (iStack_3d4 < 2) {
            if (apiStack_3c8[2] < apiStack_1f4[1]) {
              if ((int)ppiStack_420 < 1) {
                uStack_3d0 = CONCAT44(uStack_3d0._4_4_ + -1 + (uint)(0x1f < (int **)uStack_418),
                                      (int)(int **)uStack_418 - 0x20);
                piVar5 = apiStack_3c8[2];
                apiStack_3c8[2] = (int *)0x0;
              }
              else {
                if ((int)ppiStack_420 < 0x16) {
                  iVar3 = 0;
                  apiStack_3c8[0] = (int *)0x0;
                  apiStack_3c8[1] = piVar5;
                }
                else {
                  iVar3 = 0x35 - (int)ppiStack_420;
                  if (iVar3 != 0) {
                    FUN_41da2000(apiStack_3c8,apiStack_3c8,2,iVar3);
                    ppiVar9 = extraout_r1;
                  }
                }
                ppiStack_420 = (int **)((int)ppiStack_420 + 0x20);
                piVar5 = apiStack_3c8[2];
                if (0x35 < (int)ppiStack_420) {
                  piVar17 = (int *)0x0;
LAB_41dd364a:
                  if ((bVar29 || piVar20 != (int *)0x0) || piVar5 != (int *)0x0) {
                    ppiVar9 = (int **)0x1;
                  }
                  if ((!bVar29 && piVar20 == (int *)0x0) && piVar5 == (int *)0x0) {
                    ppiVar9 = (int **)0x0;
                  }
                  uStack_418._0_4_ = (int **)uStack_3d0;
                  uStack_418._4_4_ = (int)((ulonglong)uStack_3d0 >> 0x20);
                  uVar34 = FUN_41dd20a8(apiStack_3c8,ppiVar9,(int)(int **)uStack_418 + -1,
                                        uStack_418._4_4_ + -1 +
                                        (uint)((int **)uStack_418 != (int **)0x0),iStack_3fc,piVar17
                                        ,0x1f - iVar3,ppiVar9);
                  return (double)CONCAT44(extraout_s1_02,uVar34);
                }
                apiStack_3c8[2] = (int *)0x0;
              }
            }
            else {
              piVar5 = (int *)0x0;
            }
          }
          else {
            piVar5 = apiStack_3c8[3];
          }
          piStack_400 = apiStack_3c8[0];
          bVar31 = false;
          piVar20 = apiStack_3c8[2];
          uStack_418 = uStack_3d0;
          piVar24 = apiStack_3c8[1];
          if (apiStack_1f4[1] != piVar5) goto LAB_41dd393a;
LAB_41dd3908:
          uVar26 = (int)piVar20 + (int)apiStack_1f4[1];
          if (!CARRY4((uint)piVar20,(uint)apiStack_1f4[1])) {
            if (apiStack_1f4[0] == (int *)0x0) {
              iVar3 = 0;
            }
            else {
              iVar3 = (int)apiStack_1f4[0] + -1;
            }
            lVar37 = CONCAT44(iVar3,-(int)apiStack_1f4[0]);
            piVar17 = (int *)0xffffffff;
            goto LAB_41dd39c2;
          }
          piVar5 = (int *)(uVar26 - (int)apiStack_1f4[0]);
          piVar17 = (int *)0xffffffff;
          piVar20 = apiStack_1f4[0];
          if (ppiStack_420 != (int **)0x0) goto LAB_41dd3a08;
          ppiStack_420 = (int **)0x20;
          piStack_400 = (int *)0xffffffff;
LAB_41dd392e:
          piVar17 = piStack_400;
          bVar30 = true;
          piVar24 = (int *)0x0;
          do {
            piStack_400 = piVar17;
            bVar31 = true;
            if (apiStack_1f4[1] == piVar5) goto LAB_41dd3908;
LAB_41dd393a:
            uVar36 = FUN_41e2f064(piVar5,(uint)apiStack_1f4[1] >> 0x10);
            iVar3 = (int)uVar36;
            uVar19 = (uint)piVar20 >> 0x10 | (int)((ulonglong)uVar36 >> 0x20) << 0x10;
            uVar26 = iVar3 * ((uint)apiStack_1f4[1] & 0xffff);
            if (uVar19 < uVar26) {
              bVar33 = CARRY4((uint)apiStack_1f4[1],uVar19);
              uVar19 = (int)apiStack_1f4[1] + uVar19;
              if (uVar19 < uVar26 && !bVar33) {
                iVar3 = iVar3 + -2;
                uVar19 = uVar19 + (int)apiStack_1f4[1];
              }
              else {
                iVar3 = iVar3 + -1;
              }
            }
            uVar36 = FUN_41e2f064(uVar19 - uVar26,(uint)apiStack_1f4[1] >> 0x10);
            uVar19 = (uint)uVar36;
            uVar25 = uVar19 * ((uint)apiStack_1f4[1] & 0xffff);
            uVar26 = (uint)piVar20 & 0xffff | (int)((ulonglong)uVar36 >> 0x20) << 0x10;
            if (uVar26 < uVar25) {
              bVar33 = CARRY4((uint)apiStack_1f4[1],uVar26);
              uVar26 = (int)apiStack_1f4[1] + uVar26;
              if (uVar26 < uVar25 && !bVar33) {
                uVar19 = uVar19 - 2;
                uVar26 = uVar26 + (int)apiStack_1f4[1];
              }
              else {
                uVar19 = uVar19 - 1;
              }
            }
            piVar17 = (int *)(uVar19 | iVar3 << 0x10);
            uVar26 = uVar26 - uVar25;
            lVar37 = ZEXT48(apiStack_1f4[0]) * ZEXT48(piVar17);
LAB_41dd39c2:
            do {
              uVar19 = (uint)((ulonglong)lVar37 >> 0x20);
              piVar20 = (int *)lVar37;
              if ((uVar19 <= uVar26) && (piVar20 == (int *)0x0 || uVar19 != uVar26)) break;
              lVar37 = CONCAT44(uVar19 - (piVar20 < apiStack_1f4[0]),
                                (int)piVar20 - (int)apiStack_1f4[0]);
              bVar33 = CARRY4(uVar26,(uint)apiStack_1f4[1]);
              uVar26 = uVar26 + (int)apiStack_1f4[1];
              piVar17 = (int *)((int)piVar17 - 1);
            } while (!bVar33);
            ppiVar9 = (int **)((ulonglong)lVar37 >> 0x20);
            piVar20 = (int *)-(int)lVar37;
            piVar5 = (int *)((uVar26 - (int)ppiVar9) - (uint)((int)lVar37 != 0));
            if (ppiStack_420 == (int **)0x0) goto code_r0x41dd39f0;
LAB_41dd3a08:
            ppiStack_3ec = apiStack_3c8;
            if (0x15 < (int)ppiStack_420) {
              if (bVar31) {
                apiStack_3c8[0] = piStack_400;
                if (bVar30) {
                  uStack_3d0 = uStack_418;
                }
                apiStack_3c8[1] = piVar24;
              }
              else if (bVar30) {
                uStack_3d0 = uStack_418;
              }
              iVar3 = 0x35 - (int)ppiStack_420;
              if (iVar3 != 0) {
                FUN_41da2000(ppiStack_3ec,ppiStack_3ec,2,iVar3);
                apiStack_3c8[0] =
                     (int *)((uint)piVar17 >> (0x20U - iVar3 & 0xff) | (uint)apiStack_3c8[0]);
                ppiVar9 = extraout_r1_00;
              }
              goto LAB_41dd364a;
            }
            ppiStack_420 = (int **)((int)ppiStack_420 + 0x20);
            piVar24 = piStack_400;
          } while( true );
        }
        piVar24 = ppiVar9[iVar3 + -2];
        piVar17 = ppiVar9[iVar10];
        iVar16 = FUN_41da15b8(ppiVar23,ppiVar9 + (iVar3 - iStack_3d4));
        piVar5 = apiStack_3c8[0];
        if (0 < iVar16) {
          ppiVar23[iStack_3d4] = (int *)0x0;
          iStack_3d4 = iStack_3d4 + 1;
        }
        if (iStack_3d4 < iVar3) {
          iVar16 = iVar3 - iStack_3d4;
          if ((int)ppiStack_420 < 1) {
            uStack_3d0 = CONCAT44((uStack_3d0._4_4_ - (iVar16 * 0x20 >> 0x1f)) -
                                  (uint)((uint)uStack_3d0 < (uint)(iVar16 * 0x20)),
                                  (uint)uStack_3d0 + iVar16 * -0x20);
          }
          else {
            iVar27 = (int)ppiStack_420 + iVar16 * 0x20;
            if (iVar27 < 0x36) {
              if (iVar16 != 1) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("empty == 1","../stdlib/strtod_l.c",0x687,"____wcstod_l_internal");
              }
              apiStack_3c8[0] = (int *)0x0;
              apiStack_3c8[1] = piVar5;
              ppiStack_420 = (int **)iVar27;
            }
            else {
              piVar20 = (int *)(0x35 - (int)ppiStack_420);
              if ((int)piVar20 < 0x20) {
                if (piVar20 == (int *)0x0) {
                  ppiStack_420 = (int **)iVar27;
                }
                else {
                  FUN_41da2000(apiStack_3c8,apiStack_3c8,2,piVar20);
                  ppiStack_420 = (int **)iVar27;
                }
              }
              else {
                FUN_41da2000(apiStack_3c8 + 1,apiStack_3c8,1,(uint)piVar20 & 0x1f);
                apiStack_3c8[0] = (int *)0x0;
                ppiStack_420 = (int **)iVar27;
              }
            }
          }
          uStack_418._0_4_ = apiStack_3c8 + 1;
          if (0 < iStack_3d4) {
            ppiVar13 = ppiVar23 + iStack_3d4;
            ppiVar6 = ppiVar23 + iVar16 + iStack_3d4 + 1;
            do {
              ppiVar13 = ppiVar13 + -1;
              ppiVar6 = ppiVar6 + -1;
              *ppiVar6 = *ppiVar13;
            } while (ppiVar23 != ppiVar13);
          }
          do {
            uStack_418._0_4_ = (int **)uStack_418 + 1;
            *(int **)uStack_418 = (int *)0x0;
          } while (ppiVar23 + iVar16 != (int **)uStack_418);
          piVar5 = ppiVar23[iVar3];
          ppiVar9[iVar3] = (int *)0x0;
          if (0x35 < (int)ppiStack_420) {
            piVar21 = (int *)0x0;
LAB_41dd353c:
            if (-1 < iVar3) {
              ppiVar23 = ppiVar23 + iVar3 + 1;
              do {
                ppiVar23 = ppiVar23 + -1;
                if (*ppiVar23 != (int *)0x0) break;
                bVar30 = iVar3 != 0;
                iVar3 = iVar3 + -1;
              } while (bVar30);
            }
            uVar34 = FUN_41dd20a8(apiStack_3c8,iStack_3fc,(uint)uStack_3d0 + -1,
                                  uStack_3d0._4_4_ + -1 + (uint)((uint)uStack_3d0 != 0),iStack_3fc,
                                  piVar21,0x1f - (int)piVar20,-1 < iVar3 || bVar29);
            return (double)CONCAT44(extraout_s1_01,uVar34);
          }
        }
        else {
          if (iVar3 != iStack_3d4) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("numsize == densize","../stdlib/strtod_l.c",0x6ac,"____wcstod_l_internal")
            ;
          }
          if (0 < iVar3) {
            ppiVar13 = ppiVar23 + iVar3;
            do {
              ppiVar6 = ppiVar13 + -1;
              *ppiVar13 = ppiVar13[-1];
              ppiVar13 = ppiVar6;
            } while (ppiVar23 != ppiVar6);
          }
          apiStack_3c8[2] = (int *)0x0;
          piVar5 = ppiVar23[iVar3];
          ppiVar9[iVar3] = (int *)0x0;
        }
LAB_41dd2a74:
        if (piVar17 == piVar5) {
          piVar20 = (int *)0xffffffff;
          goto LAB_41dd2a7e;
        }
LAB_41dd2b02:
        uVar36 = FUN_41e2f064(piVar5,(uint)piVar17 >> 0x10);
        iVar27 = (int)uVar36;
        piVar20 = ppiVar23[iVar10];
        uVar19 = (uint)piVar20 >> 0x10 | (int)((ulonglong)uVar36 >> 0x20) << 0x10;
        uVar26 = iVar27 * ((uint)piVar17 & 0xffff);
        iVar16 = iVar27;
        if (uVar19 < uVar26) {
          bVar30 = CARRY4((uint)piVar17,uVar19);
          uVar19 = (int)piVar17 + uVar19;
          iVar16 = iVar27 + -1;
          if (uVar19 < uVar26 && !bVar30) {
            iVar16 = iVar27 + -2;
            uVar19 = uVar19 + (int)piVar17;
          }
        }
        uVar36 = FUN_41e2f064(uVar19 - uVar26,(uint)piVar17 >> 0x10);
        uVar19 = (uint)uVar36;
        uVar28 = uVar19 * ((uint)piVar17 & 0xffff);
        uVar25 = (uint)piVar20 & 0xffff | (int)((ulonglong)uVar36 >> 0x20) << 0x10;
        uVar26 = uVar19;
        if (uVar25 < uVar28) {
          bVar30 = CARRY4((uint)piVar17,uVar25);
          uVar25 = (int)piVar17 + uVar25;
          uVar26 = uVar19 - 1;
          if (uVar25 < uVar28 && !bVar30) {
            uVar26 = uVar19 - 2;
            uVar25 = uVar25 + (int)piVar17;
          }
        }
        piVar20 = (int *)(uVar26 | iVar16 << 0x10);
        uVar25 = uVar25 - uVar28;
        lVar37 = ZEXT48(piVar24) * ZEXT48(piVar20);
        while( true ) {
          uVar26 = (uint)((ulonglong)lVar37 >> 0x20);
          piVar5 = (int *)lVar37;
          if ((uVar26 <= uVar25) && ((uVar26 != uVar25 || (piVar5 <= ppiVar23[iVar3 + -2])))) break;
          bVar30 = CARRY4(uVar25,(uint)piVar17);
          uVar25 = uVar25 + (int)piVar17;
          piVar20 = (int *)((int)piVar20 - 1);
          if (bVar30) break;
          if (piVar5 < piVar24) {
            uVar26 = uVar26 - 1;
          }
          lVar37 = CONCAT44(uVar26,(int)piVar5 - (int)piVar24);
        }
LAB_41dd2a7e:
        do {
          ppiVar6 = (int **)FUN_41da2e40(ppiVar23,ppiVar9,iVar3 + 1,piVar20);
          ppiVar13 = (int **)ppiVar23[iVar3];
          piVar21 = piVar20;
          if (ppiVar13 != ppiVar6) {
            iVar16 = FUN_41da1510(ppiVar23,ppiVar23,ppiVar9,iVar3);
            if (iVar16 == 0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("cy != 0","../stdlib/strtod_l.c",0x6d6,"____wcstod_l_internal");
            }
            piVar21 = (int *)((int)piVar20 - 1);
            ppiVar13 = extraout_r3;
          }
          piVar5 = ppiVar23[iVar10];
          if (0 < iVar10) {
            ppiVar13 = ppiVar23 + iVar3 + 0x3fffffff;
          }
          ppiVar23[iVar3] = piVar5;
          if (0 < iVar10) {
            do {
              ppiVar6 = ppiVar13 + -1;
              *ppiVar13 = *ppiVar6;
              ppiVar13 = ppiVar6;
            } while (ppiVar23 != ppiVar6);
          }
          apiStack_3c8[2] = (int *)0x0;
          if (ppiStack_420 != (int **)0x0) {
            if (0x15 < (int)ppiStack_420) {
              piVar20 = (int *)(0x35 - (int)ppiStack_420);
              if (piVar20 != (int *)0x0) {
                FUN_41da2000(apiStack_3c8,apiStack_3c8,2,piVar20);
                apiStack_3c8[0] =
                     (int *)((uint)piVar21 >> (0x20U - (int)piVar20 & 0xff) | (uint)apiStack_3c8[0])
                ;
              }
              goto LAB_41dd353c;
            }
            ppiStack_420 = (int **)((int)ppiStack_420 + 0x20);
            apiStack_3c8[1] = apiStack_3c8[0];
            apiStack_3c8[0] = piVar21;
            goto LAB_41dd2a74;
          }
          uVar36 = 0x20;
          if (piVar21 != (int *)0x0) {
            iVar16 = LZCOUNT(piVar21);
            ppiStack_420 = (int **)(0x20 - iVar16);
            uVar36 = VectorShiftRight(CONCAT44(iVar16,iVar16),0x20);
          }
          apiStack_3c8[1] = (int *)0x0;
          uStack_3d0 = VectorSub(uStack_3d0,uVar36,8);
          apiStack_3c8[0] = piVar21;
          if (piVar17 != piVar5) goto LAB_41dd2b02;
          piVar20 = (int *)0xffffffff;
        } while( true );
      }
    }
                    /* WARNING: Subroutine does not return */
    __assert_fail("dig_no > int_no && exponent <= 0 && exponent >= MIN_10_EXP - (DIG + 2)",
                  "../stdlib/strtod_l.c",0x54e,"____wcstod_l_internal");
  }
  ppiVar23 = apiStack_3c8 + 2;
  pwVar8 = (wchar_t *)FUN_41dd23c4(pwVar8,uVar26,ppiVar23,&iStack_3d4,&uStack_3d0);
  if ((int)uStack_3d0._4_4_ < (int)(uint)((uint)uStack_3d0 == 0)) {
    iVar3 = iStack_3d4;
  }
  else {
    uVar25 = 1;
    puVar14 = &DAT_41e3e550;
    iVar3 = iStack_3d4;
    ppiVar13 = apiStack_1f4;
    ppiVar9 = ppiVar23;
    while( true ) {
      while( true ) {
        ppiStack_420 = ppiVar13;
        if (!((uVar25 & (uint)uStack_3d0) == 0 && ((int)uVar25 >> 0x1f & uStack_3d0._4_4_) == 0))
        break;
        puVar14 = puVar14 + 4;
        uVar25 = uVar25 << 1;
        ppiVar13 = ppiStack_420;
      }
      uStack_3d0._0_4_ = (uint)uStack_3d0 ^ uVar25;
      uStack_3d0._4_4_ = uStack_3d0._4_4_ ^ (int)uVar25 >> 0x1f;
      iVar10 = puVar14[-3] + -2;
      if (iVar3 < iVar10) {
        iVar3 = FUN_41da24e8(ppiStack_420,&DAT_41e3e5f0 + (puVar14[-4] + 2) * 4,iVar10,ppiVar9,iVar3
                            );
      }
      else {
        iVar3 = FUN_41da24e8(ppiStack_420,ppiVar9,iVar3,&DAT_41e3e5f0 + (puVar14[-4] + 2) * 4,iVar10
                            );
      }
      iStack_3d4 = iStack_3d4 + iVar10;
      if (iVar3 == 0) {
        iStack_3d4 = iStack_3d4 + -1;
      }
      iVar3 = iStack_3d4;
      uVar25 = uVar25 << 1;
      puVar14 = puVar14 + 4;
      if ((uint)uStack_3d0 == 0 && uStack_3d0._4_4_ == 0) break;
      ppiVar13 = ppiVar9;
      ppiVar9 = ppiStack_420;
    }
    if (ppiStack_420 == apiStack_1f4) {
      memcpy(ppiVar23,ppiStack_420,iStack_3d4 << 2);
    }
  }
  iVar10 = iVar3 + -1;
  ppiStack_420 = (int **)(iVar3 * 0x20 - LZCOUNT(ppiVar23[iVar10]));
  if (0x400 < (int)ppiStack_420) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    dVar35 = -1.79769313486232e+308;
    if (iStack_3fc == 0) {
      dVar35 = 1.79769313486232e+308;
    }
    *(undefined4 *)((undefined *)0x8 + iVar3) = 0x22;
    return dVar35 * 1.79769313486232e+308;
  }
  if (0x35 < (int)ppiStack_420) {
    iVar3 = (int)((int)ppiStack_420 - 0x35U) >> 5;
    uVar25 = (int)ppiStack_420 - 0x35U & 0x1f;
    if (uVar25 == 0) {
      iVar27 = 0x1f;
      apiStack_3c8[0] = apiStack_3c8[iVar3 + 2];
      apiStack_3c8[1] = apiStack_3c8[iVar3 + 3];
      iVar3 = iVar3 + -1;
    }
    else {
      iVar27 = uVar25 - 1;
      iVar16 = iVar3;
      if (iVar3 < iVar10) {
        apiStack_3c8[0] =
             (int *)((uint)ppiVar23[iVar3] >> uVar25 |
                    (int)ppiVar23[iVar3 + 1] << (0x20 - uVar25 & 0xff));
        if (iVar3 + 1 < iVar10) {
          apiStack_3c8[1] =
               (int *)((int)ppiVar23[iVar3 + 2] << (0x20 - uVar25 & 0xff) |
                      (uint)ppiVar23[iVar3 + 1] >> uVar25);
        }
        iVar16 = iVar10;
        if (1 < iVar10 - iVar3) goto LAB_41dd3bea;
      }
      apiStack_3c8[1] = (int *)((uint)ppiVar23[iVar16] >> uVar25);
    }
LAB_41dd3bea:
    iVar10 = 0;
    if (apiStack_3c8[2] == (int *)0x0) {
      iVar10 = 0;
      ppiVar9 = apiStack_3c8 + 3;
      do {
        piVar20 = *ppiVar9;
        iVar10 = iVar10 + 1;
        ppiVar9 = ppiVar9 + 1;
      } while (piVar20 == (int *)0x0);
    }
    uVar34 = FUN_41dd20a8(apiStack_3c8,iStack_3fc,(int)ppiStack_420 + -1,
                          (int)ppiStack_420 + -1 >> 0x1f,iStack_3fc,ppiVar23[iVar3],iVar27,
                          uVar26 < uVar19 || iVar10 < iVar3);
    return (double)CONCAT44(extraout_s1_05,uVar34);
  }
  if (uVar19 != uVar26) {
    memcpy(apiStack_3c8,ppiVar23,iVar3 << 2);
    if (iVar3 < 2) {
      apiStack_3c8[iVar3] = (int *)0x0;
    }
    goto LAB_41dd2814;
  }
  uVar19 = (int)ppiStack_420 - 1;
  uVar26 = uVar19 & 0x1f;
  if (-1 < (int)-uVar19) {
    uVar26 = -(-uVar19 & 0x1f);
  }
  if (uVar26 == 0x14) {
    iVar10 = 2 - iVar3;
    memcpy(apiStack_3c8 + iVar10,ppiVar23,iVar3 << 2);
  }
  else {
    if ((int)uVar26 < 0x14) {
      FUN_41da2000(apiStack_3c8 + (2 - iVar3),ppiVar23,iVar3,0x14 - uVar26);
      if ((0 < 2 - iStack_3d4) && (apiStack_3c8[0] = (int *)0x0, 2 - iStack_3d4 != 1)) {
        apiStack_3c8[1] = (int *)0x0;
      }
      goto LAB_41dd3508;
    }
    if (1 < iVar3) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("numsize < RETURN_LIMB_SIZE","../stdlib/strtod_l.c",0x524,
                    "____wcstod_l_internal");
    }
    piVar20 = (int *)FUN_41da2044(apiStack_3c8 + (2 - iVar3),ppiVar23,iVar3,uVar26 - 0x14);
    iVar10 = 1 - iStack_3d4;
    apiStack_3c8[iVar10] = piVar20;
  }
  if ((0 < iVar10) && (apiStack_3c8[0] = (int *)0x0, iVar10 != 1)) {
    apiStack_3c8[0] = (int *)0x0;
    apiStack_3c8[1] = (int *)0x0;
  }
LAB_41dd3508:
  uVar34 = FUN_41dd20a8(apiStack_3c8,0,uVar19,(int)uVar19 >> 0x1f,iStack_3fc,0,0,0);
  return (double)CONCAT44(extraout_s1_00,uVar34);
LAB_41dd30b2:
  wVar4 = towlower_l(wVar18,__locale);
  if (wVar4 == 0x70) {
LAB_41dd2c52:
    wVar18 = pwVar7[1];
    if (wVar18 != L'-') goto LAB_41dd26d8;
LAB_41dd2c5e:
    pwVar15 = pwVar7 + 2;
    uVar25 = pwVar7[2] + L'\xffffffd0';
    if (uVar25 < 10) {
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
    goto LAB_41dd26ea;
  }
LAB_41dd30ca:
  pwVar15 = pwVar7;
LAB_41dd26ec:
  if (uVar19 <= ppiStack_420) goto LAB_41dd2714;
  if (pwVar7[-1] == L'0') {
    pwVar2 = pwVar7 + -1;
    do {
      pwVar7 = pwVar2;
      pwVar2 = pwVar7 + -1;
      uVar19 = uVar19 - 1;
    } while (*pwVar2 == L'0');
    if (uVar19 < ppiStack_420) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("dig_no >= int_no","../stdlib/strtod_l.c",0x3fd,"____wcstod_l_internal");
    }
    goto LAB_41dd2714;
  }
LAB_41dd2dc0:
  if (__endptr != (wchar_t **)0x0) {
LAB_41dd2dc4:
    *__endptr = pwVar15;
  }
  if (uVar19 == 0) {
LAB_41dd2dd0:
    if (iStack_3fc == 0) {
      return 0.0;
    }
    return -0.0;
  }
  goto LAB_41dd2744;
code_r0x41dd39f0:
  if (piVar17 == (int *)0x0) {
    uStack_418 = CONCAT44(uStack_418._4_4_ + -1 + (uint)(0x1f < (int **)uStack_418),
                          (int)(int **)uStack_418 - 0x20);
    piStack_400 = (int *)0x0;
  }
  else {
    uVar26 = LZCOUNT(piVar17);
    ppiStack_420 = (int **)(0x20 - uVar26);
    ppiVar9 = (int **)((int)(int **)uStack_418 - uVar26);
    uStack_418 = CONCAT44(uStack_418._4_4_ - (uint)((int **)uStack_418 < uVar26),ppiVar9);
    piStack_400 = piVar17;
  }
  goto LAB_41dd392e;
  while (iVar27 = iVar27 + -1, iVar27 != 0) {
LAB_41dd3b1a:
    pwVar8 = pwVar8 + 1;
    if (*pwVar8 != L'0') {
      uVar34 = 1;
      break;
    }
  }
LAB_41dd3b26:
  uVar34 = FUN_41dd20a8(apiStack_3c8,piVar20,(uint)uStack_3d0,uStack_3d0._4_4_,iStack_3fc,piVar5,
                        0x1f,uVar34);
  return (double)CONCAT44(extraout_s1_04,uVar34);
}
