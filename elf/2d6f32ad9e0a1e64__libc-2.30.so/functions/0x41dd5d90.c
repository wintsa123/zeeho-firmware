// 功能：实现 wcstof_l：中止执行流程或报告断言失败；调用 block、__assert_fail、iswspace_l、towlower_l、wcsncasecmp_l，使用字符串 "decimal != L\'\\0\'"，并访问全局量 DAT_41e612d4，根据条件分支处理。
// 名称：wcstof_l
// 地址：0x41dd5d90
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41dd4f3a) */
/* WARNING: Removing unreachable block (ram,0x41dd4f4a) */
/* WARNING: Removing unreachable block (ram,0x41dd4f4e) */
/* WARNING: Removing unreachable block (ram,0x41dd4f50) */
/* WARNING: Removing unreachable block (ram,0x41dd4f54) */
/* WARNING: Removing unreachable block (ram,0x41dd4f5e) */
/* WARNING: Removing unreachable block (ram,0x41dd4f62) */
/* WARNING: Removing unreachable block (ram,0x41dd45da) */
/* WARNING: Removing unreachable block (ram,0x41dd4562) */
/* WARNING: Removing unreachable block (ram,0x41dd5952) */
/* WARNING: Removing unreachable block (ram,0x41dd5966) */
/* WARNING: Removing unreachable block (ram,0x41dd596c) */
/* WARNING: Removing unreachable block (ram,0x41dd5972) */
/* WARNING: Removing unreachable block (ram,0x41dd5974) */
/* WARNING: Removing unreachable block (ram,0x41dd597c) */
/* WARNING: Removing unreachable block (ram,0x41dd5986) */
/* WARNING: Removing unreachable block (ram,0x41dd5988) */
/* WARNING: Removing unreachable block (ram,0x41dd598c) */
/* WARNING: Removing unreachable block (ram,0x41dd5b64) */
/* WARNING: Removing unreachable block (ram,0x41dd5b6c) */
/* WARNING: Type propagation algorithm not settling */

