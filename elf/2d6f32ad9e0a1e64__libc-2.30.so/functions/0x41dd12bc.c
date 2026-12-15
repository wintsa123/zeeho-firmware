// 功能：实现 wcstof：中止执行流程或报告断言失败；调用 block、coprocessor_movefromRt、__assert_fail、iswspace_l、towlower_l，使用字符串 "decimal != L\'\\0\'"，并访问全局量 DAT_41e612d4，根据条件分支处理。
// 名称：wcstof
// 地址：0x41dd12bc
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

float wcstof(wchar_t *__nptr,wchar_t **__endptr)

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
  __locale_t __locale;
  wchar_t wVar14;
  int iVar15;
  int extraout_r3;
  undefined4 *puVar16;
  wchar_t wVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  wchar_t *pwVar21;
  int **__dest;
  int iVar22;
  int *piVar23;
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
  int **local_110;
  int **local_108;
  int iStack_104;
  uint local_100;
  int iStack_fc;
  int *local_f4;
  uint local_f0;
  int local_ec;
  int local_e8;
  undefined8 local_e0;
  uint local_d4;
  int local_c8;
  int *local_c4;
  undefined8 local_c0;
  int *local_b8 [18];
  int *local_70 [18];
  int aiStack_28 [2];

  puVar16 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  __locale = (__locale_t)*puVar16;
  wVar14 = *(wchar_t *)(__locale->__locales[1] + 0x30);
  if (wVar14 == L'\0') {
                    /* WARNING: Subroutine does not return */
    __assert_fail("decimal != L\'\\0\'","../stdlib/strtod_l.c",0x251,"____wcstof_l_internal");
  }
  local_c0 = 0;
  pwVar9 = __nptr + -1;
  do {
    pwVar21 = pwVar9;
    pwVar9 = pwVar21 + 1;
    wVar17 = *pwVar9;
    iVar5 = iswspace_l(wVar17,__locale);
  } while (iVar5 != 0);
  iVar5 = 0;
  if (wVar17 == L'-') {
    wVar17 = pwVar21[2];
    pwVar9 = pwVar21 + 2;
    local_e8 = 1;
  }
  else {
    local_e8 = iVar5;
    if (wVar17 == L'+') {
      wVar17 = pwVar21[2];
      pwVar9 = pwVar21 + 2;
    }
  }
  if (((wVar17 != wVar14) || (9 < (uint)(pwVar9[1] + L'\xffffffd0'))) &&
     (9 < (uint)(wVar17 + L'\xffffffd0'))) {
    wVar6 = towlower_l(wVar17,(__locale_t)&DAT_41e612d4);
    if (wVar6 == 0x69) {
      iVar5 = wcsncasecmp_l(pwVar9,L"inf",3,(__locale_t)&DAT_41e612d4);
      if (iVar5 == 0) {
        if (__endptr != (wchar_t **)0x0) {
          pwVar21 = pwVar9 + 3;
          iVar5 = wcsncasecmp_l(pwVar21,L"inity",5,(__locale_t)&DAT_41e612d4);
          if (iVar5 == 0) {
            pwVar21 = pwVar9 + 8;
          }
          *__endptr = pwVar21;
        }
        if (local_e8 == 0) {
          return INFINITY;
        }
        return -INFINITY;
      }
    }
    else if ((wVar6 == 0x6e) &&
            (iVar5 = wcsncasecmp_l(pwVar9,L"nan",3,(__locale_t)&DAT_41e612d4), iVar5 == 0)) {
      pwVar21 = pwVar9 + 3;
      if (pwVar9[3] == L'(') {
        fVar32 = (float)FUN_41dd5e1c(pwVar9 + 4,local_70,0x29);
        if (*local_70[0] == 0x29) {
          pwVar21 = local_70[0] + 1;
        }
      }
      else {
        fVar32 = NAN;
      }
      if (__endptr != (wchar_t **)0x0) {
        *__endptr = pwVar21;
      }
      if (local_e8 == 0) {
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
  if ((wVar17 == L'0') && (wVar6 = towlower_l(pwVar9[1],__locale), wVar6 == 0x78)) {
    wVar17 = pwVar9[2];
    pwVar9 = pwVar9 + 2;
    local_108 = (int **)0x10;
    pwVar21 = pwVar9;
  }
  else {
    local_108 = (int **)0xa;
    pwVar21 = pwVar9;
  }
  while (wVar17 == L'0') {
    pwVar9 = pwVar9 + 1;
    wVar17 = *pwVar9;
  }
  wVar6 = towlower_l(wVar17,__locale);
  if (9 < (uint)(wVar17 + L'\xffffffd0')) {
    bVar29 = wVar6 - 0x61 == 5;
    if (wVar6 - 0x61 < 6) {
      bVar29 = local_108 == (int **)0x10;
    }
    if (!bVar29) {
      if (wVar17 == wVar14) {
        if (((local_108 == (int **)0x10 && pwVar21 == pwVar9) &&
            (9 < (uint)(pwVar9[1] + L'\xffffffd0'))) &&
           (wVar6 = towlower_l(pwVar9[1],__locale), 5 < wVar6 - 0x61)) goto LAB_41dd4df4;
      }
      else if (local_108 == (int **)0x10) {
        if (!(pwVar21 != pwVar9 && wVar6 == 0x70)) goto LAB_41dd4df4;
      }
      else if (wVar6 != 0x65) {
LAB_41dd4df4:
        pwVar8 = (wchar_t *)FUN_41da30b0(pwVar21,pwVar9,0,0);
        if (__endptr != (wchar_t **)0x0) {
          if ((pwVar21 == pwVar8) && (pwVar8 = __nptr, local_108 == (int **)0x10)) {
            pwVar8 = pwVar9 + -1;
          }
          *__endptr = pwVar8;
        }
        goto LAB_41dd4bb4;
      }
    }
  }
  local_110 = (int **)0x0;
  pwVar21 = pwVar9;
  if (9 < (uint)(wVar17 + L'\xffffffd0')) goto LAB_41dd45b8;
  do {
    do {
      local_110 = (int **)((int)local_110 + 1);
      pwVar21 = pwVar21 + 1;
      wVar17 = *pwVar21;
    } while ((uint)(wVar17 + L'\xffffffd0') < 10);
LAB_41dd45b8:
  } while ((local_108 == (int **)0x10) && (wVar6 = towlower_l(wVar17,__locale), wVar6 - 0x61 < 6));
  bVar29 = true;
  uVar24 = -(uint)(local_110 == (int **)0x0);
  uVar18 = (uint)local_110;
  if (wVar17 == wVar14) {
    wVar17 = pwVar21[1];
    pwVar21 = pwVar21 + 1;
    do {
      if (9 < (uint)(wVar17 + L'\xffffffd0')) {
        pwVar8 = pwVar21;
        if (local_108 != (int **)0x10) {
          wVar6 = towlower_l(wVar17,__locale);
          if (wVar6 != 0x65) goto LAB_41dd462e;
          goto LAB_41dd4a38;
        }
        wVar6 = towlower_l(wVar17,__locale);
        if (5 < wVar6 - 0x61) goto LAB_41dd4e60;
      }
      if (uVar24 == 0xffffffff && wVar17 != L'0') {
        uVar24 = uVar18 - (int)local_110;
      }
      pwVar21 = pwVar21 + 1;
      wVar17 = *pwVar21;
      uVar18 = uVar18 + 1;
    } while( true );
  }
  wVar6 = towlower_l(wVar17,__locale);
  pwVar8 = pwVar21;
  if ((local_108 == (int **)0x10 && wVar6 == 0x70) || (wVar6 == 0x65 && local_108 != (int **)0x10))
  {
    wVar17 = pwVar21[1];
    if (wVar17 == L'-') goto LAB_41dd4a44;
LAB_41dd461a:
    local_d4 = (uint)local_110;
    if (wVar17 == L'+') {
      uVar27 = pwVar8[2] + L'\xffffffd0';
      if (uVar27 < 10) {
        pwVar21 = pwVar8 + 2;
        if (local_108 != (int **)0x10) goto LAB_41dd4cf0;
LAB_41dd4f08:
        if (local_110 == (int **)0x0) {
          if (uVar24 != 0xffffffff) {
            local_e0 = CONCAT44((uVar24 >> 0x1e) + (uint)(0xffffff7c < uVar24 * 4),uVar24 * 4 + 0x83
                               );
            goto LAB_41dd4a74;
          }
          local_e0._0_4_ = 1;
          local_e0._4_4_ = 0;
          lVar34 = 0xd;
        }
        else {
          if (uVar24 != 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX / 4",
                          "../stdlib/strtod_l.c",0x391,"____wcstof_l_internal");
          }
          uVar10 = 0x20 - (int)local_110;
          local_e0 = CONCAT44(((uint)(0x20 < local_110) * -2 + (uint)CARRY4(uVar10,uVar10)) * 2 +
                              (uint)CARRY4(uVar10 * 2,uVar10 * 2) + (uint)(0xfffffffc < uVar10 * 4),
                              uVar10 * 4 + 3);
          local_d4 = uVar24;
LAB_41dd4a74:
          if ((longlong)local_e0 < 0) {
            local_e0 = 0;
          }
          lVar34 = FUN_41e2f6a8((uint)local_e0,local_e0._4_4_,10,0);
          FUN_41e2f6a8((uint)local_e0,local_e0._4_4_,10,0);
          local_e0._0_4_ = extraout_r2;
          local_e0._4_4_ = extraout_r3;
        }
LAB_41dd4aae:
        local_ec = (int)((ulonglong)lVar34 >> 0x20);
        local_f0 = (uint)lVar34;
        do {
          if (((int)((local_ec - local_c0._4_4_) - (uint)(local_f0 < (int *)local_c0)) < 0 !=
               (SBORROW4(local_ec,local_c0._4_4_) !=
               SBORROW4(local_ec - local_c0._4_4_,(uint)(local_f0 < (int *)local_c0)))) ||
             ((lVar34 == CONCAT44(local_c0._4_4_,(int *)local_c0) &&
              (local_e0._4_4_ < (int)(uint)((uint)local_e0 < uVar27))))) {
            if (uVar24 == 0xffffffff) {
              fVar32 = -0.0;
              if (local_e8 == 0) {
                fVar32 = 0.0;
              }
            }
            else if (local_d4 == 0) {
              iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              fVar32 = -3.4028235e+38;
              if (local_e8 == 0) {
                fVar32 = 3.4028235e+38;
              }
              *(undefined4 *)((undefined *)0x8 + iVar5) = 0x22;
              fVar32 = fVar32 * 3.4028235e+38;
            }
            else {
              iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              fVar32 = -1.1754944e-38;
              if (local_e8 == 0) {
                fVar32 = 1.1754944e-38;
              }
              *(undefined4 *)((undefined *)0x8 + iVar5) = 0x22;
              fVar32 = fVar32 * 1.1754944e-38;
            }
            do {
              pwVar21 = pwVar21 + 1;
            } while ((uint)(*pwVar21 + L'\xffffffd0') < 10);
            if (__endptr == (wchar_t **)0x0) {
              return fVar32;
            }
            *__endptr = pwVar21;
            return fVar32;
          }
          bVar28 = CARRY4((uint)(int *)local_c0,(uint)(int *)local_c0);
          uVar10 = (int)(int *)local_c0 * 2;
          pwVar21 = pwVar21 + 1;
          bVar31 = CARRY4((uint)(int *)local_c0,(int)(int *)local_c0 * 4);
          uVar2 = (int)(int *)local_c0 * 5;
          uVar1 = (int)(int *)local_c0 * 10;
          local_c0._0_4_ = (int *)(uVar1 + uVar27);
          local_c0._4_4_ =
               (local_c0._4_4_ * 5 + (uint)bVar28 * 2 + (uint)CARRY4(uVar10,uVar10) + (uint)bVar31)
               * 2 + (uint)CARRY4(uVar2,uVar2) + (uint)CARRY4(uVar1,uVar27);
          uVar27 = *pwVar21 + L'\xffffffd0';
        } while ((uint)(*pwVar21 + L'\xffffffd0') < 10);
        if (local_d4 == 0) {
        }
        else {
          local_c0 = CONCAT44(-local_c0._4_4_ - (uint)((int *)local_c0 != (int *)0x0),
                              -(int)(int *)local_c0);
        }
        goto LAB_41dd462e;
      }
    }
    else {
      uVar27 = wVar17 + L'\xffffffd0';
      if (uVar27 < 10) {
        pwVar21 = pwVar8 + 1;
        if (local_108 == (int **)0x10) goto LAB_41dd4f08;
LAB_41dd4cf0:
        if (local_110 == (int **)0x0) {
          if (uVar24 == 0xffffffff) {
            local_e0._0_4_ = 9;
            local_e0._4_4_ = 0;
            lVar34 = 3;
            goto LAB_41dd4aae;
          }
          local_e0 = (ulonglong)CONCAT14(0xffffffd8 < uVar24,uVar24 + 0x27);
          local_d4 = (uint)local_110;
        }
        else {
          if (uVar24 != 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX",
                          "../stdlib/strtod_l.c",0x3b1,"____wcstof_l_internal");
          }
          local_e0 = CONCAT44(-(uint)(0x27 < local_110),0x27 - (int)local_110);
          local_d4 = uVar24;
        }
        goto LAB_41dd4a74;
      }
    }
LAB_41dd462c:
    pwVar21 = pwVar8;
    pwVar8 = pwVar21;
    goto LAB_41dd462e;
  }
LAB_41dd4656:
  if (uVar18 == 0 || local_110 != (int **)uVar18) goto LAB_41dd4ba4;
  if (local_c0 < 0) {
    pwVar8 = pwVar8 + -1;
    if (local_108 == (int **)0x10) {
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
          local_110 = (int **)((int)local_110 - 1);
          local_c0._4_4_ = local_c0._4_4_ + CARRY4((uint)(int *)local_c0,uVar27);
          uVar18 = uVar18 - 1;
          local_c0 = CONCAT44(local_c0._4_4_,(int)(int *)local_c0 + uVar27);
          uVar10 = local_c0._4_4_ >> 0x1f;
          if (uVar18 == 0) {
            uVar10 = 0;
          }
          if (uVar10 == 0) goto LAB_41dd4ba4;
        }
        pwVar8 = pwVar8 + -1;
        if (local_108 != (int **)0x10) break;
LAB_41dd4d76:
        iVar15 = iswxdigit_l(*pwVar8,__locale);
        bVar28 = iVar15 == 0;
      }
    } while( true );
  }
  if (__endptr != (wchar_t **)0x0) goto LAB_41dd4ba8;
