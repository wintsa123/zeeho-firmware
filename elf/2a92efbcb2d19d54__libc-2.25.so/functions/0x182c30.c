// 功能：功能未能确认；可见对 __assert_fail、iswspace_l 的调用。
// rea decompile_all
// name: FUN_00182c30
// address: 0x182c30
// body: available
// range: 0x182c30-0x18493b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x183af4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1846d0 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x184708 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x184728 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x184748 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x184768 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x184788 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1847a8 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1847c8 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1847f0 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's Funct
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined1  [16] FUN_00182c30(wchar_t *param_1,long *param_2,int param_3,__locale_t param_4)

{
  wchar_t *pwVar1;
  wchar_t wVar2;
  undefined *puVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int **ppiVar7;
  bool bVar8;
  int iVar9;
  wint_t wVar10;
  int iVar11;
  int iVar12;
  __locale_data *p_Var13;
  wchar_t *pwVar14;
  long lVar15;
  wchar_t *pwVar16;
  wchar_t *pwVar17;
  long lVar18;
  int **ppiVar19;
  double dVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  wchar_t *pwVar23;
  int *piVar24;
  int *piVar25;
  double dVar26;
  int *piVar27;
  long lVar28;
  ulong uVar29;
  long lVar30;
  ulong uVar31;
  int *piVar32;
  ulong uVar33;
  uint uVar34;
  wchar_t wVar35;
  ulong uVar36;
  int **ppiVar37;
  int *piVar38;
  uint uVar39;
  long lVar40;
  ulong uVar41;
  int **ppiVar42;
  int *piVar43;
  wchar_t __wc;
  uint uVar44;
  ulong uVar45;
  char *pcVar46;
  long *plVar47;
  undefined1 auVar48 [16];
  ulong *local_410;
  long *local_408;
  int **local_400;
  int local_3f4;
  int **local_3e0;
  long local_3c8;
  ulong local_3c0;
  int *local_3b8 [60];
  int *local_1d8 [59];
  
  pcVar46 = (char *)0x0;
  p_Var13 = param_4->__locales[1];
  wVar35 = L'\0';
  if (param_3 != 0) {
    pcVar46 = *(char **)(p_Var13 + 0x50);
    if ((byte)(*pcVar46 - 1U) < 0xfe) {
      wVar35 = *(wchar_t *)(p_Var13 + 0x60);
      if (wVar35 == L'\0') {
        pcVar46 = (char *)0x0;
      }
    }
    else {
      pcVar46 = (char *)0x0;
    }
  }
  wVar2 = *(wchar_t *)(p_Var13 + 0x58);
  if (wVar2 == L'\0') {
                    /* WARNING: Subroutine does not return */
    __assert_fail("decimal != L\'\\0\'","../stdlib/strtod_l.c",0x23d,"____wcstod_l_internal");
  }
  local_3c0 = 0;
  pwVar17 = param_1 + -1;
  while( true ) {
    __wc = pwVar17[1];
    pwVar23 = pwVar17 + 1;
    iVar9 = iswspace_l(__wc,param_4);
    if (iVar9 == 0) break;
    pwVar17 = pwVar23;
  }
  if (__wc == L'-') {
    __wc = pwVar17[2];
    local_3f4 = 1;
    pwVar23 = pwVar17 + 2;
LAB_00182cc0:
    iVar9 = local_3f4;
    if (__wc != wVar2) goto joined_r0x00182f60;
LAB_00182f48:
    iVar9 = local_3f4;
    if (9 < (uint)(pwVar23[1] + L'\xffffffd0')) goto joined_r0x00182f60;
  }
  else {
    local_3f4 = 0;
    if (__wc != L'+') goto LAB_00182cc0;
    __wc = pwVar17[2];
    pwVar23 = pwVar17 + 2;
    local_3f4 = 0;
    iVar9 = 0;
    if (__wc == wVar2) goto LAB_00182f48;
joined_r0x00182f60:
    local_3f4 = iVar9;
    if (9 < (uint)(__wc + L'\xffffffd0')) {
      wVar10 = towlower_l(__wc,(__locale_t)&PTR_PTR_00246860);
      if (wVar10 == 0x69) {
        iVar9 = wcsncasecmp_l(pwVar23,L"inf",3,(__locale_t)&PTR_PTR_00246860);
        if (iVar9 == 0) {
          if (param_2 != (long *)0x0) {
            iVar9 = wcsncasecmp_l(pwVar23 + 3,L"inity",5,(__locale_t)&PTR_PTR_00246860);
            pwVar17 = pwVar23 + 8;
            if (iVar9 != 0) {
              pwVar17 = pwVar23 + 3;
            }
            *param_2 = (long)pwVar17;
          }
          uVar41 = 0x7ff0000000000000;
          if (local_3f4 != 0) {
            uVar41 = 0xfff0000000000000;
          }
          auVar48._8_8_ = 0;
          auVar48._0_8_ = uVar41;
          return auVar48;
        }
      }
      else if ((wVar10 == 0x6e) &&
              (iVar9 = wcsncasecmp_l(pwVar23,L"nan",3,(__locale_t)&PTR_PTR_00246860), iVar9 == 0)) {
        auVar48 = ZEXT816(0x7ff8000000000000);
        pwVar17 = pwVar23 + 3;
        if (pwVar23[3] == L'(') {
          auVar48 = FUN_00189168(0x7ff8000000000000,pwVar23 + 4,local_1d8,0x29);
          pwVar17 = local_1d8[0] + 1;
          if (*local_1d8[0] != 0x29) {
            pwVar17 = pwVar23 + 3;
          }
        }
        if (param_2 == (long *)0x0) {
          return auVar48;
        }
        *param_2 = (long)pwVar17;
        return auVar48;
      }
      goto LAB_00182f88;
    }
  }
  iVar9 = 10;
  if ((__wc == L'0') && (wVar10 = towlower_l(pwVar23[1],param_4), wVar10 == 0x78)) {
    __wc = pwVar23[2];
    pcVar46 = (char *)0x0;
    iVar9 = 0x10;
    pwVar23 = pwVar23 + 2;
  }
  pwVar17 = pwVar23;
  while ((__wc == L'0' || (__wc == wVar35 && wVar35 != L'\0'))) {
    pwVar17 = pwVar17 + 1;
    __wc = *pwVar17;
  }
  uVar34 = __wc + L'\xffffffd0';
  wVar10 = towlower_l(__wc,param_4);
  if ((uVar34 < 10) || (wVar10 - 0x61 < 6 && iVar9 == 0x10)) {
LAB_00182d40:
    uVar41 = 0;
    pwVar14 = pwVar17;
    do {
      if ((uVar34 < 10) ||
         ((iVar9 == 0x10 && (wVar10 = towlower_l(__wc,param_4), wVar10 - 0x61 < 6)))) {
        uVar41 = uVar41 + 1;
      }
      else if (__wc != wVar35 || wVar35 == L'\0') goto code_r0x00182d70;
      pwVar14 = pwVar14 + 1;
      __wc = *pwVar14;
      uVar34 = __wc + L'\xffffffd0';
    } while( true );
  }
  if (__wc == wVar2) {
    if (((iVar9 != 0x10 || pwVar23 != pwVar17) || ((uint)(pwVar17[1] + L'\xffffffd0') < 10)) ||
       (wVar10 = towlower_l(pwVar17[1],param_4), wVar10 - 0x61 < 6)) goto LAB_00182d40;
  }
  else if (iVar9 == 0x10) {
    if (wVar10 == 0x70 && pwVar23 != pwVar17) goto LAB_00182d40;
  }
  else if (wVar10 == 0x65) goto LAB_00182d40;
  pwVar14 = (wchar_t *)FUN_001422d8(pwVar23,pwVar17,wVar35,pcVar46);
  if (param_2 != (long *)0x0) {
    if ((pwVar23 == pwVar14) && (pwVar14 = pwVar17 + -1, iVar9 != 0x10)) {
      pwVar14 = param_1;
    }
    *param_2 = (long)pwVar14;
  }
joined_r0x00182e4c:
  if (local_3f4 != 0) {
    return ZEXT816(0x8000000000000000);
  }
LAB_00182f04:
  return ZEXT816(0);
code_r0x00182d70:
  if ((pcVar46 == (char *)0x0 || pwVar14 <= pwVar23) ||
     (pwVar16 = (wchar_t *)FUN_001422d8(pwVar23,pwVar14,wVar35,pcVar46), pwVar14 == pwVar16)) {
    uVar36 = -(ulong)(uVar41 == 0);
    uVar45 = uVar41;
    if (__wc == wVar2) {
      __wc = pwVar14[1];
      pwVar14 = pwVar14 + 1;
      do {
        if (9 < (uint)(__wc + L'\xffffffd0')) {
          if (iVar9 != 0x10) {
            if ((long)uVar45 < 0) goto LAB_0018470c;
            wVar10 = towlower_l(__wc,param_4);
            goto LAB_00183014;
          }
          wVar10 = towlower_l(__wc,param_4);
          if (5 < wVar10 - 0x61) break;
        }
        bVar8 = __wc == L'0';
        pwVar14 = pwVar14 + 1;
        __wc = *pwVar14;
        uVar31 = uVar45 - uVar41;
        if (bVar8 || uVar36 != 0xffffffffffffffff) {
          uVar31 = uVar36;
        }
        uVar45 = uVar45 + 1;
        uVar36 = uVar31;
      } while( true );
    }
    if ((long)uVar45 < 0) {
LAB_0018470c:
                    /* WARNING: Subroutine does not return */
      __assert_fail("dig_no <= (uintmax_t) INTMAX_MAX","../stdlib/strtod_l.c",0x357,
                    "____wcstod_l_internal");
    }
    wVar10 = towlower_l(__wc,param_4);
    if (wVar10 == 0x70 && iVar9 == 0x10) {
      wVar35 = pwVar14[1];
joined_r0x00183028:
      if (wVar35 != L'-') {
        if (wVar35 == L'+') {
          uVar34 = pwVar14[2] + L'\xffffffd0';
          if (uVar34 < 10) {
            pwVar16 = pwVar14 + 2;
            if (iVar9 != 0x10) goto LAB_001834b8;
LAB_0018361c:
            if (uVar41 != 0) {
              if (uVar36 != 0 || 0x1fffffffffffffff < uVar41) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX / 4",
                              "../stdlib/strtod_l.c",0x37e,"____wcstod_l_internal");
              }
              uVar31 = (0x100 - uVar41) * 4 + 3;
              goto LAB_001837d4;
            }
            if (uVar36 == 0xffffffffffffffff) {
              bVar8 = false;
              uVar31 = 7;
              uVar33 = 0x66;
              goto LAB_001830a4;
            }
            if (0x1ffffffffffffeff < uVar36) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("lead_zero <= (uintmax_t) (INTMAX_MAX - MAX_EXP - 3) / 4",
                            "../stdlib/strtod_l.c",0x38a,"____wcstod_l_internal");
            }
            uVar31 = uVar36 * 4 + 0x403;
            goto LAB_001834e0;
          }
        }
        else {
          uVar34 = wVar35 + L'\xffffffd0';
          if (uVar34 < 10) {
            pwVar16 = pwVar14 + 1;
            if (iVar9 == 0x10) goto LAB_0018361c;
LAB_001834b8:
            if (uVar41 == 0) {
              if (uVar36 == 0xffffffffffffffff) {
                bVar8 = false;
                uVar31 = 9;
                uVar33 = 0x1e;
                goto LAB_001830a4;
              }
              if (0x7ffffffffffffeca < uVar36) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("lead_zero <= (uintmax_t) (INTMAX_MAX - MAX_10_EXP - 1)",
                              "../stdlib/strtod_l.c",0x3aa,"____wcstod_l_internal");
              }
              uVar31 = uVar36 + 0x135;
              goto LAB_001834e0;
            }
            if ((uVar36 == 0 && (long)uVar41 < 0) != (uVar36 != 0)) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX",
                            "../stdlib/strtod_l.c",0x39e,"____wcstod_l_internal");
            }
            uVar31 = 0x135 - uVar41;