float wcstof_l(wchar_t *__nptr,wchar_t **__endptr,__locale_t __loc)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  wchar_t *pwVar4;
  int iVar5;
  wint_t wVar6;
  int *piVar7;
  wchar_t *pwVar8;
  wchar_t *pwVar9;
  uint uVar10;
  int *piVar11;
  int *extraout_r1;
  int iVar12;
  int *extraout_r1_00;
  int **ppiVar13;
  uint extraout_r2;
  wchar_t wVar14;
  int iVar15;
  int extraout_r3;
  wchar_t wVar16;
  uint uVar17;
  int *piVar18;
  int iVar19;
  wchar_t *pwVar20;
  int **__dest;
  int iVar21;
  int *piVar22;
  undefined4 *puVar23;
  uint uVar24;
  int *piVar25;
  int **ppiVar26;
  uint uVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar32;
  undefined8 uVar33;
  longlong lVar34;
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
  int iStack_28;

  wVar14 = *(wchar_t *)(__loc->__locales[1] + 0x30);
  if (wVar14 == L'\0') {
                    /* WARNING: Subroutine does not return */
    __assert_fail("decimal != L\'\\0\'","../stdlib/strtod_l.c",0x251,"____wcstof_l_internal");
  }
  uStack_c0 = 0;
  pwVar9 = __nptr + -1;
  do {
    pwVar20 = pwVar9;
    pwVar9 = pwVar20 + 1;
    wVar16 = *pwVar9;
    iVar5 = iswspace_l(wVar16,__loc);
  } while (iVar5 != 0);
  iVar5 = 0;
  if (wVar16 == L'-') {
    wVar16 = pwVar20[2];
    pwVar9 = pwVar20 + 2;
    iStack_e8 = 1;
  }
  else {
    iStack_e8 = iVar5;
    if (wVar16 == L'+') {
      wVar16 = pwVar20[2];
      pwVar9 = pwVar20 + 2;
    }
  }
  if (((wVar16 != wVar14) || (9 < (uint)(pwVar9[1] + L'\xffffffd0'))) &&
     (9 < (uint)(wVar16 + L'\xffffffd0'))) {
    wVar6 = towlower_l(wVar16,(__locale_t)&DAT_41e612d4);
    if (wVar6 == 0x69) {
      iVar5 = wcsncasecmp_l(pwVar9,L"inf",3,(__locale_t)&DAT_41e612d4);
      if (iVar5 == 0) {
        if (__endptr != (wchar_t **)0x0) {
          pwVar20 = pwVar9 + 3;
          iVar5 = wcsncasecmp_l(pwVar20,L"inity",5,(__locale_t)&DAT_41e612d4);
          if (iVar5 == 0) {
            pwVar20 = pwVar9 + 8;
          }
          *__endptr = pwVar20;
        }
        if (iStack_e8 == 0) {
          return INFINITY;
        }
        return -INFINITY;
      }
    }
    else if ((wVar6 == 0x6e) &&
            (iVar5 = wcsncasecmp_l(pwVar9,L"nan",3,(__locale_t)&DAT_41e612d4), iVar5 == 0)) {
      pwVar20 = pwVar9 + 3;
      if (pwVar9[3] == L'(') {
        fVar32 = (float)FUN_41dd5e1c(pwVar9 + 4,apiStack_70,0x29);
        if (*apiStack_70[0] == 0x29) {
          pwVar20 = apiStack_70[0] + 1;
        }
      }
      else {
        fVar32 = NAN;
      }
      if (__endptr != (wchar_t **)0x0) {
        *__endptr = pwVar20;
      }
      if (iStack_e8 == 0) {
        return fVar32;
      }
      return -fVar32;
    }
    if (__endptr == (wchar_t **)0x0) {
      return 0.0;
    }
    *__endptr = __nptr;
    return 0.0;
  }
  if ((wVar16 == L'0') && (wVar6 = towlower_l(pwVar9[1],__loc), wVar6 == 0x78)) {
    wVar16 = pwVar9[2];
    pwVar9 = pwVar9 + 2;
    ppiStack_108 = (int **)0x10;
    pwVar20 = pwVar9;
  }
  else {
    ppiStack_108 = (int **)0xa;
    pwVar20 = pwVar9;
  }
  while (wVar16 == L'0') {
    pwVar9 = pwVar9 + 1;
    wVar16 = *pwVar9;
  }
  wVar6 = towlower_l(wVar16,__loc);
  if (9 < (uint)(wVar16 + L'\xffffffd0')) {
    bVar29 = wVar6 - 0x61 == 5;
    if (wVar6 - 0x61 < 6) {
      bVar29 = ppiStack_108 == (int **)0x10;
    }
    if (!bVar29) {
      if (wVar16 == wVar14) {
        if (((ppiStack_108 == (int **)0x10 && pwVar20 == pwVar9) &&
            (9 < (uint)(pwVar9[1] + L'\xffffffd0'))) &&
           (wVar6 = towlower_l(pwVar9[1],__loc), 5 < wVar6 - 0x61)) goto LAB_41dd4df4;
      }
      else if (ppiStack_108 == (int **)0x10) {
        if (!(pwVar20 != pwVar9 && wVar6 == 0x70)) goto LAB_41dd4df4;
      }
      else if (wVar6 != 0x65) {
LAB_41dd4df4:
        pwVar8 = (wchar_t *)FUN_41da30b0(pwVar20,pwVar9,0,0);
        if (__endptr != (wchar_t **)0x0) {
          if ((pwVar20 == pwVar8) && (pwVar8 = __nptr, ppiStack_108 == (int **)0x10)) {
            pwVar8 = pwVar9 + -1;
          }
          *__endptr = pwVar8;
        }
        goto LAB_41dd4bb4;
      }
    }
  }
  ppiStack_110 = (int **)0x0;
  pwVar20 = pwVar9;
  if (9 < (uint)(wVar16 + L'\xffffffd0')) goto LAB_41dd45b8;
  do {
    do {
      ppiStack_110 = (int **)((int)ppiStack_110 + 1);
      pwVar20 = pwVar20 + 1;
      wVar16 = *pwVar20;
    } while ((uint)(wVar16 + L'\xffffffd0') < 10);
LAB_41dd45b8:
  } while ((ppiStack_108 == (int **)0x10) && (wVar6 = towlower_l(wVar16,__loc), wVar6 - 0x61 < 6));
  bVar29 = true;
  uVar24 = -(uint)(ppiStack_110 == (int **)0x0);
  uVar17 = (uint)ppiStack_110;
  if (wVar16 == wVar14) {
    wVar16 = pwVar20[1];
    pwVar20 = pwVar20 + 1;
    do {
      if (9 < (uint)(wVar16 + L'\xffffffd0')) {
        pwVar8 = pwVar20;
        if (ppiStack_108 != (int **)0x10) {
          wVar6 = towlower_l(wVar16,__loc);
          if (wVar6 != 0x65) goto LAB_41dd462e;
          goto LAB_41dd4a38;
        }
        wVar6 = towlower_l(wVar16,__loc);
        if (5 < wVar6 - 0x61) goto LAB_41dd4e60;
      }
      if (uVar24 == 0xffffffff && wVar16 != L'0') {
        uVar24 = uVar17 - (int)ppiStack_110;
      }
      pwVar20 = pwVar20 + 1;
      wVar16 = *pwVar20;
      uVar17 = uVar17 + 1;
    } while( true );
  }
  wVar6 = towlower_l(wVar16,__loc);
  pwVar8 = pwVar20;
  if ((ppiStack_108 == (int **)0x10 && wVar6 == 0x70) ||
     (wVar6 == 0x65 && ppiStack_108 != (int **)0x10)) {
    wVar16 = pwVar20[1];
    if (wVar16 == L'-') goto LAB_41dd4a44;
LAB_41dd461a:
    uStack_d4 = (uint)ppiStack_110;
    if (wVar16 == L'+') {
      uVar27 = pwVar8[2] + L'\xffffffd0';
      if (uVar27 < 10) {
        pwVar20 = pwVar8 + 2;
        if (ppiStack_108 != (int **)0x10) goto LAB_41dd4cf0;
LAB_41dd4f08:
        if (ppiStack_110 == (int **)0x0) {
          if (uVar24 != 0xffffffff) {
            uStack_e0 = CONCAT44((uVar24 >> 0x1e) + (uint)(0xffffff7c < uVar24 * 4),
                                 uVar24 * 4 + 0x83);
            goto LAB_41dd4a74;
          }
          uStack_e0._0_4_ = 1;
          uStack_e0._4_4_ = 0;
          lVar34 = 0xd;
        }
        else {
          if (uVar24 != 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX / 4",
                          "../stdlib/strtod_l.c",0x391,"____wcstof_l_internal");
          }
          uVar10 = 0x20 - (int)ppiStack_110;
          uStack_e0 = CONCAT44(((uint)(0x20 < ppiStack_110) * -2 + (uint)CARRY4(uVar10,uVar10)) * 2
                               + (uint)CARRY4(uVar10 * 2,uVar10 * 2) +
                               (uint)(0xfffffffc < uVar10 * 4),uVar10 * 4 + 3);
          uStack_d4 = uVar24;
LAB_41dd4a74:
          if ((longlong)uStack_e0 < 0) {
            uStack_e0 = 0;
          }
          lVar34 = FUN_41e2f6a8((uint)uStack_e0,uStack_e0._4_4_,10,0);
          FUN_41e2f6a8((uint)uStack_e0,uStack_e0._4_4_,10,0);
          uStack_e0._0_4_ = extraout_r2;
          uStack_e0._4_4_ = extraout_r3;
        }
LAB_41dd4aae:
        iStack_ec = (int)((ulonglong)lVar34 >> 0x20);
        uStack_f0 = (uint)lVar34;
        do {
          if (((int)((iStack_ec - uStack_c0._4_4_) - (uint)(uStack_f0 < (int *)uStack_c0)) < 0 !=
               (SBORROW4(iStack_ec,uStack_c0._4_4_) !=
               SBORROW4(iStack_ec - uStack_c0._4_4_,(uint)(uStack_f0 < (int *)uStack_c0)))) ||
             ((lVar34 == CONCAT44(uStack_c0._4_4_,(int *)uStack_c0) &&
              (uStack_e0._4_4_ < (int)(uint)((uint)uStack_e0 < uVar27))))) {
            if (uVar24 == 0xffffffff) {
              fVar32 = -0.0;
              if (iStack_e8 == 0) {
                fVar32 = 0.0;
              }
            }
            else if (uStack_d4 == 0) {
              iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              fVar32 = -3.4028235e+38;
              if (iStack_e8 == 0) {
                fVar32 = 3.4028235e+38;
              }
              *(undefined4 *)((undefined *)0x8 + iVar5) = 0x22;
              fVar32 = fVar32 * 3.4028235e+38;
            }
            else {
              iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              fVar32 = -1.1754944e-38;
              if (iStack_e8 == 0) {
                fVar32 = 1.1754944e-38;
              }
              *(undefined4 *)((undefined *)0x8 + iVar5) = 0x22;
              fVar32 = fVar32 * 1.1754944e-38;
            }
            do {
              pwVar20 = pwVar20 + 1;
            } while ((uint)(*pwVar20 + L'\xffffffd0') < 10);
            if (__endptr == (wchar_t **)0x0) {
              return fVar32;
            }
            *__endptr = pwVar20;
            return fVar32;
          }
          bVar28 = CARRY4((uint)(int *)uStack_c0,(uint)(int *)uStack_c0);
          uVar10 = (int)(int *)uStack_c0 * 2;
          pwVar20 = pwVar20 + 1;
          bVar31 = CARRY4((uint)(int *)uStack_c0,(int)(int *)uStack_c0 * 4);
          uVar2 = (int)(int *)uStack_c0 * 5;
          uVar1 = (int)(int *)uStack_c0 * 10;
          uStack_c0._0_4_ = (int *)(uVar1 + uVar27);
          uStack_c0._4_4_ =
               (uStack_c0._4_4_ * 5 + (uint)bVar28 * 2 + (uint)CARRY4(uVar10,uVar10) + (uint)bVar31)
               * 2 + (uint)CARRY4(uVar2,uVar2) + (uint)CARRY4(uVar1,uVar27);
          uVar27 = *pwVar20 + L'\xffffffd0';
        } while ((uint)(*pwVar20 + L'\xffffffd0') < 10);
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
      uVar27 = wVar16 + L'\xffffffd0';
      if (uVar27 < 10) {
        pwVar20 = pwVar8 + 1;
        if (ppiStack_108 == (int **)0x10) goto LAB_41dd4f08;
LAB_41dd4cf0:
        if (ppiStack_110 == (int **)0x0) {
          if (uVar24 == 0xffffffff) {
            uStack_e0._0_4_ = 9;
            uStack_e0._4_4_ = 0;
            lVar34 = 3;
            goto LAB_41dd4aae;
          }
          uStack_e0 = (ulonglong)CONCAT14(0xffffffd8 < uVar24,uVar24 + 0x27);
          uStack_d4 = (uint)ppiStack_110;
        }
        else {
          if (uVar24 != 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX",
                          "../stdlib/strtod_l.c",0x3b1,"____wcstof_l_internal");
          }
          uStack_e0 = CONCAT44(-(uint)(0x27 < ppiStack_110),0x27 - (int)ppiStack_110);
          uStack_d4 = uVar24;
        }
        goto LAB_41dd4a74;
      }
    }
