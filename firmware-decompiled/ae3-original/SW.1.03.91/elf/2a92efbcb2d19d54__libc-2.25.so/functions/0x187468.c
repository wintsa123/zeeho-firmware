// 功能：功能未能确认；可见对 __assert_fail、iswspace_l 的调用。
// rea decompile_all
// name: FUN_00187468
// address: 0x187468
// body: available
// range: 0x187468-0x189153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x188304 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x188ee8 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x188f20 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x188f40 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x188f60 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x188f80 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x188fa0 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x188fc0 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x188fe0 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x189000 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's Funct
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00187468(wchar_t *param_1,long *param_2,int param_3,__locale_t param_4)

{
  wchar_t *pwVar1;
  wchar_t wVar2;
  undefined *puVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int **ppiVar6;
  bool bVar7;
  int iVar8;
  wint_t wVar9;
  int iVar10;
  int iVar11;
  __locale_data *p_Var12;
  wchar_t *pwVar13;
  long lVar14;
  wchar_t *pwVar15;
  wchar_t *pwVar16;
  long lVar17;
  int **ppiVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  wchar_t *pwVar21;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  int *piVar29;
  ulong uVar30;
  uint uVar31;
  wchar_t wVar32;
  ulong uVar33;
  int **ppiVar34;
  int *piVar35;
  uint uVar36;
  long lVar37;
  ulong uVar38;
  int **ppiVar39;
  int *piVar40;
  wchar_t __wc;
  uint uVar41;
  ulong uVar42;
  char *pcVar43;
  long *plVar44;
  float fVar45;
  undefined1 auVar46 [16];
  ulong *local_100;
  long *local_f8;
  int **local_f0;
  int local_e4;
  int **local_d0;
  long local_b8;
  ulong local_b0;
  int *local_a8 [11];
  int *local_50 [10];
  
  p_Var12 = param_4->__locales[1];
  pcVar43 = (char *)0x0;
  wVar32 = L'\0';
  if (param_3 != 0) {
    pcVar43 = *(char **)(p_Var12 + 0x50);
    if ((byte)(*pcVar43 - 1U) < 0xfe) {
      wVar32 = *(wchar_t *)(p_Var12 + 0x60);
      if (wVar32 == L'\0') {
        pcVar43 = (char *)0x0;
      }
    }
    else {
      pcVar43 = (char *)0x0;
    }
  }
  wVar2 = *(wchar_t *)(p_Var12 + 0x58);
  if (wVar2 == L'\0') {
                    /* WARNING: Subroutine does not return */
    __assert_fail("decimal != L\'\\0\'","../stdlib/strtod_l.c",0x23d,"____wcstof_l_internal");
  }
  local_b0 = 0;
  pwVar16 = param_1 + -1;
  while( true ) {
    __wc = pwVar16[1];
    pwVar21 = pwVar16 + 1;
    iVar8 = iswspace_l(__wc,param_4);
    if (iVar8 == 0) break;
    pwVar16 = pwVar21;
  }
  if (__wc == L'-') {
    __wc = pwVar16[2];
    local_e4 = 1;
    pwVar21 = pwVar16 + 2;
LAB_001874f4:
    iVar8 = local_e4;
    if (__wc != wVar2) goto joined_r0x0018778c;
LAB_00187774:
    iVar8 = local_e4;
    if (9 < (uint)(pwVar21[1] + L'\xffffffd0')) goto joined_r0x0018778c;
  }
  else {
    local_e4 = 0;
    if (__wc != L'+') goto LAB_001874f4;
    __wc = pwVar16[2];
    pwVar21 = pwVar16 + 2;
    local_e4 = 0;
    iVar8 = 0;
    if (__wc == wVar2) goto LAB_00187774;
joined_r0x0018778c:
    local_e4 = iVar8;
    if (9 < (uint)(__wc + L'\xffffffd0')) {
      wVar9 = towlower_l(__wc,(__locale_t)&PTR_PTR_00246860);
      if (wVar9 == 0x69) {
        iVar8 = wcsncasecmp_l(pwVar21,L"inf",3,(__locale_t)&PTR_PTR_00246860);
        if (iVar8 == 0) {
          if (param_2 != (long *)0x0) {
            iVar8 = wcsncasecmp_l(pwVar21 + 3,L"inity",5,(__locale_t)&PTR_PTR_00246860);
            pwVar16 = pwVar21 + 8;
            if (iVar8 != 0) {
              pwVar16 = pwVar21 + 3;
            }
            *param_2 = (long)pwVar16;
          }
          uVar38 = 0x7f800000;
          if (local_e4 != 0) {
            uVar38 = 0xff800000;
          }
          auVar46._8_8_ = 0;
          auVar46._0_8_ = uVar38;
          return auVar46;
        }
      }
      else if ((wVar9 == 0x6e) &&
              (iVar8 = wcsncasecmp_l(pwVar21,L"nan",3,(__locale_t)&PTR_PTR_00246860), iVar8 == 0)) {
        auVar46 = ZEXT816(0x7fc00000);
        pwVar16 = pwVar21 + 3;
        if (pwVar21[3] == L'(') {
          auVar46 = FUN_001892e8(0x7fc00000,pwVar21 + 4,local_50,0x29);
          pwVar16 = local_50[0] + 1;
          if (*local_50[0] != 0x29) {
            pwVar16 = pwVar21 + 3;
          }
        }
        if (param_2 == (long *)0x0) {
          return auVar46;
        }
        *param_2 = (long)pwVar16;
        return auVar46;
      }
      goto LAB_001877b4;
    }
  }
  iVar8 = 10;
  if ((__wc == L'0') && (wVar9 = towlower_l(pwVar21[1],param_4), wVar9 == 0x78)) {
    __wc = pwVar21[2];
    pcVar43 = (char *)0x0;
    iVar8 = 0x10;
    pwVar21 = pwVar21 + 2;
  }
  pwVar16 = pwVar21;
  while ((__wc == L'0' || (__wc == wVar32 && wVar32 != L'\0'))) {
    pwVar16 = pwVar16 + 1;
    __wc = *pwVar16;
  }
  uVar31 = __wc + L'\xffffffd0';
  wVar9 = towlower_l(__wc,param_4);
  if ((uVar31 < 10) || (wVar9 - 0x61 < 6 && iVar8 == 0x10)) {
LAB_00187570:
    uVar38 = 0;
    pwVar13 = pwVar16;
    do {
      if ((uVar31 < 10) || ((iVar8 == 0x10 && (wVar9 = towlower_l(__wc,param_4), wVar9 - 0x61 < 6)))
         ) {
        uVar38 = uVar38 + 1;
      }
      else if (__wc != wVar32 || wVar32 == L'\0') goto code_r0x001875a0;
      pwVar13 = pwVar13 + 1;
      __wc = *pwVar13;
      uVar31 = __wc + L'\xffffffd0';
    } while( true );
  }
  if (__wc == wVar2) {
    if (((iVar8 != 0x10 || pwVar21 != pwVar16) || ((uint)(pwVar16[1] + L'\xffffffd0') < 10)) ||
       (wVar9 = towlower_l(pwVar16[1],param_4), wVar9 - 0x61 < 6)) goto LAB_00187570;
  }
  else if (iVar8 == 0x10) {
    if (wVar9 == 0x70 && pwVar21 != pwVar16) goto LAB_00187570;
  }
  else if (wVar9 == 0x65) goto LAB_00187570;
  pwVar13 = (wchar_t *)FUN_001422d8(pwVar21,pwVar16,wVar32,pcVar43);
  if (param_2 != (long *)0x0) {
    if ((pwVar21 == pwVar13) && (pwVar13 = pwVar16 + -1, iVar8 != 0x10)) {
      pwVar13 = param_1;
    }
    *param_2 = (long)pwVar13;
  }
joined_r0x0018767c:
  if (local_e4 != 0) {
    return ZEXT816(0x8000000080000000);
  }
LAB_00187734:
  return ZEXT816(0);
code_r0x001875a0:
  if ((pcVar43 == (char *)0x0 || pwVar13 <= pwVar21) ||
     (pwVar15 = (wchar_t *)FUN_001422d8(pwVar21,pwVar13,wVar32,pcVar43), pwVar13 == pwVar15)) {
    uVar33 = -(ulong)(uVar38 == 0);
    uVar42 = uVar38;
    if (__wc == wVar2) {
      __wc = pwVar13[1];
      pwVar13 = pwVar13 + 1;
      do {
        if (9 < (uint)(__wc + L'\xffffffd0')) {
          if (iVar8 != 0x10) {
            if ((long)uVar42 < 0) goto LAB_00188f24;
            wVar9 = towlower_l(__wc,param_4);
            goto LAB_00187840;
          }
          wVar9 = towlower_l(__wc,param_4);
          if (5 < wVar9 - 0x61) break;
        }
        bVar7 = __wc == L'0';
        pwVar13 = pwVar13 + 1;
        __wc = *pwVar13;
        uVar28 = uVar42 - uVar38;
        if (bVar7 || uVar33 != 0xffffffffffffffff) {
          uVar28 = uVar33;
        }
        uVar42 = uVar42 + 1;
        uVar33 = uVar28;
      } while( true );
    }
    if ((long)uVar42 < 0) {
LAB_00188f24:
                    /* WARNING: Subroutine does not return */
      __assert_fail("dig_no <= (uintmax_t) INTMAX_MAX","../stdlib/strtod_l.c",0x357,
                    "____wcstof_l_internal");
    }
    wVar9 = towlower_l(__wc,param_4);
    if (wVar9 == 0x70 && iVar8 == 0x10) {
      wVar32 = pwVar13[1];
joined_r0x00187854:
      if (wVar32 != L'-') {
        if (wVar32 == L'+') {
          uVar31 = pwVar13[2] + L'\xffffffd0';
          if (uVar31 < 10) {
            pwVar15 = pwVar13 + 2;
            if (iVar8 != 0x10) goto LAB_00187d00;
LAB_00187e64:
            if (uVar38 != 0) {
              if (uVar33 != 0 || 0x1fffffffffffffff < uVar38) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX / 4",
                              "../stdlib/strtod_l.c",0x37e,"____wcstof_l_internal");
              }
              uVar28 = (0x20 - uVar38) * 4 + 3;
              goto LAB_00187fec;
            }
            if (uVar33 == 0xffffffffffffffff) {
              bVar7 = false;
              uVar28 = 1;
              uVar30 = 0xd;
              goto LAB_001878d0;
            }
            if (0x1fffffffffffffdf < uVar33) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("lead_zero <= (uintmax_t) (INTMAX_MAX - MAX_EXP - 3) / 4",
                            "../stdlib/strtod_l.c",0x38a,"____wcstof_l_internal");
            }
            uVar28 = uVar33 * 4 + 0x83;
            goto LAB_00187d28;
          }
        }
        else {
          uVar31 = wVar32 + L'\xffffffd0';
          if (uVar31 < 10) {
            pwVar15 = pwVar13 + 1;
            if (iVar8 == 0x10) goto LAB_00187e64;
LAB_00187d00:
            if (uVar38 == 0) {
              if (uVar33 == 0xffffffffffffffff) {
                bVar7 = false;
                uVar28 = 9;
                uVar30 = 3;
                goto LAB_001878d0;
              }
              if (0x7fffffffffffffd8 < uVar33) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("lead_zero <= (uintmax_t) (INTMAX_MAX - MAX_10_EXP - 1)",
                              "../stdlib/strtod_l.c",0x3aa,"____wcstof_l_internal");
              }
              uVar28 = uVar33 + 0x27;
              goto LAB_00187d28;
            }
            if ((uVar33 == 0 && (long)uVar38 < 0) != (uVar33 != 0)) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX",
                            "../stdlib/strtod_l.c",0x39e,"____wcstof_l_internal");
            }
            uVar28 = 0x27 - uVar38;