LAB_001837d4:
            if ((long)uVar31 < 0) {
              uVar31 = 0;
            }
LAB_001834e0:
            bVar8 = false;
            uVar33 = uVar31 / 10;
            uVar31 = uVar31 % 10;
            goto LAB_001830a4;
          }
        }
        goto LAB_00182de4;
      }
      pwVar16 = pwVar14 + 2;
      uVar34 = pwVar14[2] + L'\xffffffd0';
      if (9 < uVar34) goto LAB_00182de4;
      if (iVar9 == 0x10) {
        if (0x1ffffffffffffef3 < uVar41) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("int_no <= (uintmax_t) (INTMAX_MAX + MIN_EXP - MANT_DIG) / 4",
                        "../stdlib/strtod_l.c",0x376,"____wcstod_l_internal");
        }
        uVar31 = uVar41 * 4 + 0x432;
      }
      else {
        if (0x7ffffffffffffe97 < uVar41) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("int_no <= (uintmax_t) (INTMAX_MAX + MIN_10_EXP - MANT_DIG)",
                        "../stdlib/strtod_l.c",0x396,"____wcstod_l_internal");
        }
        uVar31 = uVar41 + 0x168;
      }
      bVar8 = true;
      uVar33 = uVar31 / 10;
      uVar31 = uVar31 % 10;