LAB_41dd462c:
    pwVar20 = pwVar8;
    pwVar8 = pwVar20;
    goto LAB_41dd462e;
  }
LAB_41dd4656:
  if (uVar17 == 0 || ppiStack_110 != (int **)uVar17) goto LAB_41dd4ba4;
  if (uStack_c0 < 0) {
    pwVar8 = pwVar8 + -1;
    if (ppiStack_108 == (int **)0x10) {
      uVar27 = 4;
      goto LAB_41dd4d76;
    }
    uVar27 = 1;
    do {
      if ((uint)(*pwVar8 + L'\xffffffd0') < 10) {
        bVar28 = false;
      }
      else {
        bVar28 = true;
      }
      while( true ) {
        if (!bVar28) {
          if (*pwVar8 != L'0') goto LAB_41dd4ba4;
          ppiStack_110 = (int **)((int)ppiStack_110 - 1);
          uStack_c0._4_4_ = uStack_c0._4_4_ + CARRY4((uint)(int *)uStack_c0,uVar27);
          uVar17 = uVar17 - 1;
          uStack_c0 = CONCAT44(uStack_c0._4_4_,(int)(int *)uStack_c0 + uVar27);
          uVar10 = uStack_c0._4_4_ >> 0x1f;
          if (uVar17 == 0) {
            uVar10 = 0;
          }
          if (uVar10 == 0) goto LAB_41dd4ba4;
        }
        pwVar8 = pwVar8 + -1;
        if (ppiStack_108 != (int **)0x10) break;
LAB_41dd4d76:
        iVar15 = iswxdigit_l(*pwVar8,__loc);
        bVar28 = iVar15 == 0;
      }
    } while( true );
  }
  if (__endptr != (wchar_t **)0x0) goto LAB_41dd4ba8;