LAB_41dd4686:
  if (uVar24 != 0) {
    wVar17 = *pwVar9;
    while (wVar17 != wVar14) {
      pwVar9 = pwVar9 + 1;
      wVar17 = *pwVar9;
    }
    iVar15 = 0;
    pwVar9 = pwVar9 + uVar24 + 1;
    if (local_108 == (int **)0x10) {
      if (local_c0._4_4_ + 0x80000000 >> 2 == 0 &&
          ((uint)(int *)local_c0 >> 2 | local_c0._4_4_ << 0x1e) < uVar24) goto LAB_41dd5c50;
      uVar27 = uVar24 * 4;
      iVar15 = (uint)CARRY4(uVar24,uVar24) * 2 + (uint)CARRY4(uVar24 * 2,uVar24 * 2);
    }
    else {
      uVar27 = uVar24;
      if (local_c0._4_4_ == -0x80000000 && (int *)local_c0 < uVar24) {
LAB_41dd5c50:
                    /* WARNING: Subroutine does not return */
        __assert_fail("lead_zero <= (base == 16 ? ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN) / 4 : ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN))"
                      ,"../stdlib/strtod_l.c",0x431,"____wcstof_l_internal");
      }
    }
    uVar18 = uVar18 - uVar24;
    local_c0 = CONCAT44((local_c0._4_4_ - iVar15) - (uint)((int *)local_c0 < uVar27),
                        (int)(int *)local_c0 - uVar27);
  }
  if (local_108 == (int **)0x10) {
    do {
      pwVar21 = pwVar9;
      iVar15 = iswxdigit_l(*pwVar21,__locale);
      pwVar9 = pwVar21 + 1;
    } while (iVar15 == 0);
    wVar14 = *pwVar21;
    while (wVar14 == L'0') {
      pwVar21 = pwVar21 + 1;
      wVar14 = *pwVar21;
    }
    uVar24 = wVar14 + L'\xffffffd0';
    if (9 < uVar24) {
      wVar6 = towlower_l(wVar14,__locale);
      uVar24 = wVar6 - 0x57;
    }
    uVar27 = *(uint *)(&DAT_41e3fa60 + uVar24 * 4);
    if (uVar27 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("bits != 0","../stdlib/strtod_l.c",0x44c,"____wcstof_l_internal");
    }
    local_c4 = (int *)(uVar24 << (0x18 - uVar27 & 0xff));
    iVar15 = 0x17 - uVar27;
    if ((-1 < local_c0) &&
       (uVar24 = (-(int)(int *)local_c0 - 1U) - uVar27, uVar10 = uVar24 + 1,
       iVar22 = (((0x7fffffff - local_c0._4_4_) - ((int)uVar27 >> 0x1f)) -
                (uint)(-(int)(int *)local_c0 - 1U < uVar27)) + (uint)(0xfffffffe < uVar24),
       uVar24 = iVar22 >> 0x1f & 3, iVar22 = iVar22 + (uint)CARRY4(uVar24,uVar10),
       iVar22 >> 2 == 0 && (uVar24 + uVar10 >> 2 | iVar22 * 0x40000000) < local_110)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no <= (uintmax_t) (exponent < 0 ? (INTMAX_MAX - bits + 1) / 4 : (INTMAX_MAX - exponent - bits + 1) / 4)"
                    ,"../stdlib/strtod_l.c",0x45f,"____wcstof_l_internal");
    }
    uVar24 = (int)local_110 - 1;
    uVar27 = uVar27 - 1;
    uVar10 = uVar24 * 4 + uVar27;
    iVar22 = (int)(int *)local_c0 + uVar10;
    iVar12 = local_c0._4_4_ +
             (((local_110 != (int **)0x0) - 1) * 2 + (uint)CARRY4(uVar24,uVar24)) * 2 +
             (uint)CARRY4(uVar24 * 2,uVar24 * 2) +
             ((int)uVar27 >> 0x1f) + (uint)CARRY4(uVar24 * 4,uVar27) +
             (uint)CARRY4((uint)(int *)local_c0,uVar10);
    iVar20 = uVar18 - 1;
    local_c0 = CONCAT44(iVar12,iVar22);
    if (iVar20 != 0) {
      do {
        pwVar9 = pwVar21 + 1;
        iVar22 = iswxdigit_l(*pwVar9,__locale);
        if (iVar22 == 0) {
          pwVar9 = pwVar21 + 2;
        }
        uVar24 = *pwVar9 + L'\xffffffd0';
        if (9 < uVar24) {
          wVar6 = towlower_l(*pwVar9,__locale);
          uVar24 = wVar6 - 0x57;
        }
        if (iVar15 < 3) {
          iVar20 = iVar20 + -1;
          uVar18 = uVar24 >> (3U - iVar15 & 0xff);
          local_c4 = (int *)((uint)local_c4 | uVar18);
          if (iVar20 != 0) goto LAB_41dd51fe;
          goto LAB_41dd5208;
        }
        iVar20 = iVar20 + -1;
        local_c4 = (int *)(uVar24 << (iVar15 - 3U & 0xff) | (uint)local_c4);
        iVar15 = iVar15 + -4;
        pwVar21 = pwVar9;
      } while (iVar20 != 0);
      iVar22 = (int)(int *)local_c0;
      iVar12 = local_c0._4_4_;
    }
    fVar32 = (float)FUN_41dd4078(&local_c4,0,iVar22,iVar12,local_e8,0,0,0);
    return fVar32;
  }
  if (local_c0 < 0) {
    uVar24 = -(int)local_110;
    iVar5 = -(uint)(local_110 != (int **)0x0);
    if ((int)((iVar5 - local_c0._4_4_) - (uint)(uVar24 < (int *)local_c0)) < 0 !=
        (SBORROW4(iVar5,local_c0._4_4_) !=
        SBORROW4(iVar5 - local_c0._4_4_,(uint)(uVar24 < (int *)local_c0)))) goto LAB_41dd46f6;
  }
  else {
    uVar24 = uVar18 - (int)local_110;
    uVar27 = (uint)(uVar18 < local_110);
    iVar5 = -uVar27;
    if ((int)((local_c0._4_4_ + uVar27) - (uint)((int *)local_c0 < uVar24)) < 0 !=
        (SBORROW4(local_c0._4_4_,-uVar27) !=
        SBORROW4(local_c0._4_4_ + uVar27,(uint)((int *)local_c0 < uVar24)))) {
LAB_41dd46f6:
      uVar24 = (uint)(int *)local_c0;
      iVar5 = local_c0._4_4_;
    }
  }
  bVar28 = (int *)local_c0 < uVar24;
  local_c0._0_4_ = (int *)((int)(int *)local_c0 - uVar24);
  local_c0._4_4_ = (local_c0._4_4_ - iVar5) - (uint)bVar28;
  uVar24 = (int)local_110 + uVar24;
  iVar5 = -(uint)(0x27 < uVar24);
  bVar28 = 0x27 - uVar24 < (int *)local_c0;
  uVar33 = VectorShiftRight(CONCAT44(uVar24,uVar24),0x20);
  if ((int)((iVar5 - local_c0._4_4_) - (uint)bVar28) < 0 !=
      (SBORROW4(iVar5,local_c0._4_4_) != SBORROW4(iVar5 - local_c0._4_4_,(uint)bVar28))) {
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    fVar32 = -3.4028235e+38;
    if (local_e8 == 0) {
      fVar32 = 3.4028235e+38;
    }
    *(undefined4 *)((undefined *)0x8 + iVar5) = 0x22;
    return fVar32 * 3.4028235e+38;
  }
  if ((int)((local_c0._4_4_ + 1) - (uint)((int *)local_c0 < 0xffffffd3U)) < 0 !=
      (SBORROW4(local_c0._4_4_,-1) !=
      SBORROW4(local_c0._4_4_ + 1,(uint)((int *)local_c0 < 0xffffffd3U)))) {
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    fVar32 = -1.1754944e-38;
    if (local_e8 == 0) {
      fVar32 = 1.1754944e-38;
    }
    *(undefined4 *)((undefined *)0x8 + iVar5) = 0x22;
    return fVar32 * 1.1754944e-38;
  }
  if (uVar24 == 0) {
    local_110 = (int **)0x0;
  }
  else {
    pwVar9 = (wchar_t *)FUN_41dd430c(pwVar9,uVar24,local_b8,&local_c8,&local_c0);
    if ((int)local_c0._4_4_ < (int)(uint)((int *)local_c0 == (int *)0x0)) {
      iVar5 = local_c8;
    }
    else {
      uVar27 = 1;
      puVar16 = &DAT_41e3e550;
      iVar5 = local_c8;
      local_110 = local_70;
      local_108 = local_b8;
      while( true ) {
        while( true ) {
          ppiVar26 = local_110;
          if (!(((int)uVar27 >> 0x1f & local_c0._4_4_) == 0 && (uVar27 & (uint)(int *)local_c0) == 0
               )) break;
          puVar16 = puVar16 + 4;
          uVar27 = uVar27 << 1;
        }
        local_c0._0_4_ = (int *)((uint)(int *)local_c0 ^ uVar27);
        local_c0._4_4_ = local_c0._4_4_ ^ (int)uVar27 >> 0x1f;
        iVar15 = puVar16[-3] + -2;
        if (iVar5 < iVar15) {
          iVar5 = FUN_41da24e8(local_110,&DAT_41e3e5f0 + (puVar16[-4] + 2) * 4,iVar15,local_108,
                               iVar5);
        }
        else {
          iVar5 = FUN_41da24e8(local_110,local_108,iVar5,&DAT_41e3e5f0 + (puVar16[-4] + 2) * 4,
                               iVar15);
        }
        local_c8 = local_c8 + iVar15;
        if (iVar5 == 0) {
          local_c8 = local_c8 + -1;
        }
        iVar5 = local_c8;
        uVar27 = uVar27 << 1;
        puVar16 = puVar16 + 4;
        if ((int *)local_c0 == (int *)0x0 && local_c0._4_4_ == 0) break;
        local_110 = local_108;
        local_108 = ppiVar26;
      }
      if (local_110 == local_70) {
        memcpy(local_b8,local_110,local_c8 << 2);
      }
    }
    local_110 = (int **)(iVar5 * 0x20 - LZCOUNT(local_b8[iVar5 + -1]));
    if (0x80 < (int)local_110) {
      iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      fVar32 = -3.4028235e+38;
      if (local_e8 == 0) {
        fVar32 = 3.4028235e+38;
      }
      *(undefined4 *)((undefined *)0x8 + iVar5) = 0x22;
      return fVar32 * 3.4028235e+38;
    }
    if (0x18 < (int)local_110) {
      iVar15 = (int)(local_110 + -6) >> 5;
      uVar27 = (uint)(local_110 + -6) & 0x1f;
      if (uVar27 == 0) {
        iVar22 = 0x1f;
        local_c4 = local_b8[iVar15];
        piVar19 = local_b8[iVar15 + -1];
        iVar15 = iVar15 + -1;
      }
      else {
        iVar22 = uVar27 - 1;
        if (iVar15 < iVar5 + -1) {
          piVar19 = local_b8[iVar15];
          local_c4 = (int *)((int)local_b8[iVar15 + 1] << (0x20 - uVar27 & 0xff) |
                            (uint)piVar19 >> uVar27);
        }
        else {
          piVar19 = local_b8[iVar15];
          local_c4 = (int *)((uint)piVar19 >> uVar27);
        }
      }
      iVar5 = 0;
      if (local_b8[0] == (int *)0x0) {
        ppiVar26 = local_b8;
        iVar5 = 0;
        do {
          ppiVar26 = ppiVar26 + 1;
          iVar5 = iVar5 + 1;
        } while (*ppiVar26 == (int *)0x0);
      }
      fVar32 = (float)FUN_41dd4078(&local_c4,local_e8,(int)local_110 + -1,
                                   (int)local_110 + -1 >> 0x1f,local_e8,piVar19,iVar22,
                                   uVar24 < uVar18 || iVar5 < iVar15);
      return fVar32;
    }
    if (uVar18 == uVar24) {
      uVar18 = (int)local_110 - 1;
      uVar24 = uVar18 & 0x1f;
      if (-1 < (int)-uVar18) {
        uVar24 = -(-uVar18 & 0x1f);
      }
      if (uVar24 == 0x17) {
        iVar15 = -iVar5;
        memcpy(local_b8 + iVar15 + -2,local_b8,iVar5 << 2);
      }
      else {
        FUN_41da2000(local_b8 + (-2 - iVar5),local_b8,iVar5,0x17 - uVar24);
        iVar15 = -local_c8;
      }
      if (0 < iVar15 + 1) {
        local_c4 = (int *)0x0;
      }
      fVar32 = (float)FUN_41dd4078(&local_c4,0,uVar18,(int)uVar18 >> 0x1f,local_e8,0,0,0);
      return fVar32;
    }
    memcpy(&local_c4,local_b8,iVar5 << 2);
  }
  uVar27 = (uint)(int *)local_c0;
  if ((uVar18 <= uVar24) ||
     (local_c0._4_4_ + (0xffffffd2 < (int *)local_c0) != 0 || 0x2d < (int)(int *)local_c0 + 0x2dU))
  {
                    /* WARNING: Subroutine does not return */
    __assert_fail("dig_no > int_no && exponent <= 0 && exponent >= MIN_10_EXP - (DIG + 2)",
                  "../stdlib/strtod_l.c",0x54e,"____wcstof_l_internal");
  }
  if ((int)local_110 < 1) {
    if ((uVar24 != 0) || (*pwVar9 == L'0')) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no == 0 && *startp != L_(\'0\')","../stdlib/strtod_l.c",0x560,
                    "____wcstof_l_internal");
    }
    uVar10 = 1 - (int)(int *)local_c0;
    iVar5 = FUN_41e2f6a8(uVar10 * 10,
                         ((-(uint)(1 < (int *)local_c0) - local_c0._4_4_) * 5 +
                          (uint)CARRY4(uVar10,uVar10) * 2 + (uint)CARRY4(uVar10 * 2,uVar10 * 2) +
                         (uint)CARRY4(uVar10 * 4,uVar10)) * 2 + (uint)CARRY4(uVar10 * 5,uVar10 * 5),
                         3,0);
    if (iVar5 + 0x19 < 0x98) {
      local_108 = (int **)(uVar27 + iVar5 + 0x19);
    }
    else {
      local_108 = (int **)(uVar27 + 0x97);
    }
    if ((int)local_108 < 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("need_frac_digits > 0","../stdlib/strtod_l.c",0x575,"____wcstof_l_internal");
    }
  }
  else {
    if (uVar24 == 0 || ((int *)local_c0 != (int *)0x0 || local_c0._4_4_ != 0)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no > 0 && exponent == 0","../stdlib/strtod_l.c",0x55a,
                    "____wcstof_l_internal");
    }
    uVar27 = 0;
    local_108 = (int **)(0x19 - (int)local_110);
  }
  iVar15 = (int)local_108 >> 0x1f;
  local_100 = (uint)uVar33;
  iStack_fc = (int)((ulonglong)uVar33 >> 0x20);
  iVar5 = -(uint)(uVar18 < local_100) - iStack_fc;
  bVar28 = uVar18 - local_100 < local_108;
  if ((int)((iVar5 - iVar15) - (uint)bVar28) < 0 !=
      (SBORROW4(iVar5,iVar15) != SBORROW4(iVar5 - iVar15,(uint)bVar28))) {
    local_108 = (int **)(uVar18 - uVar24);
    iVar15 = (int)local_108 >> 0x1f;
  }
  bVar28 = (int)(uint)(local_100 + (int)local_108 < uVar18) <=
           (int)(iStack_fc + iVar15 + (uint)CARRY4(local_100,(uint)local_108));
  if (bVar28) {
    local_108 = (int **)(uVar18 - uVar24);
  }
  bVar28 = !bVar28;
  puVar16 = &DAT_41e3e550;
  uVar24 = 1;
  uVar27 = (int)local_108 - uVar27;
  iVar5 = 0;
  ppiVar26 = local_70;
  ppiVar13 = local_b8;
  do {
    while( true ) {
      __dest = ppiVar26;
      ppiVar26 = __dest;
      if ((uVar24 & uVar27) != 0) break;
LAB_41dd4832:
      uVar24 = uVar24 << 1;
      puVar16 = puVar16 + 4;
      if (uVar27 == 0) goto LAB_41dd4888;
    }
    uVar27 = uVar27 ^ uVar24;
    if (iVar5 == 0) {
      iVar5 = puVar16[-3] + -2;
      memcpy(__dest,&DAT_41e3e5f0 + (puVar16[-4] + 2) * 4,iVar5 * 4);
      goto LAB_41dd4832;
    }
    iVar15 = FUN_41da24e8(ppiVar13,&DAT_41e3e5f0 + (puVar16[-4] + 2) * 4,puVar16[-3] + -2,__dest,
                          iVar5);
    iVar5 = iVar5 + puVar16[-3] + -2;
    ppiVar26 = ppiVar13;
    if (iVar15 != 0) {
      ppiVar13 = __dest;
      goto LAB_41dd4832;
    }
    iVar5 = iVar5 + -1;
    uVar24 = uVar24 << 1;
    puVar16 = puVar16 + 4;
    ppiVar13 = __dest;
  } while (uVar27 != 0);