LAB_00187fec:
            if ((long)uVar28 < 0) {
              uVar28 = 0;
            }
LAB_00187d28:
            bVar7 = false;
            uVar30 = uVar28 / 10;
            uVar28 = uVar28 % 10;
            goto LAB_001878d0;
          }
        }
        goto LAB_00187614;
      }
      pwVar15 = pwVar13 + 2;
      uVar31 = pwVar13[2] + L'\xffffffd0';
      if (9 < uVar31) goto LAB_00187614;
      if (iVar8 == 0x10) {
        if (0x1fffffffffffffda < uVar38) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("int_no <= (uintmax_t) (INTMAX_MAX + MIN_EXP - MANT_DIG) / 4",
                        "../stdlib/strtod_l.c",0x376,"____wcstof_l_internal");
        }
        uVar28 = uVar38 * 4 + 0x95;
      }
      else {
        if (0x7fffffffffffffc2 < uVar38) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("int_no <= (uintmax_t) (INTMAX_MAX + MIN_10_EXP - MANT_DIG)",
                        "../stdlib/strtod_l.c",0x396,"____wcstof_l_internal");
        }
        uVar28 = uVar38 + 0x3d;
      }
      bVar7 = true;
      uVar30 = uVar28 / 10;
      uVar28 = uVar28 % 10;