LAB_41dd4686:
  if (uVar24 != 0) {
    wVar16 = *pwVar9;
    while (wVar16 != wVar14) {
      pwVar9 = pwVar9 + 1;
      wVar16 = *pwVar9;
    }
    iVar15 = 0;
    pwVar9 = pwVar9 + uVar24 + 1;
    if (ppiStack_108 == (int **)0x10) {
      if (uStack_c0._4_4_ + 0x80000000 >> 2 == 0 &&
          ((uint)(int *)uStack_c0 >> 2 | uStack_c0._4_4_ << 0x1e) < uVar24) goto LAB_41dd5c50;
      uVar27 = uVar24 * 4;
      iVar15 = (uint)CARRY4(uVar24,uVar24) * 2 + (uint)CARRY4(uVar24 * 2,uVar24 * 2);
    }
    else {
      uVar27 = uVar24;
      if (uStack_c0._4_4_ == -0x80000000 && (int *)uStack_c0 < uVar24) {
LAB_41dd5c50:
                    /* WARNING: Subroutine does not return */
        __assert_fail("lead_zero <= (base == 16 ? ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN) / 4 : ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN))"
                      ,"../stdlib/strtod_l.c",0x431,"____wcstof_l_internal");
      }
    }
    uVar17 = uVar17 - uVar24;
    uStack_c0 = CONCAT44((uStack_c0._4_4_ - iVar15) - (uint)((int *)uStack_c0 < uVar27),
                         (int)(int *)uStack_c0 - uVar27);
  }
  if (ppiStack_108 == (int **)0x10) {
    do {
      pwVar20 = pwVar9;
      iVar15 = iswxdigit_l(*pwVar20,__loc);
      pwVar9 = pwVar20 + 1;
    } while (iVar15 == 0);
    wVar14 = *pwVar20;
    while (wVar14 == L'0') {
      pwVar20 = pwVar20 + 1;
      wVar14 = *pwVar20;
    }
    uVar24 = wVar14 + L'\xffffffd0';
    if (9 < uVar24) {
      wVar6 = towlower_l(wVar14,__loc);
      uVar24 = wVar6 - 0x57;
    }
    uVar27 = *(uint *)(&DAT_41e3fa60 + uVar24 * 4);
    if (uVar27 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("bits != 0","../stdlib/strtod_l.c",0x44c,"____wcstof_l_internal");
    }
    piStack_c4 = (int *)(uVar24 << (0x18 - uVar27 & 0xff));
    iVar15 = 0x17 - uVar27;
    if ((-1 < uStack_c0) &&
       (uVar24 = (-(int)(int *)uStack_c0 - 1U) - uVar27, uVar10 = uVar24 + 1,
       iVar21 = (((0x7fffffff - uStack_c0._4_4_) - ((int)uVar27 >> 0x1f)) -
                (uint)(-(int)(int *)uStack_c0 - 1U < uVar27)) + (uint)(0xfffffffe < uVar24),
       uVar24 = iVar21 >> 0x1f & 3, iVar21 = iVar21 + (uint)CARRY4(uVar24,uVar10),
       iVar21 >> 2 == 0 && (uVar24 + uVar10 >> 2 | iVar21 * 0x40000000) < ppiStack_110)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no <= (uintmax_t) (exponent < 0 ? (INTMAX_MAX - bits + 1) / 4 : (INTMAX_MAX - exponent - bits + 1) / 4)"
                    ,"../stdlib/strtod_l.c",0x45f,"____wcstof_l_internal");
    }
    uVar24 = (int)ppiStack_110 - 1;
    uVar27 = uVar27 - 1;
    uVar10 = uVar24 * 4 + uVar27;
    iVar21 = (int)(int *)uStack_c0 + uVar10;
    iVar12 = uStack_c0._4_4_ +
             (((ppiStack_110 != (int **)0x0) - 1) * 2 + (uint)CARRY4(uVar24,uVar24)) * 2 +
             (uint)CARRY4(uVar24 * 2,uVar24 * 2) +
             ((int)uVar27 >> 0x1f) + (uint)CARRY4(uVar24 * 4,uVar27) +
             (uint)CARRY4((uint)(int *)uStack_c0,uVar10);
    iVar19 = uVar17 - 1;
    uStack_c0 = CONCAT44(iVar12,iVar21);
    if (iVar19 != 0) {
      do {
        pwVar9 = pwVar20 + 1;
        iVar21 = iswxdigit_l(*pwVar9,__loc);
        if (iVar21 == 0) {
          pwVar9 = pwVar20 + 2;
        }
        uVar24 = *pwVar9 + L'\xffffffd0';
        if (9 < uVar24) {
          wVar6 = towlower_l(*pwVar9,__loc);
          uVar24 = wVar6 - 0x57;
        }
        if (iVar15 < 3) {
          iVar19 = iVar19 + -1;
          uVar17 = uVar24 >> (3U - iVar15 & 0xff);
          piStack_c4 = (int *)((uint)piStack_c4 | uVar17);
          if (iVar19 != 0) goto LAB_41dd51fe;
          goto LAB_41dd5208;
        }
        iVar19 = iVar19 + -1;
        piStack_c4 = (int *)(uVar24 << (iVar15 - 3U & 0xff) | (uint)piStack_c4);
        iVar15 = iVar15 + -4;
        pwVar20 = pwVar9;
      } while (iVar19 != 0);
      iVar21 = (int)(int *)uStack_c0;
      iVar12 = uStack_c0._4_4_;
    }
    fVar32 = (float)FUN_41dd4078(&piStack_c4,0,iVar21,iVar12,iStack_e8,0,0,0);
    return fVar32;
  }
  if (uStack_c0 < 0) {
    uVar24 = -(int)ppiStack_110;
    iVar5 = -(uint)(ppiStack_110 != (int **)0x0);
    if ((int)((iVar5 - uStack_c0._4_4_) - (uint)(uVar24 < (int *)uStack_c0)) < 0 !=
        (SBORROW4(iVar5,uStack_c0._4_4_) !=
        SBORROW4(iVar5 - uStack_c0._4_4_,(uint)(uVar24 < (int *)uStack_c0)))) goto LAB_41dd46f6;
  }
  else {
    uVar24 = uVar17 - (int)ppiStack_110;
    uVar27 = (uint)(uVar17 < ppiStack_110);
    iVar5 = -uVar27;
    if ((int)((uStack_c0._4_4_ + uVar27) - (uint)((int *)uStack_c0 < uVar24)) < 0 !=
        (SBORROW4(uStack_c0._4_4_,-uVar27) !=
        SBORROW4(uStack_c0._4_4_ + uVar27,(uint)((int *)uStack_c0 < uVar24)))) {
LAB_41dd46f6:
      uVar24 = (uint)(int *)uStack_c0;
      iVar5 = uStack_c0._4_4_;
    }
  }
  bVar28 = (int *)uStack_c0 < uVar24;
  uStack_c0._0_4_ = (int *)((int)(int *)uStack_c0 - uVar24);
  uStack_c0._4_4_ = (uStack_c0._4_4_ - iVar5) - (uint)bVar28;
  uVar24 = (int)ppiStack_110 + uVar24;
  iVar5 = -(uint)(0x27 < uVar24);
  bVar28 = 0x27 - uVar24 < (int *)uStack_c0;
  uVar33 = VectorShiftRight(CONCAT44(uVar24,uVar24),0x20);
  if ((int)((iVar5 - uStack_c0._4_4_) - (uint)bVar28) < 0 !=
      (SBORROW4(iVar5,uStack_c0._4_4_) != SBORROW4(iVar5 - uStack_c0._4_4_,(uint)bVar28))) {
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    fVar32 = -3.4028235e+38;
    if (iStack_e8 == 0) {
      fVar32 = 3.4028235e+38;
    }
    *(undefined4 *)((undefined *)0x8 + iVar5) = 0x22;
    return fVar32 * 3.4028235e+38;
  }
  if ((int)((uStack_c0._4_4_ + 1) - (uint)((int *)uStack_c0 < 0xffffffd3U)) < 0 !=
      (SBORROW4(uStack_c0._4_4_,-1) !=
      SBORROW4(uStack_c0._4_4_ + 1,(uint)((int *)uStack_c0 < 0xffffffd3U)))) {
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    fVar32 = -1.1754944e-38;
    if (iStack_e8 == 0) {
      fVar32 = 1.1754944e-38;
    }
    *(undefined4 *)((undefined *)0x8 + iVar5) = 0x22;
    return fVar32 * 1.1754944e-38;
  }
  if (uVar24 == 0) {
    ppiStack_110 = (int **)0x0;
  }
  else {
    pwVar9 = (wchar_t *)FUN_41dd430c(pwVar9,uVar24,apiStack_b8,&iStack_c8,&uStack_c0);
    if ((int)uStack_c0._4_4_ < (int)(uint)((int *)uStack_c0 == (int *)0x0)) {
      iVar5 = iStack_c8;
    }
    else {
      uVar27 = 1;
      puVar23 = &DAT_41e3e550;
      iVar5 = iStack_c8;
      ppiStack_110 = apiStack_70;
      ppiStack_108 = apiStack_b8;
      while( true ) {
        while( true ) {
          ppiVar26 = ppiStack_110;
          if (!(((int)uVar27 >> 0x1f & uStack_c0._4_4_) == 0 &&
               (uVar27 & (uint)(int *)uStack_c0) == 0)) break;
          puVar23 = puVar23 + 4;
          uVar27 = uVar27 << 1;
        }
        uStack_c0._0_4_ = (int *)((uint)(int *)uStack_c0 ^ uVar27);
        uStack_c0._4_4_ = uStack_c0._4_4_ ^ (int)uVar27 >> 0x1f;
        iVar15 = puVar23[-3] + -2;
        if (iVar5 < iVar15) {
          iVar5 = FUN_41da24e8(ppiStack_110,&DAT_41e3e5f0 + (puVar23[-4] + 2) * 4,iVar15,
                               ppiStack_108,iVar5);
        }
        else {
          iVar5 = FUN_41da24e8(ppiStack_110,ppiStack_108,iVar5,&DAT_41e3e5f0 + (puVar23[-4] + 2) * 4
                               ,iVar15);
        }
        iStack_c8 = iStack_c8 + iVar15;
        if (iVar5 == 0) {
          iStack_c8 = iStack_c8 + -1;
        }
        iVar5 = iStack_c8;
        uVar27 = uVar27 << 1;
        puVar23 = puVar23 + 4;
        if ((int *)uStack_c0 == (int *)0x0 && uStack_c0._4_4_ == 0) break;
        ppiStack_110 = ppiStack_108;
        ppiStack_108 = ppiVar26;
      }
      if (ppiStack_110 == apiStack_70) {
        memcpy(apiStack_b8,ppiStack_110,iStack_c8 << 2);
      }
    }
    ppiStack_110 = (int **)(iVar5 * 0x20 - LZCOUNT(apiStack_b8[iVar5 + -1]));
    if (0x80 < (int)ppiStack_110) {
      iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      fVar32 = -3.4028235e+38;
      if (iStack_e8 == 0) {
        fVar32 = 3.4028235e+38;
      }
      *(undefined4 *)((undefined *)0x8 + iVar5) = 0x22;
      return fVar32 * 3.4028235e+38;
    }
    if (0x18 < (int)ppiStack_110) {
      iVar15 = (int)(ppiStack_110 + -6) >> 5;
      uVar27 = (uint)(ppiStack_110 + -6) & 0x1f;
      if (uVar27 == 0) {
        iVar21 = 0x1f;
        piStack_c4 = apiStack_b8[iVar15];
        piVar18 = apiStack_b8[iVar15 + -1];
        iVar15 = iVar15 + -1;
      }
      else {
        iVar21 = uVar27 - 1;
        if (iVar15 < iVar5 + -1) {
          piVar18 = apiStack_b8[iVar15];
          piStack_c4 = (int *)((int)apiStack_b8[iVar15 + 1] << (0x20 - uVar27 & 0xff) |
                              (uint)piVar18 >> uVar27);
        }
        else {
          piVar18 = apiStack_b8[iVar15];
          piStack_c4 = (int *)((uint)piVar18 >> uVar27);
        }
      }
      iVar5 = 0;
      if (apiStack_b8[0] == (int *)0x0) {
        ppiVar26 = apiStack_b8;
        iVar5 = 0;
        do {
          ppiVar26 = ppiVar26 + 1;
          iVar5 = iVar5 + 1;
        } while (*ppiVar26 == (int *)0x0);
      }
      fVar32 = (float)FUN_41dd4078(&piStack_c4,iStack_e8,(int)ppiStack_110 + -1,
                                   (int)ppiStack_110 + -1 >> 0x1f,iStack_e8,piVar18,iVar21,
                                   uVar24 < uVar17 || iVar5 < iVar15);
      return fVar32;
    }
    if (uVar17 == uVar24) {
      uVar17 = (int)ppiStack_110 - 1;
      uVar24 = uVar17 & 0x1f;
      if (-1 < (int)-uVar17) {
        uVar24 = -(-uVar17 & 0x1f);
      }
      if (uVar24 == 0x17) {
        iVar15 = -iVar5;
        memcpy(apiStack_b8 + iVar15 + -2,apiStack_b8,iVar5 << 2);
      }
      else {
        FUN_41da2000(apiStack_b8 + (-2 - iVar5),apiStack_b8,iVar5,0x17 - uVar24);
        iVar15 = -iStack_c8;
      }
      if (0 < iVar15 + 1) {
        piStack_c4 = (int *)0x0;
      }
      fVar32 = (float)FUN_41dd4078(&piStack_c4,0,uVar17,(int)uVar17 >> 0x1f,iStack_e8,0,0,0);
      return fVar32;
    }
    memcpy(&piStack_c4,apiStack_b8,iVar5 << 2);
  }
  uVar27 = (uint)(int *)uStack_c0;
  if ((uVar17 <= uVar24) ||
     (uStack_c0._4_4_ + (0xffffffd2 < (int *)uStack_c0) != 0 || 0x2d < (int)(int *)uStack_c0 + 0x2dU
     )) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("dig_no > int_no && exponent <= 0 && exponent >= MIN_10_EXP - (DIG + 2)",
                  "../stdlib/strtod_l.c",0x54e,"____wcstof_l_internal");
  }
  if ((int)ppiStack_110 < 1) {
    if ((uVar24 != 0) || (*pwVar9 == L'0')) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no == 0 && *startp != L_(\'0\')","../stdlib/strtod_l.c",0x560,
                    "____wcstof_l_internal");
    }
    uVar10 = 1 - (int)(int *)uStack_c0;
    iVar5 = FUN_41e2f6a8(uVar10 * 10,
                         ((-(uint)(1 < (int *)uStack_c0) - uStack_c0._4_4_) * 5 +
                          (uint)CARRY4(uVar10,uVar10) * 2 + (uint)CARRY4(uVar10 * 2,uVar10 * 2) +
                         (uint)CARRY4(uVar10 * 4,uVar10)) * 2 + (uint)CARRY4(uVar10 * 5,uVar10 * 5),
                         3,0);
    if (iVar5 + 0x19 < 0x98) {
      ppiStack_108 = (int **)(uVar27 + iVar5 + 0x19);
    }
    else {
      ppiStack_108 = (int **)(uVar27 + 0x97);
    }
    if ((int)ppiStack_108 < 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("need_frac_digits > 0","../stdlib/strtod_l.c",0x575,"____wcstof_l_internal");
    }
  }
  else {
    if (uVar24 == 0 || ((int *)uStack_c0 != (int *)0x0 || uStack_c0._4_4_ != 0)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no > 0 && exponent == 0","../stdlib/strtod_l.c",0x55a,
                    "____wcstof_l_internal");
    }
    uVar27 = 0;
    ppiStack_108 = (int **)(0x19 - (int)ppiStack_110);
  }
  iVar15 = (int)ppiStack_108 >> 0x1f;
  uStack_100 = (uint)uVar33;
  iStack_fc = (int)((ulonglong)uVar33 >> 0x20);
  iVar5 = -(uint)(uVar17 < uStack_100) - iStack_fc;
  bVar28 = uVar17 - uStack_100 < ppiStack_108;
  if ((int)((iVar5 - iVar15) - (uint)bVar28) < 0 !=
      (SBORROW4(iVar5,iVar15) != SBORROW4(iVar5 - iVar15,(uint)bVar28))) {
    ppiStack_108 = (int **)(uVar17 - uVar24);
    iVar15 = (int)ppiStack_108 >> 0x1f;
  }
  bVar28 = (int)(uint)(uStack_100 + (int)ppiStack_108 < uVar17) <=
           (int)(iStack_fc + iVar15 + (uint)CARRY4(uStack_100,(uint)ppiStack_108));
  if (bVar28) {
    ppiStack_108 = (int **)(uVar17 - uVar24);
  }
  bVar28 = !bVar28;
  puVar23 = &DAT_41e3e550;
  uVar24 = 1;
  uVar27 = (int)ppiStack_108 - uVar27;
  iVar5 = 0;
  ppiVar26 = apiStack_70;
  ppiVar13 = apiStack_b8;
  do {
    while( true ) {
      __dest = ppiVar26;
      ppiVar26 = __dest;
      if ((uVar24 & uVar27) != 0) break;
LAB_41dd4832:
      uVar24 = uVar24 << 1;
      puVar23 = puVar23 + 4;
      if (uVar27 == 0) goto LAB_41dd4888;
    }
    uVar27 = uVar27 ^ uVar24;
    if (iVar5 == 0) {
      iVar5 = puVar23[-3] + -2;
      memcpy(__dest,&DAT_41e3e5f0 + (puVar23[-4] + 2) * 4,iVar5 * 4);
      goto LAB_41dd4832;
    }
    iVar15 = FUN_41da24e8(ppiVar13,&DAT_41e3e5f0 + (puVar23[-4] + 2) * 4,puVar23[-3] + -2,__dest,
                          iVar5);
    iVar5 = iVar5 + puVar23[-3] + -2;
    ppiVar26 = ppiVar13;
    if (iVar15 != 0) {
      ppiVar13 = __dest;
      goto LAB_41dd4832;
    }
    iVar5 = iVar5 + -1;
    uVar24 = uVar24 << 1;
    puVar23 = puVar23 + 4;
    ppiVar13 = __dest;
  } while (uVar27 != 0);