LAB_41dd4888:
  piVar19 = (int *)0x0;
  if (ppiVar26 == local_b8) {
    memcpy(local_70,local_b8,iVar5 << 2);
  }
  iVar15 = iVar5 + -1;
  FUN_41dd430c(pwVar9,local_108,local_b8,&local_c8,&local_c0);
  iVar22 = LZCOUNT(local_70[iVar15]);
  piVar23 = extraout_r1;
  if (iVar22 == 0) {
LAB_41dd48c2:
  }
  else {
    FUN_41da2000(local_70,local_70,iVar5,iVar22);
    uVar33 = FUN_41da2000(local_b8,local_b8,local_c8,iVar22);
    piVar23 = (int *)((ulonglong)uVar33 >> 0x20);
    if ((int *)uVar33 == (int *)0x0) goto LAB_41dd48c2;
    piVar23 = aiStack_28;
    local_b8[local_c8] = (int *)uVar33;
    local_c8 = local_c8 + 1;
  }
  iVar22 = (int)local_110 >> 0x1f;
  local_c0._0_4_ = (int *)local_110;
  local_c0._4_4_ = iVar22;
  if (iVar5 == 1) {
    bVar29 = local_c8 == 1 && local_b8[0] < local_70[0];
    if (local_c8 != 1 || local_b8[0] >= local_70[0]) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("numsize == 1 && n < d","../stdlib/strtod_l.c",0x5d9,"____wcstof_l_internal");
    }
    local_108 = (int **)local_c4;
    bVar3 = false;
    piVar19 = local_b8[0];
    ppiVar26 = local_110;
    bVar31 = false;
    do {
      uVar33 = FUN_41e2f064(piVar19,(uint)local_70[0] >> 0x10);
      iVar15 = (int)((ulonglong)uVar33 >> 0x20);
      iVar5 = (int)uVar33;
      piVar23 = (int *)(iVar15 * 0x10000);
      piVar19 = (int *)(((uint)local_70[0] & 0xffff) * iVar5);
      if ((int *)(iVar15 * 0x10000) < piVar19) {
        bVar30 = CARRY4((uint)local_70[0],(uint)piVar23);
        piVar23 = local_70[0] + iVar15 * 0x4000;
        if (piVar23 < piVar19 && !bVar30) {
          iVar5 = iVar5 + -2;
          piVar23 = (int *)((int)piVar23 + (int)local_70[0]);
        }
        else {
          iVar5 = iVar5 + -1;
        }
      }
      uVar33 = FUN_41e2f064((int)piVar23 - (int)piVar19,(uint)local_70[0] >> 0x10);
      iVar15 = (int)((ulonglong)uVar33 >> 0x20);
      uVar24 = (uint)uVar33;
      piVar23 = (int *)(((uint)local_70[0] & 0xffff) * uVar24);
      piVar19 = (int *)(iVar15 * 0x10000);
      if ((int *)(iVar15 * 0x10000) < piVar23) {
        bVar30 = CARRY4((uint)local_70[0],(uint)piVar19);
        piVar19 = local_70[0] + iVar15 * 0x4000;
        if (piVar19 < piVar23 && !bVar30) {
          uVar24 = uVar24 - 2;
          piVar19 = (int *)((int)piVar19 + (int)local_70[0]);
        }
        else {
          uVar24 = uVar24 - 1;
        }
      }
      piVar19 = (int *)((int)piVar19 - (int)piVar23);
      piVar23 = (int *)(uVar24 | iVar5 << 0x10);
      if (local_110 == (int **)0x0) {
        bVar3 = bVar29;
        if (piVar23 == (int *)0x0) {
          bVar31 = (int *)0x1f < ppiVar26;
          ppiVar26 = ppiVar26 + -8;
          iVar22 = iVar22 + -1 + (uint)bVar31;
        }
        else {
          piVar7 = (int *)LZCOUNT(piVar23);
          bVar31 = ppiVar26 < piVar7;
          ppiVar26 = (int **)((int)ppiVar26 - (int)piVar7);
          local_110 = (int **)(0x20 - (int)piVar7);
          iVar22 = iVar22 - (uint)bVar31;
          if (0x18 < (int)local_110) {
            piVar25 = piVar7 + 6;
            local_c4 = (int *)((uint)piVar23 >> (8U - (int)piVar7 & 0xff));
            local_c0._0_4_ = (int *)ppiVar26;
            local_c0._4_4_ = iVar22;
LAB_41dd55ea:
            bVar28 = bVar28 || piVar19 != (int *)0x0;
            fVar32 = (float)FUN_41dd4078(&local_c4,bVar28,(int)(int *)local_c0 - 1,
                                         local_c0._4_4_ + -1 + (uint)((int *)local_c0 != (int *)0x0)
                                         ,local_e8,piVar23,0x1f - (int)piVar25,bVar28);
            return fVar32;
          }
        }
      }
      else {
        if (-8 < (int)local_110) {
          if (bVar31) {
            local_c4 = (int *)local_108;
          }
          if (bVar3) {
            local_c0._0_4_ = (int *)ppiVar26;
            local_c0._4_4_ = iVar22;
          }
          piVar25 = (int *)(0x18 - (int)local_110);
          if (piVar25 != (int *)0x0) {
            FUN_41da2000(&local_c4,&local_c4,1,piVar25);
            local_c4 = (int *)((uint)piVar23 >> (0x20U - (int)piVar25 & 0xff) | (uint)local_c4);
          }
          goto LAB_41dd55ea;
        }
        local_110 = local_110 + 8;
      }
      local_108 = (int **)piVar23;
      bVar31 = bVar29;
    } while( true );
  }
  if (iVar5 != 2) {
    piVar25 = local_70[iVar5 + -2];
    piVar23 = local_70[iVar15];
    iVar22 = FUN_41da15b8(local_b8,local_70 + (iVar5 - local_c8));
    if (0 < iVar22) {
      local_b8[local_c8] = (int *)0x0;
      local_c8 = local_c8 + 1;
    }
    if (local_c8 < iVar5) {
      iVar22 = iVar5 - local_c8;
      if ((int)local_110 < 1) {
        bVar29 = (int *)local_c0 < (int *)(iVar22 * 0x20);
        local_c0._0_4_ = (int *)local_c0 + iVar22 * -8;
        local_c0._4_4_ = (local_c0._4_4_ - (iVar22 * 0x20 >> 0x1f)) - (uint)bVar29;
      }
      else {
        piVar19 = (int *)(0x18 - (int)local_110);
        local_110 = local_110 + iVar22 * 8;
        if (piVar19 != (int *)0x0) {
          FUN_41da2000(&local_c4,&local_c4,1,piVar19);
        }
      }
      if (0 < local_c8) {
        ppiVar26 = local_b8 + local_c8;
        ppiVar13 = local_b8 + iVar22 + local_c8 + 1;
        do {
          ppiVar26 = ppiVar26 + -1;
          ppiVar13 = ppiVar13 + -1;
          *ppiVar13 = *ppiVar26;
        } while (local_b8 != ppiVar26);
      }
      ppiVar26 = (int **)((int)&local_c0 + 4);
      do {
        ppiVar26 = ppiVar26 + 1;
        *ppiVar26 = (int *)0x0;
      } while (local_b8 + iVar22 != ppiVar26);
      piVar7 = local_b8[iVar5];
      local_70[iVar5] = (int *)0x0;
      if (0x18 < (int)local_110) {
        iVar15 = 0x1f - (int)piVar19;
        piVar19 = (int *)0x0;
LAB_41dd5362:
        if (-1 < iVar5) {
          ppiVar26 = local_b8 + iVar5 + 1;
          do {
            ppiVar26 = ppiVar26 + -1;
            if (*ppiVar26 != (int *)0x0) break;
            bVar29 = iVar5 != 0;
            iVar5 = iVar5 + -1;
          } while (bVar29);
        }
        fVar32 = (float)FUN_41dd4078(&local_c4,local_e8,(int)(int *)local_c0 + -1,
                                     local_c0._4_4_ + -1 + (uint)((int *)local_c0 != (int *)0x0),
                                     local_e8,piVar19,iVar15,-1 < iVar5 || bVar28);
        return fVar32;
      }
    }
    else {
      if (iVar5 != local_c8) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("numsize == densize","../stdlib/strtod_l.c",0x6ac,"____wcstof_l_internal");
      }
      if (0 < iVar5) {
        ppiVar26 = local_b8 + iVar5;
        do {
          ppiVar13 = ppiVar26 + -1;
          *ppiVar26 = ppiVar26[-1];
          ppiVar26 = ppiVar13;
        } while (local_b8 != ppiVar13);
      }
      local_b8[0] = (int *)0x0;
      piVar7 = local_b8[iVar5];
      local_70[iVar5] = (int *)0x0;
    }
    local_e0._0_4_ = (uint)piVar23 & 0xffff;