LAB_001878d0:
      do {
        if (((long)uVar30 < (long)local_b0) ||
           ((uVar26 = (ulong)uVar31, local_b0 == uVar30 && (uVar28 < uVar26)))) {
          if (uVar33 == 0xffffffffffffffff) {
            uVar38 = 0;
            if (local_e4 != 0) {
              uVar38 = 0x80000000;
            }
            goto LAB_00187910;
          }
          puVar3 = PTR_00246e40;
          lVar37 = tpidr_el0;
          *(undefined4 *)(puVar3 + lVar37) = 0x22;
          if (bVar7) {
            fVar45 = 1.1754944e-38;
            if (local_e4 != 0) {
              uVar38 = 0x80000000;
              goto LAB_00187910;
            }
          }
          else {
            if (local_e4 != 0) {
              uVar38 = 0xff800000;
              goto LAB_00187910;
            }
            fVar45 = 3.4028235e+38;
          }
          uVar38 = (ulong)(uint)(fVar45 * fVar45);
LAB_00187910:
          do {
            auVar5._8_8_ = 0;
            auVar5._0_8_ = uVar38;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = uVar38;
            pwVar15 = pwVar15 + 1;
          } while ((uint)(*pwVar15 + L'\xffffffd0') < 10);
          if (param_2 == (long *)0x0) {
            return auVar5;
          }
          *param_2 = (long)pwVar15;
          return auVar4;
        }
        pwVar15 = pwVar15 + 1;
        uVar31 = *pwVar15 + L'\xffffffd0';
        local_b0 = uVar26 + local_b0 * 10;
      } while (uVar31 < 10);
      uVar28 = -local_b0;
      if (!bVar7) {
        uVar28 = local_b0;
      }
      local_b0 = uVar28;
    }
    else {
LAB_00187840:
      if (wVar9 == 0x65 && iVar8 != 0x10) {
        wVar32 = pwVar13[1];
        goto joined_r0x00187854;
      }
LAB_00187614:
      pwVar15 = pwVar13;
    }
    if (uVar38 < uVar42) {
      pwVar21 = pwVar13;
      if (pwVar13[-1] == L'0') {
        do {
          pwVar13 = pwVar21 + -1;
          pwVar1 = pwVar21 + -2;
          uVar42 = uVar42 - 1;
          pwVar21 = pwVar13;
        } while (*pwVar1 == L'0');
        if (uVar42 < uVar38) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("dig_no >= int_no","../stdlib/strtod_l.c",0x3e9,"____wcstof_l_internal");
        }
        goto LAB_0018764c;
      }
    }
    else {
LAB_0018764c:
      if (uVar42 == 0 || uVar38 != uVar42) goto LAB_00187ce0;
      if ((long)local_b0 < 0) {
        pwVar13 = pwVar13 + -1;
        wVar32 = *pwVar13;
        lVar37 = 4;
        if (iVar8 != 0x10) {
          lVar37 = 1;
          goto LAB_00187da8;
        }
        do {
          iVar10 = iswxdigit_l(wVar32,param_4);
          bVar7 = iVar10 == 0;
          while( true ) {
            if (!bVar7) {
              if (*pwVar13 != L'0') goto LAB_00187660;
              uVar42 = uVar42 - 1;
              uVar38 = uVar38 - 1;
              local_b0 = lVar37 + local_b0;
              if (uVar42 == 0 || -1 < (long)local_b0) goto LAB_00187ce0;
            }
            pwVar13 = pwVar13 + -1;
            wVar32 = *pwVar13;
            if (iVar8 == 0x10) break;
LAB_00187da8:
            bVar7 = 9 < (uint)(wVar32 + L'\xffffffd0');
          }
        } while( true );
      }
    }
LAB_00187660:
    if (param_2 != (long *)0x0) {
      *param_2 = (long)pwVar15;
LAB_00187670:
      if (uVar42 == 0) goto joined_r0x0018767c;
    }
    if (uVar33 != 0) {
      wVar32 = *pwVar16;
      while (wVar2 != wVar32) {
        pwVar16 = pwVar16 + 1;
        wVar32 = *pwVar16;
      }
      pwVar16 = pwVar16 + uVar33 + 1;
      if (iVar8 == 0x10) {
        if (0x1fffffffffffffff < uVar33) goto LAB_00188fc4;
        uVar28 = local_b0 + 0x8000000000000000 >> 2;
        uVar30 = uVar33 << 2;
      }
      else {
        if ((long)uVar33 < 0) {
LAB_00188fc4:
                    /* WARNING: Subroutine does not return */
          __assert_fail("lead_zero <= (base == 16 ? (uintmax_t) INTMAX_MAX / 4 : (uintmax_t) INTMAX_MAX)"
                        ,"../stdlib/strtod_l.c",0x41c,"____wcstof_l_internal");
        }
        uVar28 = local_b0 + 0x8000000000000000;
        uVar30 = uVar33;
      }
      if (uVar28 < uVar33) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("lead_zero <= (base == 16 ? ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN) / 4 : ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN))"
                      ,"../stdlib/strtod_l.c",0x420,"____wcstof_l_internal");
      }
      uVar42 = uVar42 - uVar33;
      local_b0 = local_b0 - uVar30;
    }
    if (iVar8 == 0x10) {
      while( true ) {
        pwVar21 = pwVar16 + 1;
        iVar8 = iswxdigit_l(*pwVar16,param_4);
        if (iVar8 != 0) break;
        pwVar16 = pwVar21;
      }
      wVar32 = *pwVar16;
      if (wVar32 == L'0') {
        while( true ) {
          pwVar13 = pwVar21;
          wVar32 = *pwVar13;
          if (wVar32 != L'0') break;
          pwVar21 = pwVar13 + 1;
          pwVar16 = pwVar13;
        }
        pwVar21 = pwVar16 + 2;
      }
      uVar31 = wVar32 + L'\xffffffd0';
      if (9 < uVar31) {
        wVar9 = towlower_l(wVar32,param_4);
        uVar31 = wVar9 - 0x57;
      }
      iVar8 = *(int *)(&DAT_00217130 + (ulong)uVar31 * 4);
      if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("bits != 0","../stdlib/strtod_l.c",0x438,"____wcstof_l_internal");
      }
      iVar10 = 0x17 - iVar8;
      local_a8[0] = (int *)((ulong)uVar31 << ((ulong)(0x18 - iVar8) & 0x3f));
      if ((long)local_b0 < 0) {
        lVar37 = -0x8000000000000000 - (long)iVar8;
      }
      else {
        lVar37 = (0x7fffffffffffffff - local_b0) - (long)iVar8;
        lVar27 = lVar37 + 1;
        lVar37 = lVar37 + 4;
        if (-1 < lVar27) {
          lVar37 = lVar27;
        }
      }
      if ((ulong)(lVar37 >> 2) < uVar38) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("int_no <= (uintmax_t) (exponent < 0 ? (INTMAX_MAX - bits + 1) / 4 : (INTMAX_MAX - exponent - bits + 1) / 4)"
                      ,"../stdlib/strtod_l.c",0x44d,"____wcstof_l_internal");
      }
      lVar37 = uVar42 - 1;
      local_b0 = (long)(iVar8 + -1) + (uVar38 - 1) * 4 + local_b0;
      while (lVar37 != 0) {
        iVar8 = iswxdigit_l(*pwVar21,param_4);
        pwVar16 = pwVar21 + 1;
        if (iVar8 == 0) {
          pwVar16 = pwVar21 + 2;
          pwVar21 = pwVar21 + 1;
        }
        uVar31 = *pwVar21 + L'\xffffffd0';
        if (9 < uVar31) {
          wVar9 = towlower_l(*pwVar21,param_4);
          uVar31 = wVar9 - 0x57;
        }
        lVar37 = lVar37 + -1;
        if (iVar10 < 3) {
          local_a8[0] = (int *)((ulong)(uVar31 >> ((ulong)(3 - iVar10) & 0x3f)) | (ulong)local_a8[0]
                               );
          piVar29 = (int *)((ulong)uVar31 << ((ulong)(iVar10 + 0x3d) & 0x3f));
          bVar7 = false;
          goto joined_r0x00188324;
        }
        uVar41 = iVar10 - 3;
        iVar10 = iVar10 + -4;
        local_a8[0] = (int *)((ulong)uVar31 << ((ulong)uVar41 & 0x3f) | (ulong)local_a8[0]);
        pwVar21 = pwVar16;
      }
      bVar7 = false;
      lVar37 = 0;
      piVar29 = (int *)0x0;
      uVar38 = local_b0;