LAB_41dd4888:
  piVar18 = (int *)0x0;
  if (ppiVar26 == apiStack_b8) {
    memcpy(apiStack_70,apiStack_b8,iVar5 << 2);
  }
  iVar15 = iVar5 + -1;
  FUN_41dd430c(pwVar9,ppiStack_108,apiStack_b8,&iStack_c8,&uStack_c0);
  iVar21 = LZCOUNT(apiStack_70[iVar15]);
  piVar22 = extraout_r1;
  if (iVar21 == 0) {
LAB_41dd48c2:
  }
  else {
    FUN_41da2000(apiStack_70,apiStack_70,iVar5,iVar21);
    uVar33 = FUN_41da2000(apiStack_b8,apiStack_b8,iStack_c8,iVar21);
    piVar22 = (int *)((ulonglong)uVar33 >> 0x20);
    if ((int *)uVar33 == (int *)0x0) goto LAB_41dd48c2;
    piVar22 = &iStack_28;
    apiStack_b8[iStack_c8] = (int *)uVar33;
    iStack_c8 = iStack_c8 + 1;
  }
  iVar21 = (int)ppiStack_110 >> 0x1f;
  uStack_c0._0_4_ = (int *)ppiStack_110;
  uStack_c0._4_4_ = iVar21;
  if (iVar5 == 1) {
    bVar29 = iStack_c8 == 1 && apiStack_b8[0] < apiStack_70[0];
    if (iStack_c8 != 1 || apiStack_b8[0] >= apiStack_70[0]) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("numsize == 1 && n < d","../stdlib/strtod_l.c",0x5d9,"____wcstof_l_internal");
    }
    ppiStack_108 = (int **)piStack_c4;
    bVar3 = false;
    piVar18 = apiStack_b8[0];
    ppiVar26 = ppiStack_110;
    bVar31 = false;
    do {
      uVar33 = FUN_41e2f064(piVar18,(uint)apiStack_70[0] >> 0x10);
      iVar15 = (int)((ulonglong)uVar33 >> 0x20);
      iVar5 = (int)uVar33;
      piVar22 = (int *)(iVar15 * 0x10000);
      piVar18 = (int *)(((uint)apiStack_70[0] & 0xffff) * iVar5);
      if ((int *)(iVar15 * 0x10000) < piVar18) {
        bVar30 = CARRY4((uint)apiStack_70[0],(uint)piVar22);
        piVar22 = apiStack_70[0] + iVar15 * 0x4000;
        if (piVar22 < piVar18 && !bVar30) {
          iVar5 = iVar5 + -2;
          piVar22 = (int *)((int)piVar22 + (int)apiStack_70[0]);
        }
        else {
          iVar5 = iVar5 + -1;
        }
      }
      uVar33 = FUN_41e2f064((int)piVar22 - (int)piVar18,(uint)apiStack_70[0] >> 0x10);
      iVar15 = (int)((ulonglong)uVar33 >> 0x20);
      uVar24 = (uint)uVar33;
      piVar22 = (int *)(((uint)apiStack_70[0] & 0xffff) * uVar24);
      piVar18 = (int *)(iVar15 * 0x10000);
      if ((int *)(iVar15 * 0x10000) < piVar22) {
        bVar30 = CARRY4((uint)apiStack_70[0],(uint)piVar18);
        piVar18 = apiStack_70[0] + iVar15 * 0x4000;
        if (piVar18 < piVar22 && !bVar30) {
          uVar24 = uVar24 - 2;
          piVar18 = (int *)((int)piVar18 + (int)apiStack_70[0]);
        }
        else {
          uVar24 = uVar24 - 1;
        }
      }
      piVar18 = (int *)((int)piVar18 - (int)piVar22);
      piVar22 = (int *)(uVar24 | iVar5 << 0x10);
      if (ppiStack_110 == (int **)0x0) {
        bVar3 = bVar29;
        if (piVar22 == (int *)0x0) {
          bVar31 = (int *)0x1f < ppiVar26;
          ppiVar26 = ppiVar26 + -8;
          iVar21 = iVar21 + -1 + (uint)bVar31;
        }
        else {
          piVar7 = (int *)LZCOUNT(piVar22);
          bVar31 = ppiVar26 < piVar7;
          ppiVar26 = (int **)((int)ppiVar26 - (int)piVar7);
          ppiStack_110 = (int **)(0x20 - (int)piVar7);
          iVar21 = iVar21 - (uint)bVar31;
          if (0x18 < (int)ppiStack_110) {
            piVar25 = piVar7 + 6;
            piStack_c4 = (int *)((uint)piVar22 >> (8U - (int)piVar7 & 0xff));
            uStack_c0._0_4_ = (int *)ppiVar26;
            uStack_c0._4_4_ = iVar21;
LAB_41dd55ea:
            bVar28 = bVar28 || piVar18 != (int *)0x0;
            fVar32 = (float)FUN_41dd4078(&piStack_c4,bVar28,(int)(int *)uStack_c0 - 1,
                                         uStack_c0._4_4_ + -1 +
                                         (uint)((int *)uStack_c0 != (int *)0x0),iStack_e8,piVar22,
                                         0x1f - (int)piVar25,bVar28);
            return fVar32;
          }
        }
      }
      else {
        if (-8 < (int)ppiStack_110) {
          if (bVar31) {
            piStack_c4 = (int *)ppiStack_108;
          }
          if (bVar3) {
            uStack_c0._0_4_ = (int *)ppiVar26;
            uStack_c0._4_4_ = iVar21;
          }
          piVar25 = (int *)(0x18 - (int)ppiStack_110);
          if (piVar25 != (int *)0x0) {
            FUN_41da2000(&piStack_c4,&piStack_c4,1,piVar25);
            piStack_c4 = (int *)((uint)piVar22 >> (0x20U - (int)piVar25 & 0xff) | (uint)piStack_c4);
          }
          goto LAB_41dd55ea;
        }
        ppiStack_110 = ppiStack_110 + 8;
      }
      ppiStack_108 = (int **)piVar22;
      bVar31 = bVar29;
    } while( true );
  }
  if (iVar5 != 2) {
    piVar25 = apiStack_70[iVar5 + -2];
    piVar22 = apiStack_70[iVar15];
    iVar21 = FUN_41da15b8(apiStack_b8,apiStack_70 + (iVar5 - iStack_c8));
    if (0 < iVar21) {
      apiStack_b8[iStack_c8] = (int *)0x0;
      iStack_c8 = iStack_c8 + 1;
    }
    if (iStack_c8 < iVar5) {
      iVar21 = iVar5 - iStack_c8;
      if ((int)ppiStack_110 < 1) {
        bVar29 = (int *)uStack_c0 < (int *)(iVar21 * 0x20);
        uStack_c0._0_4_ = (int *)uStack_c0 + iVar21 * -8;
        uStack_c0._4_4_ = (uStack_c0._4_4_ - (iVar21 * 0x20 >> 0x1f)) - (uint)bVar29;
      }
      else {
        piVar18 = (int *)(0x18 - (int)ppiStack_110);
        ppiStack_110 = ppiStack_110 + iVar21 * 8;
        if (piVar18 != (int *)0x0) {
          FUN_41da2000(&piStack_c4,&piStack_c4,1,piVar18);
        }
      }
      if (0 < iStack_c8) {
        ppiVar26 = apiStack_b8 + iStack_c8;
        ppiVar13 = apiStack_b8 + iVar21 + iStack_c8 + 1;
        do {
          ppiVar26 = ppiVar26 + -1;
          ppiVar13 = ppiVar13 + -1;
          *ppiVar13 = *ppiVar26;
        } while (apiStack_b8 != ppiVar26);
      }
      ppiVar26 = (int **)((int)&uStack_c0 + 4);
      do {
        ppiVar26 = ppiVar26 + 1;
        *ppiVar26 = (int *)0x0;
      } while (apiStack_b8 + iVar21 != ppiVar26);
      piVar7 = apiStack_b8[iVar5];
      apiStack_70[iVar5] = (int *)0x0;
      if (0x18 < (int)ppiStack_110) {
        iVar15 = 0x1f - (int)piVar18;
        piVar18 = (int *)0x0;
LAB_41dd5362:
        if (-1 < iVar5) {
          ppiVar26 = apiStack_b8 + iVar5 + 1;
          do {
            ppiVar26 = ppiVar26 + -1;
            if (*ppiVar26 != (int *)0x0) break;
            bVar29 = iVar5 != 0;
            iVar5 = iVar5 + -1;
          } while (bVar29);
        }
        fVar32 = (float)FUN_41dd4078(&piStack_c4,iStack_e8,(int)(int *)uStack_c0 + -1,
                                     uStack_c0._4_4_ + -1 + (uint)((int *)uStack_c0 != (int *)0x0),
                                     iStack_e8,piVar18,iVar15,-1 < iVar5 || bVar28);
        return fVar32;
      }
    }
    else {
      if (iVar5 != iStack_c8) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("numsize == densize","../stdlib/strtod_l.c",0x6ac,"____wcstof_l_internal");
      }
      if (0 < iVar5) {
        ppiVar26 = apiStack_b8 + iVar5;
        do {
          ppiVar13 = ppiVar26 + -1;
          *ppiVar26 = ppiVar26[-1];
          ppiVar26 = ppiVar13;
        } while (apiStack_b8 != ppiVar13);
      }
      apiStack_b8[0] = (int *)0x0;
      piVar7 = apiStack_b8[iVar5];
      apiStack_70[iVar5] = (int *)0x0;
    }
    uStack_e0._0_4_ = (uint)piVar22 & 0xffff;