LAB_001830a4:
      do {
        if (((long)uVar33 < (long)local_3c0) ||
           ((uVar29 = (ulong)uVar34, local_3c0 == uVar33 && (uVar31 < uVar29)))) {
          if (uVar36 == 0xffffffffffffffff) {
            uVar41 = 0;
            if (local_3f4 != 0) {
              uVar41 = 0x8000000000000000;
            }
          }
          else {
            puVar3 = PTR_00246e40;
            lVar40 = tpidr_el0;
            *(undefined4 *)(puVar3 + lVar40) = 0x22;
            if (bVar8) {
              if (local_3f4 == 0) {
                uVar41 = 0;
              }
              else {
                uVar41 = 0x8000000000000000;
              }
            }
            else if (local_3f4 == 0) {
              uVar41 = 0x7ff0000000000000;
            }
            else {
              uVar41 = 0xfff0000000000000;
            }
          }
          do {
            auVar6._8_8_ = 0;
            auVar6._0_8_ = uVar41;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = uVar41;
            pwVar16 = pwVar16 + 1;
          } while ((uint)(*pwVar16 + L'\xffffffd0') < 10);
          if (param_2 == (long *)0x0) {
            return auVar6;
          }
          *param_2 = (long)pwVar16;
          return auVar5;
        }
        pwVar16 = pwVar16 + 1;
        uVar34 = *pwVar16 + L'\xffffffd0';
        local_3c0 = uVar29 + local_3c0 * 10;
      } while (uVar34 < 10);
      uVar31 = -local_3c0;
      if (!bVar8) {
        uVar31 = local_3c0;
      }
      local_3c0 = uVar31;
    }
    else {
LAB_00183014:
      if (wVar10 == 0x65 && iVar9 != 0x10) {
        wVar35 = pwVar14[1];
        goto joined_r0x00183028;
      }
LAB_00182de4:
      pwVar16 = pwVar14;
    }
    if (uVar41 < uVar45) {
      pwVar23 = pwVar14;
      if (pwVar14[-1] == L'0') {
        do {
          pwVar14 = pwVar23 + -1;
          pwVar1 = pwVar23 + -2;
          uVar45 = uVar45 - 1;
          pwVar23 = pwVar14;
        } while (*pwVar1 == L'0');
        if (uVar45 < uVar41) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("dig_no >= int_no","../stdlib/strtod_l.c",0x3e9,"____wcstod_l_internal");
        }
        goto LAB_00182e1c;
      }
    }
    else {
LAB_00182e1c:
      if (uVar45 == 0 || uVar41 != uVar45) goto LAB_00183498;
      if ((long)local_3c0 < 0) {
        pwVar14 = pwVar14 + -1;
        wVar35 = *pwVar14;
        lVar40 = 4;
        if (iVar9 != 0x10) {
          lVar40 = 1;
          goto LAB_00183560;
        }
        do {
          iVar11 = iswxdigit_l(wVar35,param_4);
          bVar8 = iVar11 == 0;
          while( true ) {
            if (!bVar8) {
              if (*pwVar14 != L'0') goto LAB_00182e30;
              uVar45 = uVar45 - 1;
              uVar41 = uVar41 - 1;
              local_3c0 = lVar40 + local_3c0;
              if (uVar45 == 0 || -1 < (long)local_3c0) goto LAB_00183498;
            }
            pwVar14 = pwVar14 + -1;
            wVar35 = *pwVar14;
            if (iVar9 == 0x10) break;
LAB_00183560:
            bVar8 = 9 < (uint)(wVar35 + L'\xffffffd0');
          }
        } while( true );
      }
    }
LAB_00182e30:
    if (param_2 != (long *)0x0) {
      *param_2 = (long)pwVar16;
LAB_00182e40:
      if (uVar45 == 0) goto joined_r0x00182e4c;
    }
    if (uVar36 != 0) {
      wVar35 = *pwVar17;
      while (wVar2 != wVar35) {
        pwVar17 = pwVar17 + 1;
        wVar35 = *pwVar17;
      }
      pwVar17 = pwVar17 + uVar36 + 1;
      if (iVar9 == 0x10) {
        if (0x1fffffffffffffff < uVar36) goto LAB_00184894;
        uVar31 = local_3c0 + 0x8000000000000000 >> 2;
        uVar33 = uVar36 << 2;
      }
      else {
        if ((long)uVar36 < 0) {
LAB_00184894:
                    /* WARNING: Subroutine does not return */
          __assert_fail("lead_zero <= (base == 16 ? (uintmax_t) INTMAX_MAX / 4 : (uintmax_t) INTMAX_MAX)"
                        ,"../stdlib/strtod_l.c",0x41c,"____wcstod_l_internal");
        }
        uVar31 = local_3c0 + 0x8000000000000000;
        uVar33 = uVar36;
      }
      if (uVar31 < uVar36) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("lead_zero <= (base == 16 ? ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN) / 4 : ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN))"
                      ,"../stdlib/strtod_l.c",0x420,"____wcstod_l_internal");
      }
      uVar45 = uVar45 - uVar36;
      local_3c0 = local_3c0 - uVar33;
    }
    if (iVar9 == 0x10) {
      while( true ) {
        pwVar23 = pwVar17 + 1;
        iVar9 = iswxdigit_l(*pwVar17,param_4);
        if (iVar9 != 0) break;
        pwVar17 = pwVar23;
      }
      wVar35 = *pwVar17;
      if (wVar35 == L'0') {
        while( true ) {
          pwVar14 = pwVar23;
          wVar35 = *pwVar14;
          if (wVar35 != L'0') break;
          pwVar23 = pwVar14 + 1;
          pwVar17 = pwVar14;
        }
        pwVar23 = pwVar17 + 2;
      }
      uVar34 = wVar35 + L'\xffffffd0';
      if (9 < uVar34) {
        wVar10 = towlower_l(wVar35,param_4);
        uVar34 = wVar10 - 0x57;
      }
      iVar9 = *(int *)(&DAT_002170b0 + (ulong)uVar34 * 4);
      if (iVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("bits != 0","../stdlib/strtod_l.c",0x438,"____wcstod_l_internal");
      }
      iVar11 = 0x34 - iVar9;
      local_3b8[0] = (int *)((ulong)uVar34 << ((ulong)(0x35 - iVar9) & 0x3f));
      if ((long)local_3c0 < 0) {
        lVar40 = -0x8000000000000000 - (long)iVar9;
      }
      else {
        lVar40 = (0x7fffffffffffffff - local_3c0) - (long)iVar9;
        lVar30 = lVar40 + 1;
        lVar40 = lVar40 + 4;
        if (-1 < lVar30) {
          lVar40 = lVar30;
        }
      }
      if ((ulong)(lVar40 >> 2) < uVar41) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("int_no <= (uintmax_t) (exponent < 0 ? (INTMAX_MAX - bits + 1) / 4 : (INTMAX_MAX - exponent - bits + 1) / 4)"
                      ,"../stdlib/strtod_l.c",0x44d,"____wcstod_l_internal");
      }
      lVar40 = uVar45 - 1;
      local_3c0 = (long)(iVar9 + -1) + (uVar41 - 1) * 4 + local_3c0;
      while (lVar40 != 0) {
        iVar9 = iswxdigit_l(*pwVar23,param_4);
        pwVar17 = pwVar23 + 1;
        if (iVar9 == 0) {
          pwVar17 = pwVar23 + 2;
          pwVar23 = pwVar23 + 1;
        }
        uVar34 = *pwVar23 + L'\xffffffd0';
        if (9 < uVar34) {
          wVar10 = towlower_l(*pwVar23,param_4);
          uVar34 = wVar10 - 0x57;
        }
        lVar40 = lVar40 + -1;
        if (iVar11 < 3) {
          local_3b8[0] = (int *)((ulong)(uVar34 >> ((ulong)(3 - iVar11) & 0x3f)) |
                                (ulong)local_3b8[0]);
          piVar38 = (int *)((ulong)uVar34 << ((ulong)(iVar11 + 0x3d) & 0x3f));
          bVar8 = false;
          goto joined_r0x00183b14;
        }
        uVar44 = iVar11 - 3;
        iVar11 = iVar11 + -4;
        local_3b8[0] = (int *)((ulong)uVar34 << ((ulong)uVar44 & 0x3f) | (ulong)local_3b8[0]);
        pwVar23 = pwVar17;
      }
      bVar8 = false;
      lVar15 = 0;
      piVar38 = (int *)0x0;
      uVar41 = local_3c0;