LAB_41dd52c2:
    if (piVar23 == piVar7) {
      piVar7 = (int *)0xffffffff;
      goto LAB_41dd52ce;
    }
LAB_41dd53e6:
    uVar33 = FUN_41e2f064(piVar7,(uint)piVar23 >> 0x10);
    iVar22 = (int)uVar33;
    piVar19 = local_b8[iVar15];
    uVar24 = iVar22 * (uint)local_e0;
    uVar18 = (uint)piVar19 >> 0x10 | (int)((ulonglong)uVar33 >> 0x20) << 0x10;
    if (uVar18 < uVar24) {
      bVar29 = CARRY4((uint)piVar23,uVar18);
      uVar18 = (int)piVar23 + uVar18;
      if (uVar18 < uVar24 && !bVar29) {
        iVar22 = iVar22 + -2;
        uVar18 = uVar18 + (int)piVar23;
      }
      else {
        iVar22 = iVar22 + -1;
      }
    }
    uVar33 = FUN_41e2f064(uVar18 - uVar24,(uint)piVar23 >> 0x10);
    uVar24 = (uint)uVar33;
    uVar27 = uVar24 * (uint)local_e0;
    uVar18 = (uint)piVar19 & 0xffff | (int)((ulonglong)uVar33 >> 0x20) << 0x10;
    if (uVar18 < uVar27) {
      bVar29 = CARRY4((uint)piVar23,uVar18);
      uVar18 = (int)piVar23 + uVar18;
      if (uVar18 < uVar27 && !bVar29) {
        uVar24 = uVar24 - 2;
        uVar18 = uVar18 + (int)piVar23;
      }
      else {
        uVar24 = uVar24 - 1;
      }
    }
    piVar7 = (int *)(uVar24 | iVar22 << 0x10);
    uVar18 = uVar18 - uVar27;
    lVar34 = ZEXT48(piVar25) * ZEXT48(piVar7);
    while( true ) {
      uVar24 = (uint)((ulonglong)lVar34 >> 0x20);
      piVar19 = (int *)lVar34;
      if ((uVar24 <= uVar18) && ((uVar24 != uVar18 || (piVar19 <= local_b8[iVar5 + -2])))) break;
      bVar29 = CARRY4(uVar18,(uint)piVar23);
      uVar18 = uVar18 + (int)piVar23;
      piVar7 = (int *)((int)piVar7 - 1);
      if (bVar29) break;
      if (piVar19 < piVar25) {
        uVar24 = uVar24 - 1;
      }
      lVar34 = CONCAT44(uVar24,(int)piVar19 - (int)piVar25);
    }