LAB_41dd52c2:
    if (piVar22 == piVar7) {
      piVar7 = (int *)0xffffffff;
      goto LAB_41dd52ce;
    }
LAB_41dd53e6:
    uVar33 = FUN_41e2f064(piVar7,(uint)piVar22 >> 0x10);
    iVar21 = (int)uVar33;
    piVar18 = apiStack_b8[iVar15];
    uVar24 = iVar21 * (uint)uStack_e0;
    uVar17 = (uint)piVar18 >> 0x10 | (int)((ulonglong)uVar33 >> 0x20) << 0x10;
    if (uVar17 < uVar24) {
      bVar29 = CARRY4((uint)piVar22,uVar17);
      uVar17 = (int)piVar22 + uVar17;
      if (uVar17 < uVar24 && !bVar29) {
        iVar21 = iVar21 + -2;
        uVar17 = uVar17 + (int)piVar22;
      }
      else {
        iVar21 = iVar21 + -1;
      }
    }
    uVar33 = FUN_41e2f064(uVar17 - uVar24,(uint)piVar22 >> 0x10);
    uVar24 = (uint)uVar33;
    uVar27 = uVar24 * (uint)uStack_e0;
    uVar17 = (uint)piVar18 & 0xffff | (int)((ulonglong)uVar33 >> 0x20) << 0x10;
    if (uVar17 < uVar27) {
      bVar29 = CARRY4((uint)piVar22,uVar17);
      uVar17 = (int)piVar22 + uVar17;
      if (uVar17 < uVar27 && !bVar29) {
        uVar24 = uVar24 - 2;
        uVar17 = uVar17 + (int)piVar22;
      }
      else {
        uVar24 = uVar24 - 1;
      }
    }
    piVar7 = (int *)(uVar24 | iVar21 << 0x10);
    uVar17 = uVar17 - uVar27;
    lVar34 = ZEXT48(piVar25) * ZEXT48(piVar7);
    while( true ) {
      uVar24 = (uint)((ulonglong)lVar34 >> 0x20);
      piVar18 = (int *)lVar34;
      if ((uVar24 <= uVar17) && ((uVar24 != uVar17 || (piVar18 <= apiStack_b8[iVar5 + -2])))) break;
      bVar29 = CARRY4(uVar17,(uint)piVar22);
      uVar17 = uVar17 + (int)piVar22;
      piVar7 = (int *)((int)piVar7 - 1);
      if (bVar29) break;
      if (piVar18 < piVar25) {
        uVar24 = uVar24 - 1;
      }
      lVar34 = CONCAT44(uVar24,(int)piVar18 - (int)piVar25);
    }