LAB_00188288:
      auVar46 = FUN_00186f18(local_a8,uVar38,local_e4,piVar29,lVar37,bVar7);
      return auVar46;
    }
    if ((long)local_b0 < 0) {
      uVar33 = -uVar38;
      if ((long)-uVar38 < (long)local_b0) {
        uVar33 = local_b0;
      }
    }
    else {
      uVar33 = uVar42 - uVar38;
      if ((long)local_b0 < (long)(uVar42 - uVar38)) {
        uVar33 = local_b0;
      }
    }
    local_b0 = local_b0 - uVar33;
    uVar33 = uVar33 + uVar38;
    if ((long)(0x27 - uVar33) < (long)local_b0) {
LAB_00188964:
      puVar3 = PTR_00246e40;
      lVar37 = tpidr_el0;
      *(undefined4 *)(puVar3 + lVar37) = 0x22;
      if (local_e4 == 0) {
        return ZEXT816(0x7f800000);
      }
      return ZEXT816(0xff800000);
    }
    if ((long)local_b0 < -0x2d) {
      puVar3 = PTR_00246e40;
      lVar37 = tpidr_el0;
      *(undefined4 *)(puVar3 + lVar37) = 0x22;
      if (local_e4 == 0) {
        return ZEXT816(0);
      }
      return ZEXT816(0x80000000);
    }
    if (uVar33 == 0) {
      if ((uVar42 == 0) || (0x2d < local_b0 + 0x2d)) {
LAB_00188fa4:
                    /* WARNING: Subroutine does not return */
        __assert_fail("dig_no > int_no && exponent <= 0 && exponent >= MIN_10_EXP - (DIG + 2)",
                      "../stdlib/strtod_l.c",0x53c,"____wcstof_l_internal");
      }
      if (*pwVar16 == L'0') {
LAB_00188ecc:
                    /* WARNING: Subroutine does not return */
        __assert_fail("int_no == 0 && *startp != L_(\'0\')","../stdlib/strtod_l.c",0x54c,
                      "____wcstof_l_internal");
      }
      iVar11 = (int)local_b0;
      iVar10 = (int)(((1 - local_b0) * 10) / 3) + 0x19;
      if (0x97 < iVar10) {
        iVar10 = 0x97;
      }
      iVar10 = iVar10 + iVar11;
      if (iVar10 < 1) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("need_frac_digits > 0","../stdlib/strtod_l.c",0x561,"____wcstof_l_internal");
      }
      iVar8 = 0;
      local_f0 = (int **)0x0;
    }
    else {
      ppiVar34 = local_a8 + 1;
      pwVar16 = (wchar_t *)FUN_001871c0(pwVar16,uVar33 & 0xffffffff,ppiVar34,&local_b8);
      if (0 < (long)local_b0) {
        plVar44 = &DAT_002125b0;
        iVar8 = 1;
        ppiVar18 = ppiVar34;
        lVar37 = local_b8;
        ppiVar39 = local_50;
        do {
          uVar28 = (ulong)iVar8;
          uVar38 = uVar28 & local_b0;
          ppiVar6 = ppiVar18;
          while (ppiVar18 = ppiVar6, uVar38 != 0) {
            local_b0 = uVar28 ^ local_b0;
            lVar27 = plVar44[1] + -1;
            if (lVar37 < lVar27) {
              lVar37 = FUN_001410c8(ppiVar39,&DAT_00212718 + (*plVar44 + 1) * 8,lVar27,ppiVar18,
                                    lVar37);
            }
            else {
              lVar37 = FUN_001410c8(ppiVar39,ppiVar18,lVar37,&DAT_00212718 + (*plVar44 + 1) * 8,
                                    lVar27);
            }
            local_b8 = lVar27 + local_b8;
            if (lVar37 == 0) {
              local_b8 = local_b8 + -1;
            }
            lVar27 = local_b8;
            iVar8 = iVar8 << 1;
            plVar44 = plVar44 + 3;
            if (local_b0 == 0) {
              if (ppiVar39 == local_50) {
                memcpy(ppiVar34,ppiVar39,local_b8 << 3);
              }
              goto LAB_00188894;
            }
            uVar28 = (ulong)iVar8;
            ppiVar6 = ppiVar39;
            lVar37 = local_b8;
            ppiVar39 = ppiVar18;
            uVar38 = uVar28 & local_b0;
          }
          iVar8 = iVar8 << 1;
          plVar44 = plVar44 + 3;
        } while( true );
      }
      lVar27 = local_b8;
LAB_00188894:
      iVar8 = (int)lVar27 * 0x40 - (int)LZCOUNT(ppiVar34[lVar27 + -1]);
      if (0x80 < iVar8) goto LAB_00188964;
      if (0x18 < iVar8) {
        uVar31 = iVar8 - 0x18U & 0x3f;
        iVar10 = (int)(iVar8 - 0x18U) >> 6;
        lVar14 = (long)iVar10;
        piVar35 = ppiVar34[lVar14];
        if (uVar31 == 0) {
          lVar14 = lVar14 + -1;
          lVar37 = 0x3f;
          piVar29 = ppiVar34[lVar14];
          local_a8[0] = piVar35;
        }
        else {
          local_a8[0] = (int *)((ulong)piVar35 >> uVar31);
          lVar37 = (long)(int)uVar31 + -1;
          piVar29 = piVar35;
          if (lVar14 < lVar27 + -1) {
            local_a8[0] = (int *)((long)ppiVar34[iVar10 + 1] << ((ulong)(0x40 - uVar31) & 0x3f) |
                                 (ulong)local_a8[0]);
          }
        }
        iVar10 = 0;
        if (local_a8[1] == (int *)0x0) {
          lVar27 = 1;
          do {
            iVar10 = (int)lVar27;
            lVar27 = lVar27 + 1;
          } while (local_a8[lVar27] == (int *)0x0);
        }
        bVar7 = true;
        uVar38 = (long)(iVar8 + -1);
        if (uVar42 <= uVar33) {
          bVar7 = iVar10 < lVar14;
        }
        goto LAB_00188288;
      }
      if (uVar42 == uVar33) {
        uVar41 = iVar8 - 1;
        uVar31 = uVar41 & 0x3f;
        if (-1 < (int)-uVar41) {
          uVar31 = -(-uVar41 & 0x3f);
        }
        ppiVar18 = local_a8 + (1 - lVar27);
        if (uVar31 == 0x17) {
          memcpy(ppiVar18,ppiVar34,lVar27 << 3);
          if (0 < 1 - lVar27) {
            local_a8[0] = (int *)0x0;
          }
        }
        else {
          FUN_00140da8(ppiVar18,ppiVar34,lVar27,0x17 - uVar31);
          if (0 < 1 - local_b8) {
            local_a8[0] = (int *)0x0;
          }
        }
        auVar46 = FUN_00186f18(local_a8,(long)(int)uVar41,local_e4,0,0,0);
        return auVar46;
      }
      memcpy(local_a8,ppiVar34,lVar27 << 3);
      if ((uVar42 <= uVar33) || (0x2d < local_b0 + 0x2d)) goto LAB_00188fa4;
      if (iVar8 < 1) goto LAB_00188ecc;
      if (local_b0 != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("int_no > 0 && exponent == 0","../stdlib/strtod_l.c",0x546,
                      "____wcstof_l_internal");
      }
      local_f0 = (int **)(long)iVar8;
      iVar10 = 0x19 - iVar8;
      iVar11 = 0;
    }
    local_f8 = &local_b8;
    local_100 = &local_b0;
    ppiVar34 = local_a8 + 1;
    lVar37 = (long)((int)uVar42 - (int)uVar33);
    if ((long)iVar10 <= (long)(uVar42 - uVar33)) {
      lVar37 = (long)iVar10;
    }
    uVar38 = uVar33 + lVar37;
    uVar28 = uVar42;
    if ((long)uVar38 < (long)uVar42) {
      uVar28 = uVar38;
    }
    uVar31 = (uint)((long)uVar38 < (long)uVar42);
    iVar10 = (int)uVar28 - (int)uVar33;
    uVar41 = iVar10 - iVar11;
    plVar44 = &DAT_002125b8;
    uVar36 = 1;
    lVar37 = 0;
    ppiVar18 = local_50;
    local_d0 = ppiVar34;
    do {
      lVar27 = lVar37;
      ppiVar39 = ppiVar18;
      if ((uVar36 & uVar41) != 0) {
        uVar41 = uVar41 ^ uVar36;
        lVar27 = *plVar44 + -1;
        if (lVar37 == 0) {
          memcpy(ppiVar18,&DAT_00212718 + (plVar44[-1] + 1) * 8,lVar27 * 8);
        }
        else {
          lVar14 = FUN_001410c8(local_d0,&DAT_00212718 + (plVar44[-1] + 1) * 8,lVar27,ppiVar18,
                                lVar37);
          lVar27 = lVar37 + *plVar44 + -1;
          ppiVar39 = local_d0;
          local_d0 = ppiVar18;
          if (lVar14 == 0) {
            lVar27 = lVar27 + -1;
          }
        }
      }
      uVar36 = uVar36 << 1;
      plVar44 = plVar44 + 3;
      lVar37 = lVar27;
      ppiVar18 = ppiVar39;
    } while (uVar41 != 0);
    if (ppiVar39 == ppiVar34) {
      memcpy(local_50,ppiVar34,lVar27 << 3);
    }
    lVar37 = lVar27 + -1;
    FUN_001871c0(pwVar16,iVar10,ppiVar34,local_f8,local_100);
    lVar14 = LZCOUNT(local_50[lVar37]);
    if (lVar14 != 0) {
      FUN_00140da8(local_50,local_50,lVar27,lVar14);
      piVar29 = (int *)FUN_00140da8(ppiVar34,ppiVar34,local_b8,lVar14);
      if (piVar29 != (int *)0x0) {
        ppiVar34[local_b8] = piVar29;
        local_b8 = local_b8 + 1;
      }
    }
    local_b0 = (ulong)local_f0;
    if (lVar27 == 1) {
      if (local_50[0] <= local_a8[1] || local_b8 != 1) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("numsize == 1 && n < d","../stdlib/strtod_l.c",0x5c5,"____wcstof_l_internal");
      }
      uVar38 = (ulong)local_50[0] >> 0x20;
      piVar29 = local_a8[1];
      while( true ) {
        while( true ) {
          uVar42 = 0;
          if (uVar38 != 0) {
            uVar42 = (ulong)piVar29 / uVar38;
          }
          piVar35 = (int *)(uVar42 * ((ulong)local_50[0] & 0xffffffff));
          piVar29 = (int *)((long)piVar29 - uVar42 * uVar38 << 0x20);
          uVar33 = uVar42;
          if (piVar29 < piVar35) {
            piVar29 = (int *)((long)piVar29 + (long)local_50[0]);
            uVar33 = uVar42 - 1;
            if ((local_50[0] <= piVar29 && piVar29 <= piVar35) &&
                (piVar29 < local_50[0] || piVar35 != piVar29)) {
              uVar33 = uVar42 - 2;
              piVar29 = (int *)((long)piVar29 + (long)local_50[0]);
            }
          }
          uVar42 = 0;
          if (uVar38 != 0) {
            uVar42 = (ulong)((long)piVar29 - (long)piVar35) / uVar38;
          }
          piVar40 = (int *)(uVar42 * ((ulong)local_50[0] & 0xffffffff));
          piVar29 = (int *)(((long)piVar29 - (long)piVar35) - uVar42 * uVar38 << 0x20);
          uVar28 = uVar42;
          if (piVar29 < piVar40) {
            piVar29 = (int *)((long)piVar29 + (long)local_50[0]);
            uVar28 = uVar42 - 1;
            if ((local_50[0] <= piVar29 && piVar29 <= piVar40) &&
                (piVar29 < local_50[0] || piVar40 != piVar29)) {
              uVar28 = uVar42 - 2;
              piVar29 = (int *)((long)piVar29 + (long)local_50[0]);
            }
          }
          piVar29 = (int *)((long)piVar29 - (long)piVar40);
          piVar35 = (int *)(uVar28 | uVar33 << 0x20);
          if (iVar8 != 0) {
            iVar10 = 0x18 - iVar8;
            if (iVar10 != 0) {
              FUN_00140da8(local_a8,local_a8,1,iVar10);
              local_a8[0] = (int *)((ulong)local_a8[0] |
                                   (ulong)piVar35 >> ((ulong)(0x40 - iVar10) & 0x3f));
            }
            goto LAB_00188808;
          }
          if (piVar35 != (int *)0x0) break;
          local_b0 = local_b0 - 0x40;
          local_a8[0] = (int *)0x0;
        }
        local_b0 = local_b0 - LZCOUNT(piVar35);
        iVar10 = (int)LZCOUNT(piVar35);
        iVar8 = 0x40 - iVar10;
        if (0x18 < iVar8) break;
        local_a8[0] = piVar35;
      }
      iVar10 = iVar10 + 0x18;
      local_a8[0] = (int *)((ulong)piVar35 >> ((ulong)(0x40 - iVar10) & 0x3f));