LAB_00183a78:
      auVar48 = FUN_001826c8(local_3b8,uVar41,local_3f4,piVar38,lVar15,bVar8);
      return auVar48;
    }
    if ((long)local_3c0 < 0) {
      uVar36 = -uVar41;
      if ((long)-uVar41 < (long)local_3c0) {
        uVar36 = local_3c0;
      }
    }
    else {
      uVar36 = uVar45 - uVar41;
      if ((long)local_3c0 < (long)(uVar45 - uVar41)) {
        uVar36 = local_3c0;
      }
    }
    local_3c0 = local_3c0 - uVar36;
    uVar36 = uVar36 + uVar41;
    if ((long)(0x135 - uVar36) < (long)local_3c0) {
LAB_00184154:
      puVar3 = PTR_00246e40;
      lVar40 = tpidr_el0;
      *(undefined4 *)(puVar3 + lVar40) = 0x22;
      if (local_3f4 == 0) {
        return ZEXT816(0x7ff0000000000000);
      }
      dVar20 = 1.79769313486232e+308;
      dVar26 = -1.79769313486232e+308;
LAB_00184178:
      auVar4._8_8_ = 0;
      auVar4._0_8_ = dVar20 * dVar26;
      return auVar4;
    }
    if ((long)local_3c0 < -0x144) {
      puVar3 = PTR_00246e40;
      lVar40 = tpidr_el0;
      *(undefined4 *)(puVar3 + lVar40) = 0x22;
      if (local_3f4 == 0) {
        return ZEXT816(0);
      }
      dVar20 = 2.2250738585072014e-308;
      dVar26 = -2.2250738585072014e-308;
      goto LAB_00184178;
    }
    if (uVar36 == 0) {
      if ((uVar45 == 0) || (0x144 < local_3c0 + 0x144)) {
LAB_00184874:
                    /* WARNING: Subroutine does not return */
        __assert_fail("dig_no > int_no && exponent <= 0 && exponent >= MIN_10_EXP - (DIG + 2)",
                      "../stdlib/strtod_l.c",0x53c,"____wcstod_l_internal");
      }
      if (*pwVar17 == L'0') {
LAB_001846b4:
                    /* WARNING: Subroutine does not return */
        __assert_fail("int_no == 0 && *startp != L_(\'0\')","../stdlib/strtod_l.c",0x54c,
                      "____wcstod_l_internal");
      }
      iVar12 = (int)local_3c0;
      iVar11 = (int)(((1 - local_3c0) * 10) / 3) + 0x36;
      if (0x434 < iVar11) {
        iVar11 = 0x434;
      }
      iVar11 = iVar11 + iVar12;
      if (iVar11 < 1) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("need_frac_digits > 0","../stdlib/strtod_l.c",0x561,"____wcstod_l_internal");
      }
      iVar9 = 0;
      local_400 = (int **)0x0;
    }
    else {
      ppiVar37 = local_3b8 + 1;
      pwVar17 = (wchar_t *)FUN_00182988(pwVar17,uVar36 & 0xffffffff,ppiVar37,&local_3c8);
      if (0 < (long)local_3c0) {
        plVar47 = &DAT_002125b0;
        iVar9 = 1;
        ppiVar19 = ppiVar37;
        lVar40 = local_3c8;
        ppiVar42 = local_1d8;
        do {
          uVar31 = (ulong)iVar9;
          uVar41 = uVar31 & local_3c0;
          ppiVar7 = ppiVar19;
          while (ppiVar19 = ppiVar7, uVar41 != 0) {
            local_3c0 = uVar31 ^ local_3c0;
            lVar30 = plVar47[1] + -1;
            if (lVar40 < lVar30) {
              lVar40 = FUN_001410c8(ppiVar42,&DAT_00212718 + (*plVar47 + 1) * 8,lVar30,ppiVar19,
                                    lVar40);
            }
            else {
              lVar40 = FUN_001410c8(ppiVar42,ppiVar19,lVar40,&DAT_00212718 + (*plVar47 + 1) * 8,
                                    lVar30);
            }
            local_3c8 = lVar30 + local_3c8;
            if (lVar40 == 0) {
              local_3c8 = local_3c8 + -1;
            }
            lVar40 = local_3c8;
            iVar9 = iVar9 << 1;
            plVar47 = plVar47 + 3;
            if (local_3c0 == 0) {
              if (ppiVar42 == local_1d8) {
                memcpy(ppiVar37,ppiVar42,local_3c8 << 3);
              }
              goto LAB_00184084;
            }
            uVar31 = (ulong)iVar9;
            ppiVar7 = ppiVar42;
            ppiVar42 = ppiVar19;
            uVar41 = uVar31 & local_3c0;
          }
          iVar9 = iVar9 << 1;
          plVar47 = plVar47 + 3;
        } while( true );
      }
      lVar40 = local_3c8;
LAB_00184084:
      iVar9 = (int)lVar40 * 0x40 - (int)LZCOUNT(ppiVar37[lVar40 + -1]);
      if (0x400 < iVar9) goto LAB_00184154;
      if (0x35 < iVar9) {
        uVar34 = iVar9 - 0x35U & 0x3f;
        iVar11 = (int)(iVar9 - 0x35U) >> 6;
        lVar30 = (long)iVar11;
        piVar32 = ppiVar37[lVar30];
        if (uVar34 == 0) {
          lVar30 = lVar30 + -1;
          lVar15 = 0x3f;
          piVar38 = ppiVar37[lVar30];
          local_3b8[0] = piVar32;
        }
        else {
          local_3b8[0] = (int *)((ulong)piVar32 >> uVar34);
          lVar15 = (long)(int)uVar34 + -1;
          piVar38 = piVar32;
          if (lVar30 < lVar40 + -1) {
            local_3b8[0] = (int *)((long)ppiVar37[iVar11 + 1] << ((ulong)(0x40 - uVar34) & 0x3f) |
                                  (ulong)local_3b8[0]);
          }
        }
        iVar11 = 0;
        if (local_3b8[1] == (int *)0x0) {
          lVar40 = 1;
          do {
            iVar11 = (int)lVar40;
            lVar40 = lVar40 + 1;
          } while (local_3b8[lVar40] == (int *)0x0);
        }
        bVar8 = true;
        uVar41 = (long)(iVar9 + -1);
        if (uVar45 <= uVar36) {
          bVar8 = iVar11 < lVar30;
        }
        goto LAB_00183a78;
      }
      if (uVar45 == uVar36) {
        uVar44 = iVar9 - 1;
        uVar34 = uVar44 & 0x3f;
        if (-1 < (int)-uVar44) {
          uVar34 = -(-uVar44 & 0x3f);
        }
        ppiVar19 = local_3b8 + (1 - lVar40);
        if (uVar34 == 0x34) {
          memcpy(ppiVar19,ppiVar37,lVar40 << 3);
          if (0 < 1 - lVar40) {
            local_3b8[0] = (int *)0x0;
          }
        }
        else {
          FUN_00140da8(ppiVar19,ppiVar37,lVar40,0x34 - uVar34);
          if (0 < 1 - local_3c8) {
            local_3b8[0] = (int *)0x0;
          }
        }
        auVar48 = FUN_001826c8(local_3b8,(long)(int)uVar44,local_3f4,0,0,0);
        return auVar48;
      }
      memcpy(local_3b8,ppiVar37,lVar40 << 3);
      if ((uVar45 <= uVar36) || (0x144 < local_3c0 + 0x144)) goto LAB_00184874;
      if (iVar9 < 1) goto LAB_001846b4;
      if (local_3c0 != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("int_no > 0 && exponent == 0","../stdlib/strtod_l.c",0x546,
                      "____wcstod_l_internal");
      }
      local_400 = (int **)(long)iVar9;
      iVar11 = 0x36 - iVar9;
      iVar12 = 0;
    }
    local_408 = &local_3c8;
    local_410 = &local_3c0;
    ppiVar37 = local_3b8 + 1;
    lVar40 = (long)((int)uVar45 - (int)uVar36);
    if ((long)iVar11 <= (long)(uVar45 - uVar36)) {
      lVar40 = (long)iVar11;
    }
    uVar41 = uVar36 + lVar40;
    uVar31 = uVar45;
    if ((long)uVar41 < (long)uVar45) {
      uVar31 = uVar41;
    }
    uVar34 = (uint)((long)uVar41 < (long)uVar45);
    iVar11 = (int)uVar31 - (int)uVar36;
    uVar44 = iVar11 - iVar12;
    plVar47 = &DAT_002125b8;
    uVar39 = 1;
    lVar40 = 0;
    ppiVar19 = local_1d8;
    local_3e0 = ppiVar37;
    do {
      lVar30 = lVar40;
      ppiVar42 = ppiVar19;
      if ((uVar39 & uVar44) != 0) {
        uVar44 = uVar44 ^ uVar39;
        lVar30 = *plVar47 + -1;
        if (lVar40 == 0) {
          memcpy(ppiVar19,&DAT_00212718 + (plVar47[-1] + 1) * 8,lVar30 * 8);
        }
        else {
          lVar15 = FUN_001410c8(local_3e0,&DAT_00212718 + (plVar47[-1] + 1) * 8,lVar30,ppiVar19,
                                lVar40);
          lVar30 = lVar40 + *plVar47 + -1;
          ppiVar42 = local_3e0;
          local_3e0 = ppiVar19;
          if (lVar15 == 0) {
            lVar30 = lVar30 + -1;
          }
        }
      }
      uVar39 = uVar39 << 1;
      plVar47 = plVar47 + 3;
      lVar40 = lVar30;
      ppiVar19 = ppiVar42;
    } while (uVar44 != 0);
    if (ppiVar42 == ppiVar37) {
      memcpy(local_1d8,ppiVar37,lVar30 << 3);
    }
    lVar40 = lVar30 + -1;
    FUN_00182988(pwVar17,iVar11,ppiVar37,local_408,local_410);
    lVar15 = LZCOUNT(local_1d8[lVar40]);
    if (lVar15 != 0) {
      FUN_00140da8(local_1d8,local_1d8,lVar30,lVar15);
      piVar32 = (int *)FUN_00140da8(ppiVar37,ppiVar37,local_3c8,lVar15);
      if (piVar32 != (int *)0x0) {
        ppiVar37[local_3c8] = piVar32;
        local_3c8 = local_3c8 + 1;
      }
    }
    local_3c0 = (ulong)local_400;
    if (lVar30 == 1) {
      if (local_1d8[0] <= local_3b8[1] || local_3c8 != 1) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("numsize == 1 && n < d","../stdlib/strtod_l.c",0x5c5,"____wcstod_l_internal");
      }
      uVar41 = (ulong)local_1d8[0] >> 0x20;
      piVar32 = local_3b8[1];
      while( true ) {
        while( true ) {
          uVar45 = 0;
          if (uVar41 != 0) {
            uVar45 = (ulong)piVar32 / uVar41;
          }
          piVar38 = (int *)(uVar45 * ((ulong)local_1d8[0] & 0xffffffff));
          piVar32 = (int *)((long)piVar32 - uVar45 * uVar41 << 0x20);
          uVar36 = uVar45;
          if (piVar32 < piVar38) {
            piVar32 = (int *)((long)piVar32 + (long)local_1d8[0]);
            uVar36 = uVar45 - 1;
            if ((local_1d8[0] <= piVar32 && piVar32 <= piVar38) &&
                (piVar32 < local_1d8[0] || piVar38 != piVar32)) {
              uVar36 = uVar45 - 2;
              piVar32 = (int *)((long)piVar32 + (long)local_1d8[0]);
            }
          }
          uVar45 = 0;
          if (uVar41 != 0) {
            uVar45 = (ulong)((long)piVar32 - (long)piVar38) / uVar41;
          }
          piVar43 = (int *)(uVar45 * ((ulong)local_1d8[0] & 0xffffffff));
          piVar32 = (int *)(((long)piVar32 - (long)piVar38) - uVar45 * uVar41 << 0x20);
          uVar31 = uVar45;
          if (piVar32 < piVar43) {
            piVar32 = (int *)((long)piVar32 + (long)local_1d8[0]);
            uVar31 = uVar45 - 1;
            if ((local_1d8[0] <= piVar32 && piVar32 <= piVar43) &&
                (piVar32 < local_1d8[0] || piVar43 != piVar32)) {
              uVar31 = uVar45 - 2;
              piVar32 = (int *)((long)piVar32 + (long)local_1d8[0]);
            }
          }
          piVar32 = (int *)((long)piVar32 - (long)piVar43);
          piVar38 = (int *)(uVar31 | uVar36 << 0x20);
          if (iVar9 != 0) {
            iVar11 = 0x35 - iVar9;
            if (iVar11 != 0) {
              FUN_00140da8(local_3b8,local_3b8,1,iVar11);
              local_3b8[0] = (int *)((ulong)local_3b8[0] |
                                    (ulong)piVar38 >> ((ulong)(0x40 - iVar11) & 0x3f));
            }
            goto LAB_00183ff8;
          }
          if (piVar38 != (int *)0x0) break;
          local_3c0 = local_3c0 - 0x40;
          local_3b8[0] = (int *)0x0;
        }
        local_3c0 = local_3c0 - LZCOUNT(piVar38);
        iVar11 = (int)LZCOUNT(piVar38);
        iVar9 = 0x40 - iVar11;
        if (0x35 < iVar9) break;
        local_3b8[0] = piVar38;
      }
      iVar11 = iVar11 + 0x35;
      local_3b8[0] = (int *)((ulong)piVar38 >> ((ulong)(0x40 - iVar11) & 0x3f));