LAB_41dd52ce:
    do {
      piVar11 = (int *)FUN_41da2e40(apiStack_b8,apiStack_70,iVar5 + 1,piVar7);
      piVar18 = piVar7;
      if (apiStack_b8[iVar5] != piVar11) {
        iVar21 = FUN_41da1510(apiStack_b8,apiStack_b8,apiStack_70,iVar5);
        if (iVar21 == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("cy != 0","../stdlib/strtod_l.c",0x6d6,"____wcstof_l_internal");
        }
        piVar18 = (int *)((int)piVar7 - 1);
      }
      piVar7 = apiStack_b8[iVar15];
      apiStack_b8[iVar5] = piVar7;
      if (0 < iVar15) {
        ppiVar26 = apiStack_b8 + iVar5 + 0x3fffffff;
        do {
          ppiVar13 = ppiVar26 + -1;
          *ppiVar26 = *ppiVar13;
          ppiVar26 = ppiVar13;
        } while (apiStack_b8 != ppiVar13);
      }
      apiStack_b8[0] = (int *)0x0;
      if (ppiStack_110 == (int **)0x0) {
        if (piVar18 == (int *)0x0) {
          bVar29 = (int *)0x1f < (int *)uStack_c0;
          uStack_c0._0_4_ = (int *)uStack_c0 + -8;
          uStack_c0._4_4_ = uStack_c0._4_4_ + -1 + (uint)bVar29;
          piStack_c4 = (int *)ppiStack_110;
          goto LAB_41dd52c2;
        }
        piVar11 = (int *)LZCOUNT(piVar18);
        ppiStack_110 = (int **)(0x20 - (int)piVar11);
        bVar29 = (int *)uStack_c0 < piVar11;
        uStack_c0._0_4_ = (int *)((int)(int *)uStack_c0 - (int)piVar11);
        uStack_c0._4_4_ = uStack_c0._4_4_ - bVar29;
        if (0x18 < (int)ppiStack_110) {
          iVar15 = 7 - (int)piVar11;
          piStack_c4 = (int *)((uint)piVar18 >> (8U - (int)piVar11 & 0xff));
          goto LAB_41dd5362;
        }
        piStack_c4 = piVar18;
        goto LAB_41dd52c2;
      }
      if (-8 < (int)ppiStack_110) {
        iVar21 = 0x18 - (int)ppiStack_110;
        if (iVar21 == 0) {
          iVar15 = 0x1f;
        }
        else {
          FUN_41da2000(&piStack_c4,&piStack_c4,1,iVar21);
          iVar15 = 0x1f - iVar21;
          piStack_c4 = (int *)((uint)piStack_c4 | (uint)piVar18 >> (0x20U - iVar21 & 0xff));
        }
        goto LAB_41dd5362;
      }
      ppiStack_110 = ppiStack_110 + 8;
      piStack_c4 = piVar18;
      if (piVar22 != piVar7) goto LAB_41dd53e6;
      piVar7 = (int *)0xffffffff;
    } while( true );
  }
  if (iStack_c8 < 2) {
    if (apiStack_b8[0] < apiStack_70[1]) {
      piVar25 = apiStack_b8[0];
      if (0 < (int)ppiStack_110) {
        if (ppiStack_110 != (int **)0x18) {
          FUN_41da2000(&piStack_c4,&piStack_c4,1);
          piVar22 = extraout_r1_00;
          piVar25 = apiStack_b8[0];
        }
        piVar7 = (int *)0x0;
        iVar5 = (int)ppiStack_110 + 7;
LAB_41dd56bc:
        if ((bVar28 || piVar18 != (int *)0x0) || piVar25 != (int *)0x0) {
          piVar22 = (int *)0x1;
        }
        if ((!bVar28 && piVar18 == (int *)0x0) && piVar25 == (int *)0x0) {
          piVar22 = (int *)0x0;
        }
        fVar32 = (float)FUN_41dd4078(&piStack_c4,piVar22,(int)(int *)uStack_c0 - 1,
                                     uStack_c0._4_4_ + -1 + (uint)((int *)uStack_c0 != (int *)0x0),
                                     iStack_e8,piVar7,iVar5,piVar22);
        return fVar32;
      }
      uStack_c0._0_4_ = (int *)(ppiStack_110 + -8);
      piVar18 = (int *)0x0;
      uStack_c0._4_4_ = iVar21 + -1 + (uint)((int *)0x1f < ppiStack_110);
    }
    else {
      piVar25 = (int *)0x0;
      piVar18 = apiStack_b8[0];
    }
  }
  else {
    piVar25 = apiStack_b8[1];
    piVar18 = apiStack_b8[0];
  }
  piStack_f4 = piStack_c4;
  bVar3 = false;
  uStack_100 = (uint)apiStack_70[1] & 0xffff;
  ppiStack_108 = (int **)(int *)uStack_c0;
  iStack_104 = uStack_c0._4_4_;
  bVar31 = false;
  do {
    if (piVar25 == apiStack_70[1]) {
      uVar24 = (int)piVar25 + (int)piVar18;
      if (!CARRY4((uint)piVar25,(uint)piVar18)) {
        if (apiStack_70[0] == (int *)0x0) {
          iVar5 = 0;
        }
        else {
          iVar5 = (int)apiStack_70[0] + -1;
        }
        lVar34 = CONCAT44(iVar5,-(int)apiStack_70[0]);
        piVar7 = (int *)0xffffffff;
        goto LAB_41dd5850;
      }
      piVar25 = (int *)(uVar24 - (int)apiStack_70[0]);
      piVar18 = apiStack_70[0];
      if (ppiStack_110 == (int **)0x0) {
        if (bVar3) {
          uStack_c0._0_4_ = (int *)ppiStack_108;
          uStack_c0._4_4_ = iStack_104;
        }
        iVar5 = 7;
        piStack_c4 = (int *)0xffffff;
        piVar7 = (int *)0xffffffff;
LAB_41dd57c2:
        goto LAB_41dd56bc;
      }
      piVar7 = (int *)0xffffffff;
LAB_41dd58a2:
      if (-8 < (int)ppiStack_110) goto LAB_41dd58ac;
      ppiStack_110 = ppiStack_110 + 8;
      piStack_f4 = piVar7;
    }
    else {
      uVar33 = FUN_41e2f064(piVar25,(uint)apiStack_70[1] >> 0x10);
      iVar5 = (int)uVar33;
      uVar17 = (uint)piVar18 >> 0x10 | (int)((ulonglong)uVar33 >> 0x20) << 0x10;
      uVar24 = iVar5 * uStack_100;
      if (uVar17 < uVar24) {
        bVar30 = CARRY4((uint)apiStack_70[1],uVar17);
        uVar17 = (int)apiStack_70[1] + uVar17;
        if (uVar17 < uVar24 && !bVar30) {
          iVar5 = iVar5 + -2;
          uVar17 = uVar17 + (int)apiStack_70[1];
        }
        else {
          iVar5 = iVar5 + -1;
        }
      }
      uVar33 = FUN_41e2f064(uVar17 - uVar24,(uint)apiStack_70[1] >> 0x10);
      uVar17 = (uint)uVar33;
      uVar27 = uVar17 * uStack_100;
      uVar24 = (uint)piVar18 & 0xffff | (int)((ulonglong)uVar33 >> 0x20) << 0x10;
      if (uVar24 < uVar27) {
        bVar30 = CARRY4((uint)apiStack_70[1],uVar24);
        uVar24 = (int)apiStack_70[1] + uVar24;
        if (uVar24 < uVar27 && !bVar30) {
          uVar17 = uVar17 - 2;
          uVar24 = uVar24 + (int)apiStack_70[1];
        }
        else {
          uVar17 = uVar17 - 1;
        }
      }
      piVar7 = (int *)(uVar17 | iVar5 << 0x10);
      uVar24 = uVar24 - uVar27;
      lVar34 = ZEXT48(apiStack_70[0]) * ZEXT48(piVar7);
LAB_41dd5850:
      do {
        uVar17 = (uint)((ulonglong)lVar34 >> 0x20);
        piVar18 = (int *)lVar34;
        if ((uVar17 <= uVar24) && (piVar18 == (int *)0x0 || uVar17 != uVar24)) break;
        lVar34 = CONCAT44(uVar17 - (piVar18 < apiStack_70[0]),(int)piVar18 - (int)apiStack_70[0]);
        bVar30 = CARRY4(uVar24,(uint)apiStack_70[1]);
        uVar24 = uVar24 + (int)apiStack_70[1];
        piVar7 = (int *)((int)piVar7 - 1);
      } while (!bVar30);
      piVar22 = (int *)((ulonglong)lVar34 >> 0x20);
      piVar18 = (int *)-(int)lVar34;
      piVar25 = (int *)((uVar24 - (int)piVar22) - (uint)((int)lVar34 != 0));
      if (ppiStack_110 != (int **)0x0) goto LAB_41dd58a2;
      bVar3 = bVar29;
      if (piVar7 == (int *)0x0) {
        bVar31 = (int *)0x1f < ppiStack_108;
        ppiStack_108 = ppiStack_108 + -8;
        iStack_104 = iStack_104 + -1 + (uint)bVar31;
        piStack_f4 = (int *)0x0;
      }
      else {
        piVar11 = (int *)LZCOUNT(piVar7);
        ppiStack_110 = (int **)(0x20 - (int)piVar11);
        bVar31 = ppiStack_108 < piVar11;
        ppiStack_108 = (int **)((int)ppiStack_108 - (int)piVar11);
        iStack_104 = iStack_104 - (uint)bVar31;
        if (0x18 < (int)ppiStack_110) {
          piStack_c4 = (int *)((uint)piVar7 >> (8U - (int)piVar11 & 0xff));
          iVar5 = 7 - (int)piVar11;
          uStack_c0._0_4_ = (int *)ppiStack_108;
          uStack_c0._4_4_ = iStack_104;
          goto LAB_41dd57c2;
        }
        piStack_f4 = piVar7;
      }
    }
    bVar31 = bVar29;
  } while( true );