LAB_00188808:
      if (piVar29 != (int *)0x0) {
        uVar31 = 1;
      }
      lVar37 = (long)(0x3f - iVar10);
      goto LAB_001880fc;
    }
    if (lVar27 != 2) {
      piVar29 = local_50[lVar37];
      piVar35 = local_50[lVar27 + -2];
      iVar10 = FUN_00140460(ppiVar34,local_50 + (lVar27 - local_b8));
      if (0 < iVar10) {
        ppiVar34[local_b8] = (int *)0x0;
        local_b8 = local_b8 + 1;
      }
      uVar41 = (uint)lVar27;
      if (local_b8 < lVar27) {
        lVar14 = lVar27 - local_b8;
        if (iVar8 == 0) {
          iVar10 = 0;
          local_b0 = local_b0 + lVar14 * -0x40;
        }
        else {
          iVar10 = 0x18 - iVar8;
          if (iVar10 != 0) {
            FUN_00140da8(local_a8,local_a8,1,iVar10);
          }
          iVar8 = iVar8 + (int)lVar14 * 0x40;
        }
        iVar11 = (int)local_b8;
        if (0 < iVar11) {
          lVar17 = (long)(int)(iVar11 - 1U);
          ppiVar18 = ppiVar34 + lVar17;
          do {
            ppiVar18[(lVar14 + iVar11) - lVar17] = *ppiVar18;
            ppiVar18 = ppiVar18 + -1;
          } while (local_a8 + (lVar17 - (ulong)(iVar11 - 1U)) != ppiVar18);
        }
        lVar17 = 0;
        do {
          ppiVar34[lVar17] = (int *)0x0;
          lVar17 = lVar17 + 1;
        } while (lVar17 != lVar14 + 1);
        piVar40 = ppiVar34[lVar27];
        local_50[lVar27] = (int *)0x0;
        if (0x18 < iVar8) {
          piVar24 = (int *)0x0;
          goto LAB_00188650;
        }
      }
      else {
        if (lVar27 != local_b8) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("numsize == densize","../stdlib/strtod_l.c",0x698,"____wcstof_l_internal");
        }
        if (0 < (int)uVar41) {
          uVar36 = uVar41 - 1;
          uVar38 = -(ulong)(uVar36 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar36 << 3;
          puVar19 = (undefined8 *)((long)ppiVar34 + uVar38);
          do {
            puVar20 = puVar19 + -1;
            puVar19[1] = *puVar19;
            puVar19 = puVar20;
          } while ((undefined8 *)((long)local_a8 + uVar38 + (ulong)uVar36 * -8) != puVar20);
        }
        local_a8[1] = (int *)0x0;
        local_50[lVar27] = (int *)0x0;
        piVar40 = ppiVar34[lVar27];
        iVar10 = 0;
      }
      local_f0 = local_a8;
      uVar38 = (ulong)piVar29 >> 0x20;
      lVar14 = (long)(int)(uVar41 - 2);
LAB_00188490:
      do {
        piVar24 = (int *)0xffffffffffffffff;
        if (piVar29 != piVar40) {
          uVar42 = 0;
          if (uVar38 != 0) {
            uVar42 = (ulong)piVar40 / uVar38;
          }
          piVar24 = (int *)(((ulong)piVar29 & 0xffffffff) * uVar42);
          piVar40 = (int *)((ulong)ppiVar34[lVar37] >> 0x20 |
                           (long)piVar40 - uVar42 * uVar38 << 0x20);
          if (piVar40 < piVar24) {
            piVar40 = (int *)((long)piVar40 + (long)piVar29);
            if ((piVar40 < piVar29 || piVar24 < piVar40) || piVar29 <= piVar40 && piVar24 == piVar40
               ) {
              uVar42 = uVar42 - 1;
            }
            else {
              uVar42 = uVar42 - 2;
              piVar40 = (int *)((long)piVar40 + (long)piVar29);
            }
          }
          uVar33 = 0;
          if (uVar38 != 0) {
            uVar33 = (ulong)((long)piVar40 - (long)piVar24) / uVar38;
          }
          piVar22 = (int *)(((ulong)piVar29 & 0xffffffff) * uVar33);
          piVar40 = (int *)((ulong)ppiVar34[lVar37] & 0xffffffff |
                           ((long)piVar40 - (long)piVar24) - uVar33 * uVar38 << 0x20);
          if (piVar40 < piVar22) {
            piVar40 = (int *)((long)piVar40 + (long)piVar29);
            if (piVar40 < piVar22 && piVar29 <= piVar40) {
              uVar33 = uVar33 - 2;
              piVar40 = (int *)((long)piVar40 + (long)piVar29);
            }
            else {
              uVar33 = uVar33 - 1;
            }
          }
          piVar24 = (int *)(uVar33 | uVar42 << 0x20);
          piVar40 = (int *)((long)piVar40 - (long)piVar22);
          uVar28 = ((ulong)piVar35 >> 0x20) * (uVar33 & 0xffffffff);
          uVar33 = ((ulong)piVar35 & 0xffffffff) * (uVar33 & 0xffffffff);
          lVar25 = ((ulong)piVar35 >> 0x20) * ((ulong)piVar24 >> 0x20);
          uVar42 = uVar28 + ((ulong)piVar24 >> 0x20) * ((ulong)piVar35 & 0xffffffff) +
                   (uVar33 >> 0x20);
          lVar17 = lVar25 + 0x100000000;
          if (uVar28 <= uVar42) {
            lVar17 = lVar25;
          }
          piVar22 = (int *)(lVar17 + (uVar42 >> 0x20));
          for (piVar23 = (int *)((uVar33 & 0xffffffff) + (uVar42 << 0x20));
              (piVar40 < piVar22 || ((piVar22 == piVar40 && (ppiVar34[lVar27 + -2] < piVar23))));
              piVar23 = (int *)((long)piVar23 - (long)piVar35)) {
            piVar40 = (int *)((long)piVar40 + (long)piVar29);
            piVar24 = (int *)((long)piVar24 - 1);
            if (piVar40 < piVar29) break;
            piVar22 = (int *)((long)piVar22 - (ulong)(piVar23 < piVar35));
          }
        }
        piVar40 = (int *)FUN_00141e30(ppiVar34,local_50,lVar27 + 1,piVar24);
        if (ppiVar34[lVar27] != piVar40) {
          lVar17 = FUN_00140388(ppiVar34,ppiVar34,local_50,lVar27);
          if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("cy != 0","../stdlib/strtod_l.c",0x6c2,"____wcstof_l_internal");
          }
          piVar24 = (int *)((long)piVar24 - 1);
        }
        piVar40 = ppiVar34[lVar37];
        ppiVar34[lVar27] = piVar40;
        ppiVar18 = ppiVar34 + lVar14;
        if (0 < (int)(uVar41 - 1)) {
          do {
            ppiVar18[(int)(uVar41 - 1) - lVar14] = *ppiVar18;
            ppiVar18 = ppiVar18 + -1;
          } while (local_f0 + (lVar14 - (ulong)(uVar41 - 2)) != ppiVar18);
        }
        local_a8[1] = (int *)0x0;
        if (iVar8 == 0) {
          if (piVar24 == (int *)0x0) {
            local_b0 = local_b0 - 0x40;
            local_a8[0] = (int *)0x0;
            goto LAB_00188490;
          }
          local_b0 = local_b0 - LZCOUNT(piVar24);
          iVar11 = (int)LZCOUNT(piVar24);
          iVar8 = 0x40 - iVar11;
          if (0x18 < iVar8) {
            iVar10 = iVar11 + 0x18;
            local_a8[0] = (int *)((ulong)piVar24 >> ((ulong)(0x40 - iVar10) & 0x3f));
            break;
          }
          local_a8[0] = piVar24;
        }
        else {
          iVar11 = iVar8 + 0x40;
          if (iVar8 < -0x27) {
            iVar8 = iVar11;
            local_a8[0] = piVar24;
          }
          else {
            iVar10 = 0x18 - iVar8;
            iVar8 = iVar11;
            if (iVar10 != 0) {
              FUN_00140da8(local_f0,local_f0,1,iVar10);
              local_a8[0] = (int *)((ulong)local_a8[0] |
                                   (ulong)piVar24 >> ((ulong)(0x40 - iVar10) & 0x3f));
            }
          }
        }
      } while (iVar8 < 0x19);