LAB_00183ff8:
      if (piVar32 != (int *)0x0) {
        uVar34 = 1;
      }
      lVar40 = (long)(0x3f - iVar11);
      goto LAB_001838ec;
    }
    if (lVar30 != 2) {
      piVar32 = local_1d8[lVar40];
      piVar38 = local_1d8[lVar30 + -2];
      iVar11 = FUN_00140460(ppiVar37,local_1d8 + (lVar30 - local_3c8));
      if (0 < iVar11) {
        ppiVar37[local_3c8] = (int *)0x0;
        local_3c8 = local_3c8 + 1;
      }
      uVar44 = (uint)lVar30;
      if (local_3c8 < lVar30) {
        lVar15 = lVar30 - local_3c8;
        if (iVar9 == 0) {
          iVar11 = 0;
          local_3c0 = local_3c0 + lVar15 * -0x40;
        }
        else {
          iVar11 = 0x35 - iVar9;
          if (iVar11 != 0) {
            FUN_00140da8(local_3b8,local_3b8,1,iVar11);
          }
          iVar9 = iVar9 + (int)lVar15 * 0x40;
        }
        iVar12 = (int)local_3c8;
        if (0 < iVar12) {
          lVar18 = (long)(int)(iVar12 - 1U);
          ppiVar19 = ppiVar37 + lVar18;
          do {
            ppiVar19[(lVar15 + iVar12) - lVar18] = *ppiVar19;
            ppiVar19 = ppiVar19 + -1;
          } while (local_3b8 + (lVar18 - (ulong)(iVar12 - 1U)) != ppiVar19);
        }
        lVar18 = 0;
        do {
          ppiVar37[lVar18] = (int *)0x0;
          lVar18 = lVar18 + 1;
        } while (lVar18 != lVar15 + 1);
        piVar43 = ppiVar37[lVar30];
        local_1d8[lVar30] = (int *)0x0;
        if (0x35 < iVar9) {
          piVar27 = (int *)0x0;
          goto LAB_00183e40;
        }
      }
      else {
        if (lVar30 != local_3c8) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("numsize == densize","../stdlib/strtod_l.c",0x698,"____wcstod_l_internal");
        }
        if (0 < (int)uVar44) {
          uVar39 = uVar44 - 1;
          uVar41 = -(ulong)(uVar39 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar39 << 3;
          puVar21 = (undefined8 *)((long)ppiVar37 + uVar41);
          do {
            puVar22 = puVar21 + -1;
            puVar21[1] = *puVar21;
            puVar21 = puVar22;
          } while ((undefined8 *)((long)local_3b8 + uVar41 + (ulong)uVar39 * -8) != puVar22);
        }
        local_3b8[1] = (int *)0x0;
        local_1d8[lVar30] = (int *)0x0;
        piVar43 = ppiVar37[lVar30];
        iVar11 = 0;
      }
      local_400 = local_3b8;
      uVar41 = (ulong)piVar32 >> 0x20;
      lVar15 = (long)(int)(uVar44 - 2);
LAB_00183c80:
      do {
        piVar27 = (int *)0xffffffffffffffff;
        if (piVar32 != piVar43) {
          uVar45 = 0;
          if (uVar41 != 0) {
            uVar45 = (ulong)piVar43 / uVar41;
          }
          piVar27 = (int *)(((ulong)piVar32 & 0xffffffff) * uVar45);
          piVar43 = (int *)((ulong)ppiVar37[lVar40] >> 0x20 |
                           (long)piVar43 - uVar45 * uVar41 << 0x20);
          if (piVar43 < piVar27) {
            piVar43 = (int *)((long)piVar43 + (long)piVar32);
            if ((piVar43 < piVar32 || piVar27 < piVar43) || piVar32 <= piVar43 && piVar27 == piVar43
               ) {
              uVar45 = uVar45 - 1;
            }
            else {
              uVar45 = uVar45 - 2;
              piVar43 = (int *)((long)piVar43 + (long)piVar32);
            }
          }
          uVar36 = 0;
          if (uVar41 != 0) {
            uVar36 = (ulong)((long)piVar43 - (long)piVar27) / uVar41;
          }
          piVar24 = (int *)(((ulong)piVar32 & 0xffffffff) * uVar36);
          piVar43 = (int *)((ulong)ppiVar37[lVar40] & 0xffffffff |
                           ((long)piVar43 - (long)piVar27) - uVar36 * uVar41 << 0x20);
          if (piVar43 < piVar24) {
            piVar43 = (int *)((long)piVar43 + (long)piVar32);
            if (piVar43 < piVar24 && piVar32 <= piVar43) {
              uVar36 = uVar36 - 2;
              piVar43 = (int *)((long)piVar43 + (long)piVar32);
            }
            else {
              uVar36 = uVar36 - 1;
            }
          }
          piVar27 = (int *)(uVar36 | uVar45 << 0x20);
          piVar43 = (int *)((long)piVar43 - (long)piVar24);
          uVar31 = ((ulong)piVar38 >> 0x20) * (uVar36 & 0xffffffff);
          uVar36 = ((ulong)piVar38 & 0xffffffff) * (uVar36 & 0xffffffff);
          lVar28 = ((ulong)piVar38 >> 0x20) * ((ulong)piVar27 >> 0x20);
          uVar45 = uVar31 + ((ulong)piVar27 >> 0x20) * ((ulong)piVar38 & 0xffffffff) +
                   (uVar36 >> 0x20);
          lVar18 = lVar28 + 0x100000000;
          if (uVar31 <= uVar45) {
            lVar18 = lVar28;
          }
          piVar24 = (int *)(lVar18 + (uVar45 >> 0x20));
          for (piVar25 = (int *)((uVar36 & 0xffffffff) + (uVar45 << 0x20));
              (piVar43 < piVar24 || ((piVar24 == piVar43 && (ppiVar37[lVar30 + -2] < piVar25))));
              piVar25 = (int *)((long)piVar25 - (long)piVar38)) {
            piVar43 = (int *)((long)piVar43 + (long)piVar32);
            piVar27 = (int *)((long)piVar27 - 1);
            if (piVar43 < piVar32) break;
            piVar24 = (int *)((long)piVar24 - (ulong)(piVar25 < piVar38));
          }
        }
        piVar43 = (int *)FUN_00141e30(ppiVar37,local_1d8,lVar30 + 1,piVar27);
        if (ppiVar37[lVar30] != piVar43) {
          lVar18 = FUN_00140388(ppiVar37,ppiVar37,local_1d8,lVar30);
          if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("cy != 0","../stdlib/strtod_l.c",0x6c2,"____wcstod_l_internal");
          }
          piVar27 = (int *)((long)piVar27 - 1);
        }
        piVar43 = ppiVar37[lVar40];
        ppiVar37[lVar30] = piVar43;
        ppiVar19 = ppiVar37 + lVar15;
        if (0 < (int)(uVar44 - 1)) {
          do {
            ppiVar19[(int)(uVar44 - 1) - lVar15] = *ppiVar19;
            ppiVar19 = ppiVar19 + -1;
          } while (local_400 + (lVar15 - (ulong)(uVar44 - 2)) != ppiVar19);
        }
        local_3b8[1] = (int *)0x0;
        if (iVar9 == 0) {
          if (piVar27 == (int *)0x0) {
            local_3c0 = local_3c0 - 0x40;
            local_3b8[0] = (int *)0x0;
            goto LAB_00183c80;
          }
          local_3c0 = local_3c0 - LZCOUNT(piVar27);
          iVar12 = (int)LZCOUNT(piVar27);
          iVar9 = 0x40 - iVar12;
          if (0x35 < iVar9) {
            iVar11 = iVar12 + 0x35;
            local_3b8[0] = (int *)((ulong)piVar27 >> ((ulong)(0x40 - iVar11) & 0x3f));
            break;
          }
          local_3b8[0] = piVar27;
        }
        else {
          iVar12 = iVar9 + 0x40;
          if (iVar9 < -10) {
            iVar9 = iVar12;
            local_3b8[0] = piVar27;
          }
          else {
            iVar11 = 0x35 - iVar9;
            iVar9 = iVar12;
            if (iVar11 != 0) {
              FUN_00140da8(local_400,local_400,1,iVar11);
              local_3b8[0] = (int *)((ulong)local_3b8[0] |
                                    (ulong)piVar27 >> ((ulong)(0x40 - iVar11) & 0x3f));
            }
          }
        }
      } while (iVar9 < 0x36);