LAB_41dd52ce:
    do {
      piVar11 = (int *)FUN_41da2e40(local_b8,local_70,iVar5 + 1,piVar7);
      piVar19 = piVar7;
      if (local_b8[iVar5] != piVar11) {
        iVar22 = FUN_41da1510(local_b8,local_b8,local_70,iVar5);
        if (iVar22 == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("cy != 0","../stdlib/strtod_l.c",0x6d6,"____wcstof_l_internal");
        }
        piVar19 = (int *)((int)piVar7 - 1);
      }
      piVar7 = local_b8[iVar15];
      local_b8[iVar5] = piVar7;
      if (0 < iVar15) {
        ppiVar26 = local_b8 + iVar5 + 0x3fffffff;
        do {
          ppiVar13 = ppiVar26 + -1;
          *ppiVar26 = *ppiVar13;
          ppiVar26 = ppiVar13;
        } while (local_b8 != ppiVar13);
      }
      local_b8[0] = (int *)0x0;
      if (local_110 == (int **)0x0) {
        if (piVar19 == (int *)0x0) {
          bVar29 = (int *)0x1f < (int *)local_c0;
          local_c0._0_4_ = (int *)local_c0 + -8;
          local_c0._4_4_ = local_c0._4_4_ + -1 + (uint)bVar29;
          local_c4 = (int *)local_110;
          goto LAB_41dd52c2;
        }
        piVar11 = (int *)LZCOUNT(piVar19);
        local_110 = (int **)(0x20 - (int)piVar11);
        bVar29 = (int *)local_c0 < piVar11;
        local_c0._0_4_ = (int *)((int)(int *)local_c0 - (int)piVar11);
        local_c0._4_4_ = local_c0._4_4_ - bVar29;
        if (0x18 < (int)local_110) {
          iVar15 = 7 - (int)piVar11;
          local_c4 = (int *)((uint)piVar19 >> (8U - (int)piVar11 & 0xff));
          goto LAB_41dd5362;
        }
        local_c4 = piVar19;
        goto LAB_41dd52c2;
      }
      if (-8 < (int)local_110) {
        iVar22 = 0x18 - (int)local_110;
        if (iVar22 == 0) {
          iVar15 = 0x1f;
        }
        else {
          FUN_41da2000(&local_c4,&local_c4,1,iVar22);
          iVar15 = 0x1f - iVar22;
          local_c4 = (int *)((uint)local_c4 | (uint)piVar19 >> (0x20U - iVar22 & 0xff));
        }
        goto LAB_41dd5362;
      }
      local_110 = local_110 + 8;
      local_c4 = piVar19;
      if (piVar23 != piVar7) goto LAB_41dd53e6;
      piVar7 = (int *)0xffffffff;
    } while( true );
  }
  if (local_c8 < 2) {
    if (local_b8[0] < local_70[1]) {
      piVar25 = local_b8[0];
      if (0 < (int)local_110) {
        if (local_110 != (int **)0x18) {
          FUN_41da2000(&local_c4,&local_c4,1);
          piVar23 = extraout_r1_00;
          piVar25 = local_b8[0];
        }
        piVar7 = (int *)0x0;
        iVar5 = (int)local_110 + 7;
LAB_41dd56bc:
        if ((bVar28 || piVar19 != (int *)0x0) || piVar25 != (int *)0x0) {
          piVar23 = (int *)0x1;
        }
        if ((!bVar28 && piVar19 == (int *)0x0) && piVar25 == (int *)0x0) {
          piVar23 = (int *)0x0;
        }
        fVar32 = (float)FUN_41dd4078(&local_c4,piVar23,(int)(int *)local_c0 - 1,
                                     local_c0._4_4_ + -1 + (uint)((int *)local_c0 != (int *)0x0),
                                     local_e8,piVar7,iVar5,piVar23);
        return fVar32;
      }
      local_c0._0_4_ = (int *)(local_110 + -8);
      piVar19 = (int *)0x0;
      local_c0._4_4_ = iVar22 + -1 + (uint)((int *)0x1f < local_110);
    }
    else {
      piVar25 = (int *)0x0;
      piVar19 = local_b8[0];
    }
  }
  else {
    piVar25 = local_b8[1];
    piVar19 = local_b8[0];
  }
  local_f4 = local_c4;
  bVar3 = false;
  local_100 = (uint)local_70[1] & 0xffff;
  local_108 = (int **)(int *)local_c0;
  iStack_104 = local_c0._4_4_;
  bVar31 = false;
  do {
    if (piVar25 == local_70[1]) {
      uVar24 = (int)piVar25 + (int)piVar19;
      if (!CARRY4((uint)piVar25,(uint)piVar19)) {
        if (local_70[0] == (int *)0x0) {
          iVar5 = 0;
        }
        else {
          iVar5 = (int)local_70[0] + -1;
        }
        lVar34 = CONCAT44(iVar5,-(int)local_70[0]);
        piVar7 = (int *)0xffffffff;
        goto LAB_41dd5850;
      }
      piVar25 = (int *)(uVar24 - (int)local_70[0]);
      piVar19 = local_70[0];
      if (local_110 == (int **)0x0) {
        if (bVar3) {
          local_c0._0_4_ = (int *)local_108;
          local_c0._4_4_ = iStack_104;
        }
        iVar5 = 7;
        local_c4 = (int *)0xffffff;
        piVar7 = (int *)0xffffffff;
LAB_41dd57c2:
        goto LAB_41dd56bc;
      }
      piVar7 = (int *)0xffffffff;
LAB_41dd58a2:
      if (-8 < (int)local_110) goto LAB_41dd58ac;
      local_110 = local_110 + 8;
      local_f4 = piVar7;
    }
    else {
      uVar33 = FUN_41e2f064(piVar25,(uint)local_70[1] >> 0x10);
      iVar5 = (int)uVar33;
      uVar18 = (uint)piVar19 >> 0x10 | (int)((ulonglong)uVar33 >> 0x20) << 0x10;
      uVar24 = iVar5 * local_100;
      if (uVar18 < uVar24) {
        bVar30 = CARRY4((uint)local_70[1],uVar18);
        uVar18 = (int)local_70[1] + uVar18;
        if (uVar18 < uVar24 && !bVar30) {
          iVar5 = iVar5 + -2;
          uVar18 = uVar18 + (int)local_70[1];
        }
        else {
          iVar5 = iVar5 + -1;
        }
      }
      uVar33 = FUN_41e2f064(uVar18 - uVar24,(uint)local_70[1] >> 0x10);
      uVar18 = (uint)uVar33;
      uVar27 = uVar18 * local_100;
      uVar24 = (uint)piVar19 & 0xffff | (int)((ulonglong)uVar33 >> 0x20) << 0x10;
      if (uVar24 < uVar27) {
        bVar30 = CARRY4((uint)local_70[1],uVar24);
        uVar24 = (int)local_70[1] + uVar24;
        if (uVar24 < uVar27 && !bVar30) {
          uVar18 = uVar18 - 2;
          uVar24 = uVar24 + (int)local_70[1];
        }
        else {
          uVar18 = uVar18 - 1;
        }
      }
      piVar7 = (int *)(uVar18 | iVar5 << 0x10);
      uVar24 = uVar24 - uVar27;
      lVar34 = ZEXT48(local_70[0]) * ZEXT48(piVar7);
LAB_41dd5850:
      do {
        uVar18 = (uint)((ulonglong)lVar34 >> 0x20);
        piVar19 = (int *)lVar34;
        if ((uVar18 <= uVar24) && (piVar19 == (int *)0x0 || uVar18 != uVar24)) break;
        lVar34 = CONCAT44(uVar18 - (piVar19 < local_70[0]),(int)piVar19 - (int)local_70[0]);
        bVar30 = CARRY4(uVar24,(uint)local_70[1]);
        uVar24 = uVar24 + (int)local_70[1];
        piVar7 = (int *)((int)piVar7 - 1);
      } while (!bVar30);
      piVar23 = (int *)((ulonglong)lVar34 >> 0x20);
      piVar19 = (int *)-(int)lVar34;
      piVar25 = (int *)((uVar24 - (int)piVar23) - (uint)((int)lVar34 != 0));
      if (local_110 != (int **)0x0) goto LAB_41dd58a2;
      bVar3 = bVar29;
      if (piVar7 == (int *)0x0) {
        bVar31 = (int *)0x1f < local_108;
        local_108 = local_108 + -8;
        iStack_104 = iStack_104 + -1 + (uint)bVar31;
        local_f4 = (int *)0x0;
      }
      else {
        piVar11 = (int *)LZCOUNT(piVar7);
        local_110 = (int **)(0x20 - (int)piVar11);
        bVar31 = local_108 < piVar11;
        local_108 = (int **)((int)local_108 - (int)piVar11);
        iStack_104 = iStack_104 - (uint)bVar31;
        if (0x18 < (int)local_110) {
          local_c4 = (int *)((uint)piVar7 >> (8U - (int)piVar11 & 0xff));
          iVar5 = 7 - (int)piVar11;
          local_c0._0_4_ = (int *)local_108;
          local_c0._4_4_ = iStack_104;
          goto LAB_41dd57c2;
        }
        local_f4 = piVar7;
      }
    }
    bVar31 = bVar29;
  } while( true );