LAB_00188650:
      local_f0 = local_a8;
      if ((-1 < (int)uVar41) && (ppiVar34[(int)uVar41] == (int *)0x0)) {
        lVar37 = (long)(int)(uVar41 - 1);
        do {
          uVar41 = (uint)lVar37;
          if (uVar41 == 0xffffffff) break;
          lVar27 = lVar37 + 1;
          lVar37 = lVar37 + -1;
        } while (local_a8[lVar27] == (int *)0x0);
      }
      auVar46 = FUN_00186f18(local_f0,local_b0 - 1,local_e4,piVar24,(long)(0x3f - iVar10),
                             uVar31 | ~uVar41 >> 0x1f);
      return auVar46;
    }
    piVar29 = local_a8[1];
    if (local_b8 < 2) {
      if (local_50[1] <= local_a8[1]) {
        piVar40 = (int *)0x0;
        goto LAB_00188a3c;
      }
      if (iVar8 == 0) {
        local_b0 = (long)local_f0 - 0x40;
        piVar29 = (int *)0x0;
        piVar40 = local_a8[1];
        goto LAB_00188a3c;
      }
      if (0x18 - iVar8 != 0) {
        FUN_00140da8(local_a8,local_a8,1,0x18 - iVar8);
      }
      piVar35 = (int *)0x0;
      lVar37 = (long)(iVar8 + 0x27);
      piVar29 = (int *)0x0;
      piVar40 = local_a8[1];
    }
    else {
      piVar40 = local_a8[2];
LAB_00188a3c:
      uVar38 = (ulong)local_50[1] >> 0x20;
LAB_00188a58:
      if (piVar40 == local_50[1]) {
        piVar24 = (int *)((long)piVar29 + (long)piVar40);
        if (piVar40 <= piVar24) {
          piVar35 = (int *)0xffffffffffffffff;
          piVar40 = (int *)((long)local_50[0] - (ulong)(local_50[0] != (int *)0x0));
          uVar42 = -(long)local_50[0];
          goto LAB_00188b50;
        }
        piVar40 = (int *)((long)piVar24 - (long)local_50[0]);
        piVar29 = local_50[0];
        if (iVar8 == 0) {
          lVar37 = 0x27;
          local_a8[0] = (int *)0xffffff;
          piVar35 = (int *)0xffffffffffffffff;
        }
        else {
          piVar35 = (int *)0xffffffffffffffff;
LAB_00188a7c:
          iVar8 = 0x18 - iVar8;
          if (iVar8 != 0) {
            FUN_00140da8(local_a8,local_a8,1,iVar8);
            local_a8[0] = (int *)((ulong)local_a8[0] |
                                 (ulong)piVar35 >> ((ulong)(0x40 - iVar8) & 0x3f));
          }
          lVar37 = (long)(0x3f - iVar8);
        }
        goto LAB_001880e8;
      }
      uVar42 = 0;
      if (uVar38 != 0) {
        uVar42 = (ulong)piVar40 / uVar38;
      }
      piVar24 = (int *)(((ulong)local_50[1] & 0xffffffff) * uVar42);
      piVar35 = (int *)((ulong)piVar29 >> 0x20 | (long)piVar40 - uVar42 * uVar38 << 0x20);
      uVar33 = uVar42;
      if (piVar35 < piVar24) {
        piVar35 = (int *)((long)piVar35 + (long)local_50[1]);
        uVar33 = uVar42 - 1;
        if (piVar35 < piVar24 && local_50[1] <= piVar35) {
          uVar33 = uVar42 - 2;
          piVar35 = (int *)((long)piVar35 + (long)local_50[1]);
        }
      }
      uVar42 = 0;
      if (uVar38 != 0) {
        uVar42 = (ulong)((long)piVar35 - (long)piVar24) / uVar38;
      }
      piVar40 = (int *)(((ulong)local_50[1] & 0xffffffff) * uVar42);
      piVar24 = (int *)((ulong)piVar29 & 0xffffffff |
                       ((long)piVar35 - (long)piVar24) - uVar42 * uVar38 << 0x20);
      uVar28 = uVar42;
      if (piVar24 < piVar40) {
        piVar24 = (int *)((long)piVar24 + (long)local_50[1]);
        uVar28 = uVar42 - 1;
        if (piVar24 < piVar40 && local_50[1] <= piVar24) {
          uVar28 = uVar42 - 2;
          piVar24 = (int *)((long)piVar24 + (long)local_50[1]);
        }
      }
      piVar35 = (int *)(uVar28 | uVar33 << 0x20);
      piVar24 = (int *)((long)piVar24 - (long)piVar40);
      uVar30 = ((ulong)local_50[0] >> 0x20) * (uVar28 & 0xffffffff);
      uVar42 = (uVar28 & 0xffffffff) * ((ulong)local_50[0] & 0xffffffff);
      lVar27 = ((ulong)local_50[0] >> 0x20) * ((ulong)piVar35 >> 0x20);
      uVar33 = uVar30 + ((ulong)piVar35 >> 0x20) * ((ulong)local_50[0] & 0xffffffff) +
               (uVar42 >> 0x20);
      lVar37 = lVar27 + 0x100000000;
      if (uVar30 <= uVar33) {
        lVar37 = lVar27;
      }
      uVar42 = (uVar42 & 0xffffffff) + (uVar33 << 0x20);
      piVar40 = (int *)(lVar37 + (uVar33 >> 0x20));
LAB_00188b50:
      do {
        if ((piVar40 <= piVar24) && (uVar42 == 0 || piVar40 != piVar24)) break;
        uVar33 = uVar42 - (long)local_50[0];
        piVar24 = (int *)((long)piVar24 + (long)local_50[1]);
        piVar35 = (int *)((long)piVar35 - 1);
        piVar40 = (int *)((long)piVar40 - (ulong)(uVar42 < uVar33));
        uVar42 = uVar33;
      } while (local_50[1] <= piVar24);
      piVar29 = (int *)-uVar42;
      piVar40 = (int *)((long)piVar24 + (-(ulong)(piVar29 != (int *)0x0) - (long)piVar40));
      if (iVar8 != 0) goto LAB_00188a7c;
      if (piVar35 == (int *)0x0) {
        local_b0 = local_b0 - 0x40;
        local_a8[0] = (int *)0x0;
        goto LAB_00188a58;
      }
      local_b0 = local_b0 - LZCOUNT(piVar35);
      iVar10 = (int)LZCOUNT(piVar35);
      iVar8 = 0x40 - iVar10;
      if (iVar8 < 0x19) {
        local_a8[0] = piVar35;
        goto LAB_00188a58;
      }
      iVar10 = iVar10 + 0x18;
      lVar37 = (long)(0x3f - iVar10);
      local_a8[0] = (int *)((ulong)piVar35 >> ((ulong)(0x40 - iVar10) & 0x3f));
    }