LAB_00183e40:
      local_400 = local_3b8;
      if ((-1 < (int)uVar44) && (ppiVar37[(int)uVar44] == (int *)0x0)) {
        lVar40 = (long)(int)(uVar44 - 1);
        do {
          uVar44 = (uint)lVar40;
          if (uVar44 == 0xffffffff) break;
          lVar30 = lVar40 + 1;
          lVar40 = lVar40 + -1;
        } while (local_3b8[lVar30] == (int *)0x0);
      }
      auVar48 = FUN_001826c8(local_400,local_3c0 - 1,local_3f4,piVar27,(long)(0x3f - iVar11),
                             uVar34 | ~uVar44 >> 0x1f);
      return auVar48;
    }
    piVar32 = local_3b8[1];
    if (local_3c8 < 2) {
      if (local_1d8[1] <= local_3b8[1]) {
        piVar43 = (int *)0x0;
        goto LAB_00184230;
      }
      if (iVar9 == 0) {
        local_3c0 = (long)local_400 - 0x40;
        piVar32 = (int *)0x0;
        piVar43 = local_3b8[1];
        goto LAB_00184230;
      }
      if (0x35 - iVar9 != 0) {
        FUN_00140da8(local_3b8,local_3b8,1,0x35 - iVar9);
      }
      piVar38 = (int *)0x0;
      lVar40 = (long)(iVar9 + 10);
      piVar32 = (int *)0x0;
      piVar43 = local_3b8[1];
    }
    else {
      piVar43 = local_3b8[2];
LAB_00184230:
      uVar41 = (ulong)local_1d8[1] >> 0x20;
LAB_0018424c:
      if (piVar43 == local_1d8[1]) {
        piVar27 = (int *)((long)piVar32 + (long)piVar43);
        if (piVar43 <= piVar27) {
          piVar38 = (int *)0xffffffffffffffff;
          piVar43 = (int *)((long)local_1d8[0] - (ulong)(local_1d8[0] != (int *)0x0));
          uVar45 = -(long)local_1d8[0];
          goto LAB_00184340;
        }
        piVar43 = (int *)((long)piVar27 - (long)local_1d8[0]);
        piVar32 = local_1d8[0];
        if (iVar9 == 0) {
          lVar40 = 10;
          local_3b8[0] = (int *)0x1fffffffffffff;
          piVar38 = (int *)0xffffffffffffffff;
        }
        else {
          piVar38 = (int *)0xffffffffffffffff;
LAB_00184270:
          iVar9 = 0x35 - iVar9;
          if (iVar9 != 0) {
            FUN_00140da8(local_3b8,local_3b8,1,iVar9);
            local_3b8[0] = (int *)((ulong)local_3b8[0] |
                                  (ulong)piVar38 >> ((ulong)(0x40 - iVar9) & 0x3f));
          }
          lVar40 = (long)(0x3f - iVar9);
        }
        goto LAB_001838d8;
      }
      uVar45 = 0;
      if (uVar41 != 0) {
        uVar45 = (ulong)piVar43 / uVar41;
      }
      piVar27 = (int *)(((ulong)local_1d8[1] & 0xffffffff) * uVar45);
      piVar38 = (int *)((ulong)piVar32 >> 0x20 | (long)piVar43 - uVar45 * uVar41 << 0x20);
      uVar36 = uVar45;
      if (piVar38 < piVar27) {
        piVar38 = (int *)((long)piVar38 + (long)local_1d8[1]);
        uVar36 = uVar45 - 1;
        if (piVar38 < piVar27 && local_1d8[1] <= piVar38) {
          uVar36 = uVar45 - 2;
          piVar38 = (int *)((long)piVar38 + (long)local_1d8[1]);
        }
      }
      uVar45 = 0;
      if (uVar41 != 0) {
        uVar45 = (ulong)((long)piVar38 - (long)piVar27) / uVar41;
      }
      piVar43 = (int *)(((ulong)local_1d8[1] & 0xffffffff) * uVar45);
      piVar27 = (int *)((ulong)piVar32 & 0xffffffff |
                       ((long)piVar38 - (long)piVar27) - uVar45 * uVar41 << 0x20);
      uVar31 = uVar45;
      if (piVar27 < piVar43) {
        piVar27 = (int *)((long)piVar27 + (long)local_1d8[1]);
        uVar31 = uVar45 - 1;
        if (piVar27 < piVar43 && local_1d8[1] <= piVar27) {
          uVar31 = uVar45 - 2;
          piVar27 = (int *)((long)piVar27 + (long)local_1d8[1]);
        }
      }
      piVar38 = (int *)(uVar31 | uVar36 << 0x20);
      piVar27 = (int *)((long)piVar27 - (long)piVar43);
      uVar33 = ((ulong)local_1d8[0] >> 0x20) * (uVar31 & 0xffffffff);
      uVar45 = (uVar31 & 0xffffffff) * ((ulong)local_1d8[0] & 0xffffffff);
      lVar30 = ((ulong)local_1d8[0] >> 0x20) * ((ulong)piVar38 >> 0x20);
      uVar36 = uVar33 + ((ulong)piVar38 >> 0x20) * ((ulong)local_1d8[0] & 0xffffffff) +
               (uVar45 >> 0x20);
      lVar40 = lVar30 + 0x100000000;
      if (uVar33 <= uVar36) {
        lVar40 = lVar30;
      }
      uVar45 = (uVar45 & 0xffffffff) + (uVar36 << 0x20);
      piVar43 = (int *)(lVar40 + (uVar36 >> 0x20));
LAB_00184340:
      do {
        if ((piVar43 <= piVar27) && (uVar45 == 0 || piVar43 != piVar27)) break;
        uVar36 = uVar45 - (long)local_1d8[0];
        piVar27 = (int *)((long)piVar27 + (long)local_1d8[1]);
        piVar38 = (int *)((long)piVar38 - 1);
        piVar43 = (int *)((long)piVar43 - (ulong)(uVar45 < uVar36));
        uVar45 = uVar36;
      } while (local_1d8[1] <= piVar27);
      piVar32 = (int *)-uVar45;
      piVar43 = (int *)((long)piVar27 + (-(ulong)(piVar32 != (int *)0x0) - (long)piVar43));
      if (iVar9 != 0) goto LAB_00184270;
      if (piVar38 == (int *)0x0) {
        local_3c0 = local_3c0 - 0x40;
        local_3b8[0] = (int *)0x0;
        goto LAB_0018424c;
      }
      local_3c0 = local_3c0 - LZCOUNT(piVar38);
      iVar11 = (int)LZCOUNT(piVar38);
      iVar9 = 0x40 - iVar11;
      if (iVar9 < 0x36) {
        local_3b8[0] = piVar38;
        goto LAB_0018424c;
      }
      iVar11 = iVar11 + 0x35;
      lVar40 = (long)(0x3f - iVar11);
      local_3b8[0] = (int *)((ulong)piVar38 >> ((ulong)(0x40 - iVar11) & 0x3f));
    }