LAB_41dd4e60:
  wVar6 = towlower_l(wVar17,__locale);
  if (wVar6 == 0x70) {
LAB_41dd4a38:
    wVar17 = pwVar21[1];
    if (wVar17 != L'-') goto LAB_41dd461a;
LAB_41dd4a44:
    pwVar21 = pwVar8 + 2;
    uVar27 = pwVar8[2] + L'\xffffffd0';
    if (uVar27 < 10) {
      if (local_108 == (int **)0x10) {
        local_d4 = 1;
        local_e0 = ZEXT48(local_110) * 4 + 0x95;
      }
      else {
        local_d4 = 1;
        local_e0 = (ulonglong)CONCAT14(0xffffffc2 < local_110,(int)local_110 + 0x3d);
      }
      goto LAB_41dd4a74;
    }
    goto LAB_41dd462c;
  }
LAB_41dd462e:
  if (uVar18 <= local_110) goto LAB_41dd4656;
  if (pwVar8[-1] == L'0') {
    pwVar4 = pwVar8 + -1;
    do {
      pwVar8 = pwVar4;
      pwVar4 = pwVar8 + -1;
      uVar18 = uVar18 - 1;
    } while (*pwVar4 == L'0');
    if (uVar18 < local_110) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("dig_no >= int_no","../stdlib/strtod_l.c",0x3fd,"____wcstof_l_internal");
    }
    goto LAB_41dd4656;
  }