LAB_001880e8:
    if (piVar40 != (int *)0x0 || piVar29 != (int *)0x0) {
      uVar31 = 1;
    }
LAB_001880fc:
    local_f0 = local_a8;
    auVar46 = FUN_00186f18(local_f0,local_b0 - 1,local_e4,piVar35,lVar37,uVar31);
    return auVar46;
  }
  if (pwVar21 == pwVar15) {
LAB_001877b4:
    if (param_2 != (long *)0x0) {
      *param_2 = (long)param_1;
      return ZEXT816(0);
    }
    goto LAB_00187734;
  }
  if (pwVar16 <= pwVar15) {
    uVar38 = 0;
    pwVar21 = pwVar16;
    if (pwVar15 <= pwVar16) goto LAB_00188dc8;
    do {
      pwVar13 = pwVar21 + 1;
      if ((uint)(*pwVar21 + L'\xffffffd0') < 10) {
        uVar38 = uVar38 + 1;
      }
      pwVar21 = pwVar13;
    } while (pwVar13 < pwVar15);
    uVar33 = 0;
    uVar42 = uVar38;
LAB_00187ce0:
    if (param_2 != (long *)0x0) {
      *param_2 = (long)pwVar15;
    }
    goto LAB_00187670;
  }
LAB_00188dc8:
  if (param_2 != (long *)0x0) {
    *param_2 = (long)pwVar15;
  }
  goto joined_r0x0018767c;
joined_r0x00188324:
  if (lVar37 == 0) goto LAB_00188348;
  if (*pwVar16 != L'0') {
    bVar7 = true;
    goto LAB_00188348;
  }
  pwVar16 = pwVar16 + 1;
  lVar37 = lVar37 + -1;
  goto joined_r0x00188324;
LAB_00188348:
  lVar37 = 0x3f;
  uVar38 = local_b0;
  goto LAB_00188288;
}