LAB_41dd4e60:
  wVar6 = towlower_l(wVar16,__loc);
  if (wVar6 == 0x70) {
LAB_41dd4a38:
    wVar16 = pwVar20[1];
    if (wVar16 != L'-') goto LAB_41dd461a;
LAB_41dd4a44:
    pwVar20 = pwVar8 + 2;
    uVar27 = pwVar8[2] + L'\xffffffd0';
    if (uVar27 < 10) {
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
    goto LAB_41dd462c;
  }
LAB_41dd462e:
  if (uVar17 <= ppiStack_110) goto LAB_41dd4656;
  if (pwVar8[-1] == L'0') {
    pwVar4 = pwVar8 + -1;
    do {
      pwVar8 = pwVar4;
      pwVar4 = pwVar8 + -1;
      uVar17 = uVar17 - 1;
    } while (*pwVar4 == L'0');
    if (uVar17 < ppiStack_110) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("dig_no >= int_no","../stdlib/strtod_l.c",0x3fd,"____wcstof_l_internal");
    }
    goto LAB_41dd4656;
  }
LAB_41dd4ba4:
  if (__endptr != (wchar_t **)0x0) {
LAB_41dd4ba8:
    *__endptr = pwVar20;
  }
  if (uVar17 == 0) {
LAB_41dd4bb4:
    if (iStack_e8 == 0) {
      return 0.0;
    }
    return -0.0;
  }
  goto LAB_41dd4686;
LAB_41dd58ac:
  if (bVar31) {
    piStack_c4 = piStack_f4;
  }
  if (bVar3) {
    uStack_c0._0_4_ = (int *)ppiStack_108;
    uStack_c0._4_4_ = iStack_104;
  }
  iVar15 = 0x18 - (int)ppiStack_110;
  if (iVar15 == 0) {
    iVar5 = 0x1f;
  }
  else {
    FUN_41da2000(&piStack_c4,&piStack_c4,1,iVar15);
    iVar5 = (int)ppiStack_110 + 7;
    piVar22 = piStack_c4;
    piStack_c4 = (int *)((uint)piVar7 >> (0x20U - iVar15 & 0xff) | (uint)piStack_c4);
  }
  goto LAB_41dd56bc;
  while (iVar19 = iVar19 + -1, iVar19 != 0) {
LAB_41dd51fe:
    pwVar9 = pwVar9 + 1;
    if (*pwVar9 != L'0') {
      iVar5 = 1;
      break;
    }
  }
LAB_41dd5208:
  fVar32 = (float)FUN_41dd4078(&piStack_c4,uVar17,(int *)uStack_c0,uStack_c0._4_4_,iStack_e8,
                               uVar24 << (iVar15 + 0x1dU & 0xff),0x1f,iVar5);
  return fVar32;
}