LAB_41dd4ba4:
  if (__endptr != (wchar_t **)0x0) {
LAB_41dd4ba8:
    *__endptr = pwVar21;
  }
  if (uVar18 == 0) {
LAB_41dd4bb4:
    if (local_e8 == 0) {
      return 0.0;
    }
    return -0.0;
  }
  goto LAB_41dd4686;
LAB_41dd58ac:
  if (bVar31) {
    local_c4 = local_f4;
  }
  if (bVar3) {
    local_c0._0_4_ = (int *)local_108;
    local_c0._4_4_ = iStack_104;
  }
  iVar15 = 0x18 - (int)local_110;
  if (iVar15 == 0) {
    iVar5 = 0x1f;
  }
  else {
    FUN_41da2000(&local_c4,&local_c4,1,iVar15);
    iVar5 = (int)local_110 + 7;
    piVar23 = local_c4;
    local_c4 = (int *)((uint)piVar7 >> (0x20U - iVar15 & 0xff) | (uint)local_c4);
  }
  goto LAB_41dd56bc;
  while (iVar20 = iVar20 + -1, iVar20 != 0) {
LAB_41dd51fe:
    pwVar9 = pwVar9 + 1;
    if (*pwVar9 != L'0') {
      iVar5 = 1;
      break;
    }
  }
LAB_41dd5208:
  fVar32 = (float)FUN_41dd4078(&local_c4,uVar18,(int *)local_c0,local_c0._4_4_,local_e8,
                               uVar24 << (iVar15 + 0x1dU & 0xff),0x1f,iVar5);
  return fVar32;
}