LAB_001838d8:
    if (piVar43 != (int *)0x0 || piVar32 != (int *)0x0) {
      uVar34 = 1;
    }
LAB_001838ec:
    local_400 = local_3b8;
    auVar48 = FUN_001826c8(local_400,local_3c0 - 1,local_3f4,piVar38,lVar40,uVar34);
    return auVar48;
  }
  if (pwVar23 == pwVar16) {
LAB_00182f88:
    if (param_2 != (long *)0x0) {
      *param_2 = (long)param_1;
      return ZEXT816(0);
    }
    goto LAB_00182f04;
  }
  if (pwVar17 <= pwVar16) {
    uVar41 = 0;
    pwVar23 = pwVar17;
    if (pwVar16 <= pwVar17) goto LAB_001845f0;
    do {
      pwVar14 = pwVar23 + 1;
      if ((uint)(*pwVar23 + L'\xffffffd0') < 10) {
        uVar41 = uVar41 + 1;
      }
      pwVar23 = pwVar14;
    } while (pwVar14 < pwVar16);
    uVar36 = 0;
    uVar45 = uVar41;
LAB_00183498:
    if (param_2 != (long *)0x0) {
      *param_2 = (long)pwVar16;
    }
    goto LAB_00182e40;
  }
LAB_001845f0:
  if (param_2 != (long *)0x0) {
    *param_2 = (long)pwVar16;
  }
  goto joined_r0x00182e4c;
joined_r0x00183b14:
  if (lVar40 == 0) goto LAB_00183b38;
  if (*pwVar17 != L'0') {
    bVar8 = true;
    goto LAB_00183b38;
  }
  pwVar17 = pwVar17 + 1;
  lVar40 = lVar40 + -1;
  goto joined_r0x00183b14;
LAB_00183b38:
  lVar15 = 0x3f;
  uVar41 = local_3c0;
  goto LAB_00183a78;
}

