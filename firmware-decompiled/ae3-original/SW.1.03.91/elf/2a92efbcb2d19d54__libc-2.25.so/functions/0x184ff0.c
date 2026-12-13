// 功能：功能未能确认；可见对 __assert_fail、iswspace_l 的调用。
// rea decompile_all
// name: FUN_00184ff0
// address: 0x184ff0
// body: available
// range: 0x184ff0-0x186f07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x185f00 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x186c2c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x186c58 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x186cb4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x186cd4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x186cf4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x186d14 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x186d34 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x186d54 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x186d74 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's Funct
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00184ff0(wchar_t *param_1,long *param_2,int param_3,__locale_t param_4)

{
  wchar_t *pwVar1;
  undefined1 (*pauVar2) [16];
  wchar_t wVar3;
  uint uVar4;
  undefined *puVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  wint_t wVar9;
  int iVar10;
  __locale_data *p_Var11;
  long lVar12;
  wchar_t *pwVar13;
  wchar_t *pwVar14;
  wchar_t *pwVar15;
  long lVar16;
  int **ppiVar17;
  undefined8 *puVar18;
  ulong uVar19;
  wchar_t *pwVar20;
  int *piVar21;
  int *piVar22;
  undefined8 *puVar23;
  int *piVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  int *piVar29;
  ulong uVar30;
  uint uVar31;
  int *piVar32;
  int iVar33;
  ulong uVar34;
  int **ppiVar35;
  long lVar36;
  int *piVar37;
  wchar_t wVar38;
  int **ppiVar39;
  uint uVar40;
  ulong uVar41;
  wchar_t __wc;
  int **ppiVar42;
  uint uVar43;
  ulong uVar44;
  long *plVar45;
  undefined1 auVar46 [16];
  ulong *local_3640;
  long *local_3638;
  char *local_3628;
  int local_361c;
  ulong local_3618;
  long local_3600;
  ulong local_35f8;
  int *local_35f0 [864];
  int *local_1af0 [862];
  
  wVar38 = L'\0';
  local_3628 = (char *)0x0;
  p_Var11 = param_4->__locales[1];
  if (param_3 != 0) {
    local_3628 = *(char **)(p_Var11 + 0x50);
    if ((byte)(*local_3628 - 1U) < 0xfe) {
      wVar38 = *(wchar_t *)(p_Var11 + 0x60);
      if (wVar38 == L'\0') {
        local_3628 = (char *)0x0;
      }
    }
    else {
      local_3628 = (char *)0x0;
    }
  }
  wVar3 = *(wchar_t *)(p_Var11 + 0x58);
  if (wVar3 == L'\0') {
                    /* WARNING: Subroutine does not return */
    __assert_fail("decimal != L\'\\0\'","../stdlib/strtod_l.c",0x23d,"____wcstold_l_internal");
  }
  local_35f8 = 0;
  pwVar15 = param_1 + -1;
  while( true ) {
    __wc = pwVar15[1];
    pwVar20 = pwVar15 + 1;
    iVar8 = iswspace_l(__wc,param_4);
    if (iVar8 == 0) break;
    pwVar15 = pwVar20;
  }
  if (__wc == L'-') {
    __wc = pwVar15[2];
    local_361c = 1;
    pwVar20 = pwVar15 + 2;
LAB_00185080:
    iVar8 = local_361c;
    if (__wc != wVar3) goto joined_r0x001854d0;
LAB_001854b8:
    iVar8 = local_361c;
    if (9 < (uint)(pwVar20[1] + L'\xffffffd0')) goto joined_r0x001854d0;
  }
  else {
    local_361c = 0;
    if (__wc != L'+') goto LAB_00185080;
    __wc = pwVar15[2];
    pwVar20 = pwVar15 + 2;
    local_361c = 0;
    iVar8 = 0;
    if (__wc == wVar3) goto LAB_001854b8;
joined_r0x001854d0:
    local_361c = iVar8;
    if (9 < (uint)(__wc + L'\xffffffd0')) {
      wVar9 = towlower_l(__wc,(__locale_t)&PTR_PTR_00246860);
      if (wVar9 == 0x69) {
        iVar8 = wcsncasecmp_l(pwVar20,L"inf",3,(__locale_t)&PTR_PTR_00246860);
        if (iVar8 == 0) {
          if (param_2 != (long *)0x0) {
            iVar8 = wcsncasecmp_l(pwVar20 + 3,L"inity",5,(__locale_t)&PTR_PTR_00246860);
            pwVar15 = pwVar20 + 8;
            if (iVar8 != 0) {
              pwVar15 = pwVar20 + 3;
            }
            *param_2 = (long)pwVar15;
          }
          pauVar2 = (undefined1 (*) [16])&DAT_00222050;
          if (local_361c == 0) {
            pauVar2 = (undefined1 (*) [16])&DAT_00222040;
          }
          return *pauVar2;
        }
      }
      else if ((wVar9 == 0x6e) &&
              (iVar8 = wcsncasecmp_l(pwVar20,L"nan",3,(__locale_t)&PTR_PTR_00246860), iVar8 == 0)) {
        if (pwVar20[3] == L'(') {
          auVar46 = FUN_00189220(pwVar20 + 4,local_1af0,0x29);
          pwVar15 = local_1af0[0] + 1;
          if (*local_1af0[0] != 0x29) {
            pwVar15 = pwVar20 + 3;
          }
        }
        else {
          auVar46 = ZEXT816(0x7fff800000000000) << 0x40;
          pwVar15 = pwVar20 + 3;
        }
        if (param_2 == (long *)0x0) {
          return auVar46;
        }
        *param_2 = (long)pwVar15;
        return auVar46;
      }
      goto LAB_001854f8;
    }
  }
  iVar8 = 10;
  if ((__wc == L'0') && (wVar9 = towlower_l(pwVar20[1],param_4), wVar9 == 0x78)) {
    __wc = pwVar20[2];
    iVar8 = 0x10;
    pwVar20 = pwVar20 + 2;
    local_3628 = (char *)0x0;
  }
  pwVar15 = pwVar20;
  while ((__wc == L'0' || (__wc == wVar38 && wVar38 != L'\0'))) {
    pwVar15 = pwVar15 + 1;
    __wc = *pwVar15;
  }
  uVar31 = __wc + L'\xffffffd0';
  wVar9 = towlower_l(__wc,param_4);
  if ((uVar31 < 10) || (wVar9 - 0x61 < 6 && iVar8 == 0x10)) {
LAB_001850f8:
    uVar41 = 0;
    pwVar13 = pwVar15;
    do {
      if ((uVar31 < 10) || ((iVar8 == 0x10 && (wVar9 = towlower_l(__wc,param_4), wVar9 - 0x61 < 6)))
         ) {
        uVar41 = uVar41 + 1;
      }
      else if (__wc != wVar38 || wVar38 == L'\0') goto code_r0x00185128;
      pwVar13 = pwVar13 + 1;
      __wc = *pwVar13;
      uVar31 = __wc + L'\xffffffd0';
    } while( true );
  }
  if (__wc == wVar3) {
    if (((iVar8 != 0x10 || pwVar20 != pwVar15) || ((uint)(pwVar15[1] + L'\xffffffd0') < 10)) ||
       (wVar9 = towlower_l(pwVar15[1],param_4), wVar9 - 0x61 < 6)) goto LAB_001850f8;
  }
  else if (iVar8 == 0x10) {
    if (wVar9 == 0x70 && pwVar20 != pwVar15) goto LAB_001850f8;
  }
  else if (wVar9 == 0x65) goto LAB_001850f8;
  pwVar13 = (wchar_t *)FUN_001422d8(pwVar20,pwVar15,wVar38,local_3628);
  if (param_2 != (long *)0x0) {
    if ((pwVar20 == pwVar13) && (pwVar13 = pwVar15 + -1, iVar8 != 0x10)) {
      pwVar13 = param_1;
    }
    *param_2 = (long)pwVar13;
  }
joined_r0x00185724:
  if (local_361c != 0) {
    return ZEXT816(0x8000000000000000) << 0x40;
  }
LAB_00185500:
  return ZEXT816(0);
code_r0x00185128:
  if ((local_3628 == (char *)0x0 || pwVar13 <= pwVar20) ||
     (pwVar14 = (wchar_t *)FUN_001422d8(pwVar20,pwVar13,wVar38,local_3628), pwVar13 == pwVar14)) {
    uVar44 = -(ulong)(uVar41 == 0);
    uVar34 = uVar41;
    if (__wc == wVar3) {
      __wc = pwVar13[1];
      pwVar13 = pwVar13 + 1;
      do {
        if (9 < (uint)(__wc + L'\xffffffd0')) {
          if (iVar8 != 0x10) {
            if ((long)uVar34 < 0) goto LAB_00186d78;
            wVar9 = towlower_l(__wc,param_4);
            goto LAB_00185594;
          }
          wVar9 = towlower_l(__wc,param_4);
          if (5 < wVar9 - 0x61) break;
        }
        bVar7 = __wc == L'0';
        pwVar13 = pwVar13 + 1;
        __wc = *pwVar13;
        uVar26 = uVar34 - uVar41;
        if (bVar7 || uVar44 != 0xffffffffffffffff) {
          uVar26 = uVar44;
        }
        uVar34 = uVar34 + 1;
        uVar44 = uVar26;
      } while( true );
    }
    if ((long)uVar34 < 0) {
LAB_00186d78:
                    /* WARNING: Subroutine does not return */
      __assert_fail("dig_no <= (uintmax_t) INTMAX_MAX","../stdlib/strtod_l.c",0x357,
                    "____wcstold_l_internal");
    }
    wVar9 = towlower_l(__wc,param_4);
    if (wVar9 == 0x70 && iVar8 == 0x10) {
      wVar38 = pwVar13[1];
joined_r0x001855a8:
      if (wVar38 != L'-') {
        if (wVar38 == L'+') {
          uVar31 = pwVar13[2] + L'\xffffffd0';
          if (uVar31 < 10) {
            pwVar14 = pwVar13 + 2;
            if (iVar8 != 0x10) goto LAB_001858b8;
LAB_00185a18:
            if (uVar41 != 0) {
              if (uVar44 != 0 || 0x1fffffffffffffff < uVar41) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX / 4",
                              "../stdlib/strtod_l.c",0x37e,"____wcstold_l_internal");
              }
              uVar26 = (0x1000 - uVar41) * 4 + 3;
              goto LAB_00185c14;
            }
            if (uVar44 == 0xffffffffffffffff) {
              bVar7 = false;
              uVar26 = 7;
              uVar30 = 0x666;
              goto LAB_001855fc;
            }
            if (0x1fffffffffffefff < uVar44) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("lead_zero <= (uintmax_t) (INTMAX_MAX - MAX_EXP - 3) / 4",
                            "../stdlib/strtod_l.c",0x38a,"____wcstold_l_internal");
            }
            uVar26 = uVar44 * 4 + 0x4003;
            goto LAB_001858e4;
          }
        }
        else {
          uVar31 = wVar38 + L'\xffffffd0';
          if (uVar31 < 10) {
            pwVar14 = pwVar13 + 1;
            if (iVar8 == 0x10) goto LAB_00185a18;
LAB_001858b8:
            if (uVar41 == 0) {
              if (uVar44 == 0xffffffffffffffff) {
                bVar7 = false;
                uVar26 = 3;
                uVar30 = 0x1ed;
                goto LAB_001855fc;
              }
              if (0x7fffffffffffecba < uVar44) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("lead_zero <= (uintmax_t) (INTMAX_MAX - MAX_10_EXP - 1)",
                              "../stdlib/strtod_l.c",0x3aa,"____wcstold_l_internal");
              }
              uVar26 = uVar44 + 0x1345;
              goto LAB_001858e4;
            }
            if ((uVar44 == 0 && (long)uVar41 < 0) != (uVar44 != 0)) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX",
                            "../stdlib/strtod_l.c",0x39e,"____wcstold_l_internal");
            }
            uVar26 = 0x1345 - uVar41;
LAB_00185c14:
            if ((long)uVar26 < 0) {
              uVar26 = 0;
            }
LAB_001858e4:
            bVar7 = false;
            uVar30 = uVar26 / 10;
            uVar26 = uVar26 % 10;
            goto LAB_001855fc;
          }
        }
        goto LAB_00185198;
      }
      pwVar14 = pwVar13 + 2;
      uVar31 = pwVar13[2] + L'\xffffffd0';
      if (9 < uVar31) goto LAB_00185198;
      if (iVar8 == 0x10) {
        if (0x1fffffffffffefe4 < uVar41) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("int_no <= (uintmax_t) (INTMAX_MAX + MIN_EXP - MANT_DIG) / 4",
                        "../stdlib/strtod_l.c",0x376,"____wcstold_l_internal");
        }
        uVar26 = uVar41 * 4 + 0x406e;
      }
      else {
        if (0x7fffffffffffec4b < uVar41) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("int_no <= (uintmax_t) (INTMAX_MAX + MIN_10_EXP - MANT_DIG)",
                        "../stdlib/strtod_l.c",0x396,"____wcstold_l_internal");
        }
        uVar26 = uVar41 + 0x13b4;
      }
      bVar7 = true;
      uVar30 = uVar26 / 10;
      uVar26 = uVar26 % 10;
LAB_001855fc:
      bVar6 = false;
      uVar19 = local_35f8;
      do {
        if (((long)uVar30 < (long)uVar19) ||
           ((uVar28 = (ulong)uVar31, uVar19 == uVar30 && (uVar26 < uVar28)))) {
          if (bVar6) {
            local_35f8 = uVar19;
          }
          if (uVar44 == 0xffffffffffffffff) {
            auVar46 = ZEXT816(0);
            if (local_361c != 0) {
              auVar46 = ZEXT816(0x8000000000000000) << 0x40;
            }
          }
          else {
            puVar5 = PTR_00246e40;
            lVar36 = tpidr_el0;
            *(undefined4 *)(puVar5 + lVar36) = 0x22;
            if (bVar7) {
              if (local_361c == 0) {
                auVar46 = FUN_00202bc0(0);
              }
              else {
                auVar46 = FUN_00202bc0(0,0);
              }
            }
            else if (local_361c == 0) {
              auVar46 = FUN_00202bc0(0xffffffffffffffff);
            }
            else {
              auVar46 = FUN_00202bc0(0xffffffffffffffff,0xffffffffffffffff);
            }
          }
          do {
            pwVar14 = pwVar14 + 1;
          } while ((uint)(*pwVar14 + L'\xffffffd0') < 10);
          if (param_2 == (long *)0x0) {
            return auVar46;
          }
          *param_2 = (long)pwVar14;
          return auVar46;
        }
        pwVar14 = pwVar14 + 1;
        uVar31 = *pwVar14 + L'\xffffffd0';
        uVar19 = uVar28 + uVar19 * 10;
        bVar6 = true;
      } while (uVar31 < 10);
      local_35f8 = -uVar19;
      if (!bVar7) {
        local_35f8 = uVar19;
      }
    }
    else {
LAB_00185594:
      if (wVar9 == 0x65 && iVar8 != 0x10) {
        wVar38 = pwVar13[1];
        goto joined_r0x001855a8;
      }
LAB_00185198:
      pwVar14 = pwVar13;
    }
    if (uVar41 < uVar34) {
      pwVar20 = pwVar13;
      if (pwVar13[-1] != L'0') goto LAB_00185708;
      do {
        pwVar13 = pwVar20 + -1;
        pwVar1 = pwVar20 + -2;
        uVar34 = uVar34 - 1;
        pwVar20 = pwVar13;
      } while (*pwVar1 == L'0');
      if (uVar34 < uVar41) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("dig_no >= int_no","../stdlib/strtod_l.c",0x3e9,"____wcstold_l_internal");
      }
    }
    if (uVar34 == 0 || uVar41 != uVar34) {
LAB_00185708:
      if (param_2 != (long *)0x0) {
LAB_00185710:
        *param_2 = (long)pwVar14;
      }
      if (uVar34 == 0) goto joined_r0x00185724;
    }
    else {
      if ((long)local_35f8 < 0) {
        pwVar13 = pwVar13 + -1;
        lVar36 = 4;
        if (iVar8 != 0x10) {
          lVar36 = 1;
        }
        wVar38 = *pwVar13;
        if (iVar8 == 0x10) goto LAB_001859a0;
        do {
          bVar7 = 9 < (uint)(wVar38 + L'\xffffffd0');
          while( true ) {
            if (!bVar7) {
              if (*pwVar13 != L'0') goto LAB_00185708;
              uVar34 = uVar34 - 1;
              uVar41 = uVar41 - 1;
              local_35f8 = lVar36 + local_35f8;
              if (uVar34 == 0 || -1 < (long)local_35f8) goto LAB_00185708;
            }
            pwVar13 = pwVar13 + -1;
            wVar38 = *pwVar13;
            if (iVar8 != 0x10) break;
LAB_001859a0:
            iVar10 = iswxdigit_l(wVar38,param_4);
            bVar7 = iVar10 == 0;
          }
        } while( true );
      }
      if (param_2 != (long *)0x0) goto LAB_00185710;
    }
    if (uVar44 != 0) {
      wVar38 = *pwVar15;
      while (wVar38 != wVar3) {
        pwVar15 = pwVar15 + 1;
        wVar38 = *pwVar15;
      }
      pwVar15 = pwVar15 + uVar44 + 1;
      if (iVar8 == 0x10) {
        if (0x1fffffffffffffff < uVar44) goto LAB_00186c98;
        uVar26 = local_35f8 + 0x8000000000000000 >> 2;
        uVar30 = uVar44 << 2;
      }
      else {
        if ((long)uVar44 < 0) {
LAB_00186c98:
                    /* WARNING: Subroutine does not return */
          __assert_fail("lead_zero <= (base == 16 ? (uintmax_t) INTMAX_MAX / 4 : (uintmax_t) INTMAX_MAX)"
                        ,"../stdlib/strtod_l.c",0x41c,"____wcstold_l_internal");
        }
        uVar26 = local_35f8 + 0x8000000000000000;
        uVar30 = uVar44;
      }
      if (uVar26 < uVar44) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("lead_zero <= (base == 16 ? ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN) / 4 : ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN))"
                      ,"../stdlib/strtod_l.c",0x420,"____wcstold_l_internal");
      }
      uVar34 = uVar34 - uVar44;
      local_35f8 = local_35f8 - uVar30;
    }
    if (iVar8 == 0x10) {
      while( true ) {
        pwVar20 = pwVar15 + 1;
        iVar8 = iswxdigit_l(*pwVar15,param_4);
        if (iVar8 != 0) break;
        pwVar15 = pwVar20;
      }
      wVar38 = *pwVar15;
      if (wVar38 == L'0') {
        while( true ) {
          pwVar13 = pwVar20;
          wVar38 = *pwVar13;
          if (wVar38 != L'0') break;
          pwVar20 = pwVar13 + 1;
          pwVar15 = pwVar13;
        }
        pwVar20 = pwVar15 + 2;
      }
      uVar31 = wVar38 + L'\xffffffd0';
      if (9 < uVar31) {
        wVar9 = towlower_l(wVar38,param_4);
        uVar31 = wVar9 - 0x57;
      }
      iVar8 = *(int *)(&DAT_002170f0 + (ulong)uVar31 * 4);
      if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("bits != 0","../stdlib/strtod_l.c",0x438,"____wcstold_l_internal");
      }
      iVar10 = 0x30 - iVar8;
      local_35f0[1] = (int *)((ulong)uVar31 << ((ulong)(0x31 - iVar8) & 0x3f));
      if ((long)local_35f8 < 0) {
        lVar36 = -0x8000000000000000 - (long)iVar8;
      }
      else {
        lVar36 = (0x7fffffffffffffff - local_35f8) - (long)iVar8;
        lVar27 = lVar36 + 1;
        lVar36 = lVar36 + 4;
        if (-1 < lVar27) {
          lVar36 = lVar27;
        }
      }
      if ((ulong)(lVar36 >> 2) < uVar41) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("int_no <= (uintmax_t) (exponent < 0 ? (INTMAX_MAX - bits + 1) / 4 : (INTMAX_MAX - exponent - bits + 1) / 4)"
                      ,"../stdlib/strtod_l.c",0x44d,"____wcstold_l_internal");
      }
      iVar33 = 1;
      local_35f8 = (long)(iVar8 + -1) + (uVar41 - 1) * 4 + local_35f8;
      for (; uVar34 - 1 != 0; uVar34 = uVar34 - 1) {
        iVar8 = iswxdigit_l(*pwVar20,param_4);
        pwVar15 = pwVar20 + 1;
        if (iVar8 == 0) {
          pwVar15 = pwVar20 + 2;
          pwVar20 = pwVar20 + 1;
        }
        uVar31 = *pwVar20 + L'\xffffffd0';
        if (9 < uVar31) {
          wVar9 = towlower_l(*pwVar20,param_4);
          uVar31 = wVar9 - 0x57;
        }
        if (iVar10 < 3) {
          local_35f0[iVar33] =
               (int *)((ulong)(uVar31 >> ((ulong)(3 - iVar10) & 0x3f)) | (ulong)local_35f0[iVar33]);
          piVar37 = (int *)((ulong)uVar31 << ((ulong)(iVar10 + 0x3d) & 0x3f));
          if (iVar33 == 0) {
            lVar36 = uVar34 - 2;
            uVar31 = 0;
            goto joined_r0x001868cc;
          }
          iVar10 = iVar10 + 0x3c;
          iVar33 = 0;
          local_35f0[0] = piVar37;
        }
        else {
          uVar43 = iVar10 - 3;
          iVar10 = iVar10 + -4;
          local_35f0[iVar33] =
               (int *)((ulong)uVar31 << ((ulong)uVar43 & 0x3f) | (ulong)local_35f0[iVar33]);
        }
        pwVar20 = pwVar15;
      }
      if (iVar33 != 0) {
        local_35f0[0] = (int *)0x0;
      }
      uVar31 = 0;
      lVar12 = 0;
      piVar37 = (int *)0x0;
      uVar41 = local_35f8;
      goto LAB_00185afc;
    }
    if ((long)local_35f8 < 0) {
      uVar44 = -uVar41;
      if ((long)-uVar41 < (long)local_35f8) {
        uVar44 = local_35f8;
      }
    }
    else {
      uVar44 = uVar34 - uVar41;
      if ((long)local_35f8 < (long)(uVar34 - uVar41)) {
        uVar44 = local_35f8;
      }
    }
    local_35f8 = local_35f8 - uVar44;
    uVar44 = uVar44 + uVar41;
    if ((long)(0x1345 - uVar44) < (long)local_35f8) {
LAB_00186574:
      puVar5 = PTR_00246e40;
      lVar36 = tpidr_el0;
      *(undefined4 *)(puVar5 + lVar36) = 0x22;
      if (local_361c == 0) {
        puVar18 = (undefined8 *)&DAT_00221fe0;
LAB_00186984:
        auVar46 = FUN_00202bc0(*puVar18);
        return auVar46;
      }
      puVar23 = (undefined8 *)&DAT_00222010;
      puVar18 = (undefined8 *)&DAT_00221fe0;
LAB_001865a0:
      auVar46 = FUN_00202bc0(*puVar18,*puVar23);
      return auVar46;
    }
    if ((long)local_35f8 < -0x1366) {
      puVar5 = PTR_00246e40;
      lVar36 = tpidr_el0;
      *(undefined4 *)(puVar5 + lVar36) = 0x22;
      if (local_361c == 0) {
        puVar18 = (undefined8 *)&DAT_00222000;
        goto LAB_00186984;
      }
      puVar23 = (undefined8 *)&DAT_00221ff0;
      puVar18 = (undefined8 *)&DAT_00222000;
      goto LAB_001865a0;
    }
    if (uVar44 != 0) {
      ppiVar42 = local_35f0 + 2;
      pwVar15 = (wchar_t *)FUN_00184d48(pwVar15,uVar44 & 0xffffffff,ppiVar42,&local_3600);
      if (0 < (long)local_35f8) {
        plVar45 = &DAT_002125b0;
        iVar8 = 1;
        ppiVar17 = local_1af0;
        ppiVar39 = ppiVar42;
        lVar36 = local_3600;
        do {
          uVar26 = (ulong)iVar8;
          uVar41 = uVar26 & local_35f8;
          ppiVar35 = ppiVar17;
          while (ppiVar17 = ppiVar35, uVar41 != 0) {
            local_35f8 = uVar26 ^ local_35f8;
            lVar27 = plVar45[1] + -1;
            if (lVar36 < lVar27) {
              lVar36 = FUN_001410c8(ppiVar17,&DAT_00212718 + (*plVar45 + 1) * 8,lVar27,ppiVar39,
                                    lVar36);
            }
            else {
              lVar36 = FUN_001410c8(ppiVar17,ppiVar39,lVar36,&DAT_00212718 + (*plVar45 + 1) * 8,
                                    lVar27);
            }
            local_3600 = lVar27 + local_3600;
            if (lVar36 == 0) {
              local_3600 = local_3600 + -1;
            }
            lVar36 = local_3600;
            iVar8 = iVar8 << 1;
            plVar45 = plVar45 + 3;
            if (local_35f8 == 0) {
              if (ppiVar17 == local_1af0) {
                memcpy(ppiVar42,ppiVar17,local_3600 << 3);
              }
              goto LAB_00186494;
            }
            uVar26 = (ulong)iVar8;
            ppiVar35 = ppiVar39;
            ppiVar39 = ppiVar17;
            uVar41 = uVar26 & local_35f8;
          }
          iVar8 = iVar8 << 1;
          plVar45 = plVar45 + 3;
        } while( true );
      }
      lVar36 = local_3600;
LAB_00186494:
      lVar27 = lVar36 + -1;
      iVar8 = (int)lVar36 * 0x40 - (int)LZCOUNT(ppiVar42[lVar27]);
      if (0x4000 < iVar8) goto LAB_00186574;
      if (0x71 < iVar8) {
        uVar31 = iVar8 - 0x71U & 0x3f;
        iVar10 = (int)(iVar8 - 0x71U) >> 6;
        lVar36 = (long)iVar10;
        if (uVar31 == 0) {
          lVar12 = 0x3f;
          local_35f0[0] = ppiVar42[lVar36];
          local_35f0[1] = local_35f0[lVar36 + 3];
          lVar36 = lVar36 + -1;
        }
        else {
          piVar37 = ppiVar42[lVar36];
          lVar12 = (long)(int)uVar31 + -1;
          if (lVar36 < lVar27) {
            uVar41 = (ulong)piVar37 >> uVar31;
            piVar37 = ppiVar42[iVar10 + 1];
            local_35f0[0] = (int *)((long)piVar37 << ((ulong)(0x40 - uVar31) & 0x3f) | uVar41);
            if (iVar10 + 1 < lVar27) {
              uVar41 = (ulong)piVar37 >> uVar31;
              piVar37 = ppiVar42[iVar10 + 2];
              local_35f0[1] = (int *)((long)piVar37 << ((ulong)(0x40 - uVar31) & 0x3f) | uVar41);
            }
            if (1 < lVar27 - lVar36) goto LAB_001864e8;
          }
          local_35f0[1] = (int *)((ulong)piVar37 >> uVar31);
        }
LAB_001864e8:
        iVar10 = 0;
        if (local_35f0[2] == (int *)0x0) {
          lVar27 = 1;
          do {
            iVar10 = (int)lVar27;
            lVar16 = lVar27 + 2;
            lVar27 = lVar27 + 1;
          } while (local_35f0[lVar16] == (int *)0x0);
        }
        piVar37 = ppiVar42[lVar36];
        uVar31 = 1;
        if (uVar34 <= uVar44) {
          uVar31 = (uint)(iVar10 < lVar36);
        }
        uVar41 = (long)(iVar8 + -1);
        goto LAB_00185afc;
      }
      if (uVar34 != uVar44) {
        memcpy(local_35f0,ppiVar42,lVar36 << 3);
        if (lVar36 < 2) {
          local_35f0[lVar36] = (int *)0x0;
        }
        if ((uVar34 <= uVar44) || (0x1366 < local_35f8 + 0x1366)) goto LAB_00186cd8;
        if (iVar8 < 1) goto LAB_00186c10;
        if (local_35f8 != 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("int_no > 0 && exponent == 0","../stdlib/strtod_l.c",0x546,
                        "____wcstold_l_internal");
        }
        local_3618 = (ulong)iVar8;
        iVar10 = 0x72 - iVar8;
        iVar33 = 0;
        goto LAB_0018530c;
      }
      uVar43 = iVar8 - 1;
      uVar31 = uVar43 & 0x3f;
      if (-1 < (int)-uVar43) {
        uVar31 = -(-uVar43 & 0x3f);
      }
      if (uVar31 == 0x30) {
        lVar27 = 2 - lVar36;
        memcpy(local_35f0 + lVar27,ppiVar42,lVar36 << 3);
joined_r0x00186bd8:
        if (0 < lVar27) {
joined_r0x00186b90:
          local_35f0[0] = (int *)0x0;
          if (lVar27 != 1) {
            local_35f0[0] = (int *)0x0;
            local_35f0[1] = (int *)0x0;
          }
        }
      }
      else {
        if ((int)uVar31 < 0x30) {
          FUN_00140da8(local_35f0 + (2 - lVar36),ppiVar42,lVar36,0x30 - uVar31);
          lVar27 = 2 - local_3600;
          goto joined_r0x00186bd8;
        }
        if (1 < lVar36) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("numsize < RETURN_LIMB_SIZE","../stdlib/strtod_l.c",0x510,
                        "____wcstold_l_internal");
        }
        piVar37 = (int *)FUN_00140e28(local_35f0 + (2 - lVar36),ppiVar42,lVar36,uVar31 - 0x30);
        lVar27 = 1 - local_3600;
        local_35f0[lVar27] = piVar37;
        if (0 < lVar27) goto joined_r0x00186b90;
      }
      uVar31 = 0;
      lVar12 = 0;
      piVar37 = (int *)0x0;
      uVar41 = (long)(int)uVar43;
      goto LAB_00185afc;
    }
    if ((uVar34 == 0) || (0x1366 < local_35f8 + 0x1366)) {
LAB_00186cd8:
                    /* WARNING: Subroutine does not return */
      __assert_fail("dig_no > int_no && exponent <= 0 && exponent >= MIN_10_EXP - (DIG + 2)",
                    "../stdlib/strtod_l.c",0x53c,"____wcstold_l_internal");
    }
    if (*pwVar15 == L'0') {
LAB_00186c10:
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no == 0 && *startp != L_(\'0\')","../stdlib/strtod_l.c",0x54c,
                    "____wcstold_l_internal");
    }
    iVar33 = (int)local_35f8;
    iVar10 = (int)(((1 - local_35f8) * 10) / 3) + 0x72;
    if (0x4070 < iVar10) {
      iVar10 = 0x4070;
    }
    iVar10 = iVar10 + iVar33;
    if (iVar10 < 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("need_frac_digits > 0","../stdlib/strtod_l.c",0x561,"____wcstold_l_internal");
    }
    iVar8 = 0;
    local_3618 = 0;
LAB_0018530c:
    local_3638 = &local_3600;
    local_3640 = &local_35f8;
    ppiVar42 = local_35f0 + 2;
    lVar36 = (long)((int)uVar34 - (int)uVar44);
    if ((long)iVar10 <= (long)(uVar34 - uVar44)) {
      lVar36 = (long)iVar10;
    }
    uVar41 = uVar44 + lVar36;
    uVar26 = uVar34;
    if ((long)uVar41 < (long)uVar34) {
      uVar26 = uVar41;
    }
    uVar31 = (uint)((long)uVar41 < (long)uVar34);
    iVar10 = (int)uVar26 - (int)uVar44;
    uVar43 = iVar10 - iVar33;
    plVar45 = &DAT_002125b8;
    uVar40 = 1;
    ppiVar17 = ppiVar42;
    lVar36 = 0;
    ppiVar39 = local_1af0;
    do {
      ppiVar35 = ppiVar17;
      lVar27 = lVar36;
      if ((uVar40 & uVar43) != 0) {
        uVar43 = uVar43 ^ uVar40;
        lVar27 = *plVar45 + -1;
        if (lVar36 == 0) {
          memcpy(ppiVar39,&DAT_00212718 + (plVar45[-1] + 1) * 8,lVar27 * 8);
        }
        else {
          lVar12 = FUN_001410c8(ppiVar17,&DAT_00212718 + (plVar45[-1] + 1) * 8,lVar27,ppiVar39,
                                lVar36);
          lVar27 = lVar36 + *plVar45 + -1;
          ppiVar35 = ppiVar39;
          ppiVar39 = ppiVar17;
          if (lVar12 == 0) {
            lVar27 = lVar27 + -1;
          }
        }
      }
      uVar40 = uVar40 << 1;
      plVar45 = plVar45 + 3;
      ppiVar17 = ppiVar35;
      lVar36 = lVar27;
    } while (uVar43 != 0);
    if (ppiVar39 == ppiVar42) {
      memcpy(local_1af0,ppiVar42,lVar27 << 3);
    }
    lVar36 = lVar27 + -1;
    FUN_00184d48(pwVar15,iVar10,ppiVar42,local_3638,local_3640);
    lVar12 = LZCOUNT(local_1af0[lVar36]);
    if (lVar12 != 0) {
      FUN_00140da8(local_1af0,local_1af0,lVar27,lVar12);
      piVar37 = (int *)FUN_00140da8(ppiVar42,ppiVar42,local_3600,lVar12);
      if (piVar37 != (int *)0x0) {
        ppiVar42[local_3600] = piVar37;
        local_3600 = local_3600 + 1;
      }
    }
    piVar37 = local_35f0[0];
    local_35f8 = local_3618;
    if (lVar27 == 1) {
      if (local_1af0[0] <= local_35f0[2] || local_3600 != 1) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("numsize == 1 && n < d","../stdlib/strtod_l.c",0x5c5,"____wcstold_l_internal")
        ;
      }
      uVar41 = (ulong)local_1af0[0] >> 0x20;
      uVar34 = (ulong)local_1af0[0] & 0xffffffff;
      uVar43 = 0;
      piVar29 = local_35f0[2];
LAB_00186348:
      uVar44 = 0;
      if (uVar41 != 0) {
        uVar44 = (ulong)piVar29 / uVar41;
      }
      piVar32 = (int *)(uVar44 * uVar34);
      piVar37 = (int *)((long)piVar29 - uVar44 * uVar41 << 0x20);
      uVar26 = uVar44;
      if (piVar32 <= piVar37) goto LAB_00186378;
      do {
        piVar37 = (int *)((long)piVar37 + (long)local_1af0[0]);
        uVar44 = uVar26 - 1;
        if ((local_1af0[0] <= piVar37 && piVar37 <= piVar32) &&
            (piVar37 < local_1af0[0] || piVar32 != piVar37)) {
          uVar44 = uVar26 - 2;
          piVar37 = (int *)((long)piVar37 + (long)local_1af0[0]);
        }
LAB_00186378:
        do {
          uVar26 = 0;
          if (uVar41 != 0) {
            uVar26 = (ulong)((long)piVar37 - (long)piVar32) / uVar41;
          }
          piVar24 = (int *)(uVar26 * uVar34);
          piVar29 = (int *)(((long)piVar37 - (long)piVar32) - uVar26 * uVar41 << 0x20);
          uVar30 = uVar26;
          if (piVar29 < piVar24) {
            piVar29 = (int *)((long)piVar29 + (long)local_1af0[0]);
            uVar30 = uVar26 - 1;
            if (piVar29 < piVar24 && local_1af0[0] <= piVar29) {
              uVar30 = uVar26 - 2;
              piVar29 = (int *)((long)piVar29 + (long)local_1af0[0]);
            }
          }
          piVar29 = (int *)((long)piVar29 - (long)piVar24);
          piVar37 = (int *)(uVar30 | uVar44 << 0x20);
          if (iVar8 != 0) {
            if (iVar8 < 0x32) {
              local_35f0[1] = local_35f0[0];
              local_35f0[0] = piVar37;
            }
            else {
              uVar43 = 0x71 - iVar8;
              if (uVar43 != 0) {
                FUN_00140da8(local_35f0,local_35f0,2,uVar43);
                local_35f0[0] =
                     (int *)((ulong)local_35f0[0] |
                            (ulong)piVar37 >> ((ulong)(0x40 - uVar43) & 0x3f));
              }
            }
            if (0x71 < iVar8 + 0x40) {
              if (piVar29 != (int *)0x0) {
                uVar31 = 1;
              }
              goto LAB_00185d44;
            }
            iVar8 = iVar8 + 0x40;
            goto LAB_00186348;
          }
          if (piVar37 != (int *)0x0) {
            local_35f0[1] = (int *)0x0;
            local_35f8 = local_35f8 - LZCOUNT(piVar37);
            local_35f0[0] = piVar37;
            iVar8 = 0x40 - (int)LZCOUNT(piVar37);
            goto LAB_00186348;
          }
          uVar44 = 0;
          if (uVar41 != 0) {
            uVar44 = (ulong)piVar29 / uVar41;
          }
          local_35f8 = local_35f8 - 0x40;
          local_35f0[0] = (int *)0x0;
          local_35f0[1] = (int *)0x0;
          piVar32 = (int *)(uVar44 * uVar34);
          piVar37 = (int *)((long)piVar29 - uVar44 * uVar41 << 0x20);
          uVar26 = uVar44;
        } while (piVar32 <= piVar37);
      } while( true );
    }
    uVar43 = 0;
    if (lVar27 != 2) {
      piVar32 = local_1af0[lVar36];
      piVar29 = local_1af0[lVar27 + -2];
      iVar10 = FUN_00140460(ppiVar42,local_1af0 + (lVar27 - local_3600));
      piVar37 = local_35f0[0];
      if (0 < iVar10) {
        ppiVar42[local_3600] = (int *)0x0;
        local_3600 = local_3600 + 1;
      }
      uVar40 = (uint)lVar27;
      if (local_3600 < lVar27) {
        lVar12 = lVar27 - local_3600;
        if (iVar8 == 0) {
          uVar43 = 0;
          local_35f8 = local_35f8 + lVar12 * -0x40;
        }
        else {
          if ((long)(lVar12 * 0x40 + local_3618) < 0x72) {
            if (lVar12 != 1) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("empty == 1","../stdlib/strtod_l.c",0x673,"____wcstold_l_internal");
            }
            local_35f0[0] = (int *)0x0;
            local_35f0[1] = piVar37;
          }
          else {
            uVar43 = 0x71 - iVar8;
            if ((int)uVar43 < 0x40) {
              if (uVar43 != 0) {
                FUN_00140da8(local_35f0,local_35f0,2,uVar43);
              }
            }
            else {
              FUN_00140da8(local_35f0 + 1,local_35f0,1,uVar43 & 0x3f);
              local_35f0[0] = (int *)0x0;
            }
          }
          iVar8 = iVar8 + (int)lVar12 * 0x40;
        }
        iVar10 = (int)local_3600;
        if (0 < iVar10) {
          lVar16 = (long)(int)(iVar10 - 1U);
          ppiVar17 = ppiVar42 + lVar16;
          do {
            ppiVar17[(lVar12 + iVar10) - lVar16] = *ppiVar17;
            ppiVar17 = ppiVar17 + -1;
          } while (local_35f0 + ((lVar16 + 1) - (ulong)(iVar10 - 1U)) != ppiVar17);
        }
        lVar16 = 0;
        do {
          ppiVar42[lVar16] = (int *)0x0;
          lVar16 = lVar16 + 1;
        } while (lVar16 != lVar12 + 1);
        piVar37 = ppiVar42[lVar27];
        local_1af0[lVar27] = (int *)0x0;
        if (0x71 < iVar8) {
          piVar24 = (int *)0x0;
          goto LAB_001862a8;
        }
      }
      else {
        if (lVar27 != local_3600) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("numsize == densize","../stdlib/strtod_l.c",0x698,"____wcstold_l_internal");
        }
        if (0 < (int)uVar40) {
          uVar4 = uVar40 - 1;
          uVar41 = -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3;
          puVar18 = (undefined8 *)((long)ppiVar42 + uVar41);
          do {
            puVar23 = puVar18 + -1;
            puVar18[1] = *puVar18;
            puVar18 = puVar23;
          } while ((undefined8 *)((long)local_35f0 + uVar41 + (ulong)uVar4 * -8 + 8) != puVar23);
        }
        local_35f0[2] = (int *)0x0;
        local_1af0[lVar27] = (int *)0x0;
        piVar37 = ppiVar42[lVar27];
      }
      uVar41 = (ulong)piVar32 >> 0x20;
      lVar12 = (long)(int)(uVar40 - 2);
LAB_00186070:
      piVar24 = (int *)0xffffffffffffffff;
      if (piVar37 != piVar32) {
        uVar34 = 0;
        if (uVar41 != 0) {
          uVar34 = (ulong)piVar37 / uVar41;
        }
        piVar24 = (int *)(((ulong)piVar32 & 0xffffffff) * uVar34);
        piVar37 = (int *)((ulong)ppiVar42[lVar36] >> 0x20 | (long)piVar37 - uVar34 * uVar41 << 0x20)
        ;
        if (piVar37 < piVar24) {
          piVar37 = (int *)((long)piVar37 + (long)piVar32);
          if ((piVar37 < piVar32 || piVar24 < piVar37) || piVar32 <= piVar37 && piVar24 == piVar37)
          {
            uVar34 = uVar34 - 1;
          }
          else {
            uVar34 = uVar34 - 2;
            piVar37 = (int *)((long)piVar37 + (long)piVar32);
          }
        }
        uVar44 = 0;
        if (uVar41 != 0) {
          uVar44 = (ulong)((long)piVar37 - (long)piVar24) / uVar41;
        }
        piVar21 = (int *)(((ulong)piVar32 & 0xffffffff) * uVar44);
        piVar37 = (int *)((ulong)ppiVar42[lVar36] & 0xffffffff |
                         ((long)piVar37 - (long)piVar24) - uVar44 * uVar41 << 0x20);
        if (piVar37 < piVar21) {
          piVar37 = (int *)((long)piVar37 + (long)piVar32);
          if ((piVar37 < piVar32 || piVar21 < piVar37) || piVar32 <= piVar37 && piVar21 == piVar37)
          {
            uVar44 = uVar44 - 1;
          }
          else {
            uVar44 = uVar44 - 2;
            piVar37 = (int *)((long)piVar37 + (long)piVar32);
          }
        }
        piVar24 = (int *)(uVar44 | uVar34 << 0x20);
        piVar37 = (int *)((long)piVar37 - (long)piVar21);
        uVar26 = (uVar44 & 0xffffffff) * ((ulong)piVar29 >> 0x20);
        uVar44 = ((ulong)piVar29 & 0xffffffff) * (uVar44 & 0xffffffff);
        lVar25 = ((ulong)piVar29 >> 0x20) * ((ulong)piVar24 >> 0x20);
        uVar34 = uVar26 + ((ulong)piVar29 & 0xffffffff) * ((ulong)piVar24 >> 0x20) +
                 (uVar44 >> 0x20);
        lVar16 = lVar25 + 0x100000000;
        if (uVar26 <= uVar34) {
          lVar16 = lVar25;
        }
        piVar21 = (int *)(lVar16 + (uVar34 >> 0x20));
        for (piVar22 = (int *)((uVar44 & 0xffffffff) + (uVar34 << 0x20));
            (piVar37 < piVar21 || ((piVar21 == piVar37 && (ppiVar42[lVar27 + -2] < piVar22))));
            piVar22 = (int *)((long)piVar22 - (long)piVar29)) {
          piVar37 = (int *)((long)piVar37 + (long)piVar32);
          piVar24 = (int *)((long)piVar24 + -1);
          if (piVar37 < piVar32) break;
          piVar21 = (int *)((long)piVar21 - (ulong)(piVar22 < piVar29));
        }
      }
      piVar37 = (int *)FUN_00141e30(ppiVar42,local_1af0,lVar27 + 1,piVar24);
      if (ppiVar42[lVar27] != piVar37) {
        lVar16 = FUN_00140388(ppiVar42,ppiVar42,local_1af0,lVar27);
        if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("cy != 0","../stdlib/strtod_l.c",0x6c2,"____wcstold_l_internal");
        }
        piVar24 = (int *)((long)piVar24 + -1);
      }
      piVar21 = local_35f0[0];
      piVar37 = ppiVar42[lVar36];
      ppiVar42[lVar27] = piVar37;
      ppiVar17 = ppiVar42 + lVar12;
      if (0 < (int)(uVar40 - 1)) {
        do {
          ppiVar17[(int)(uVar40 - 1) - lVar12] = *ppiVar17;
          ppiVar17 = ppiVar17 + -1;
        } while (local_35f0 + ((lVar12 + 1) - (ulong)(uVar40 - 2)) != ppiVar17);
      }
      local_35f0[2] = (int *)0x0;
      if (iVar8 == 0) {
        if (piVar24 == (int *)0x0) {
          local_35f0[1] = (int *)0x0;
          local_35f8 = local_35f8 - 0x40;
          local_35f0[0] = (int *)0x0;
        }
        else {
          local_35f0[1] = (int *)0x0;
          local_35f8 = local_35f8 - LZCOUNT(piVar24);
          local_35f0[0] = piVar24;
          iVar8 = 0x40 - (int)LZCOUNT(piVar24);
        }
        goto LAB_00186070;
      }
      if (iVar8 < 0x32) {
        local_35f0[0] = piVar24;
        local_35f0[1] = piVar21;
      }
      else {
        uVar43 = 0x71 - iVar8;
        if (uVar43 != 0) {
          FUN_00140da8(local_35f0,local_35f0,2,uVar43);
          local_35f0[0] =
               (int *)((ulong)local_35f0[0] | (ulong)piVar24 >> ((ulong)(0x40 - uVar43) & 0x3f));
        }
      }
      if (iVar8 + 0x40 < 0x72) {
        iVar8 = iVar8 + 0x40;
        goto LAB_00186070;
      }
LAB_001862a8:
      if ((-1 < (int)uVar40) && (ppiVar42[(int)uVar40] == (int *)0x0)) {
        lVar36 = (long)(int)(uVar40 - 1);
        do {
          uVar40 = (uint)lVar36;
          if (uVar40 == 0xffffffff) break;
          lVar27 = lVar36 + 2;
          lVar36 = lVar36 + -1;
        } while (local_35f0[lVar27] == (int *)0x0);
      }
      auVar46 = FUN_00184950(local_35f0,local_35f8 - 1,local_361c,piVar24,(long)(int)(0x3f - uVar43)
                             ,uVar31 | ~uVar40 >> 0x1f);
      return auVar46;
    }
    piVar29 = local_35f0[2];
    if (local_3600 < 2) {
      if (local_1af0[1] <= local_35f0[2]) {
        piVar32 = (int *)0x0;
        goto LAB_001866d0;
      }
      if (iVar8 == 0) {
        uVar43 = 0;
        local_35f8 = local_3618 - 0x40;
        piVar29 = (int *)0x0;
        piVar32 = local_35f0[2];
        goto LAB_001866d0;
      }
      if (iVar8 < 0x32) {
        local_35f0[0] = (int *)0x0;
        local_35f0[1] = piVar37;
      }
      else {
        uVar43 = 0x71 - iVar8;
        if (uVar43 != 0) {
          FUN_00140da8(local_35f0,local_35f0,2,uVar43);
        }
      }
      iVar8 = iVar8 + 0x40;
      piVar32 = local_35f0[2];
      if (iVar8 < 0x72) {
        piVar29 = (int *)0x0;
        goto LAB_001866d0;
      }
      piVar37 = (int *)0x0;
      piVar29 = (int *)0x0;
    }
    else {
      piVar32 = local_35f0[3];
LAB_001866d0:
      uVar41 = (ulong)local_1af0[1] >> 0x20;
      do {
        iVar10 = iVar8;
        if (piVar32 != local_1af0[1]) goto LAB_0018672c;
        while( true ) {
          piVar24 = (int *)((long)piVar29 + (long)piVar32);
          if (piVar32 <= piVar24) {
            uVar34 = -(long)local_1af0[0];
            piVar37 = (int *)0xffffffffffffffff;
            piVar32 = (int *)((long)local_1af0[0] - (ulong)(local_1af0[0] != (int *)0x0));
            goto LAB_001867d8;
          }
          piVar32 = (int *)((long)piVar24 - (long)local_1af0[0]);
          piVar37 = (int *)0xffffffffffffffff;
          piVar29 = local_1af0[0];
          if (iVar10 != 0) break;
          iVar10 = 0x40;
          lVar36 = 0;
          piVar37 = (int *)0xffffffffffffffff;
          while( true ) {
            local_35f0[1] = (int *)0x0;
            local_35f8 = local_35f8 - lVar36;
            local_35f0[0] = piVar37;
            if (piVar32 == local_1af0[1]) break;
LAB_0018672c:
            uVar34 = 0;
            if (uVar41 != 0) {
              uVar34 = (ulong)piVar32 / uVar41;
            }
            piVar24 = (int *)(((ulong)local_1af0[1] & 0xffffffff) * uVar34);
            piVar37 = (int *)((ulong)piVar29 >> 0x20 | (long)piVar32 - uVar34 * uVar41 << 0x20);
            uVar44 = uVar34;
            if (piVar37 < piVar24) {
              piVar37 = (int *)((long)piVar37 + (long)local_1af0[1]);
              uVar44 = uVar34 - 1;
              if (!((piVar37 < local_1af0[1] || piVar24 < piVar37) ||
                   local_1af0[1] <= piVar37 && piVar24 == piVar37)) {
                uVar44 = uVar34 - 2;
                piVar37 = (int *)((long)piVar37 + (long)local_1af0[1]);
              }
            }
            uVar34 = 0;
            if (uVar41 != 0) {
              uVar34 = (ulong)((long)piVar37 - (long)piVar24) / uVar41;
            }
            piVar32 = (int *)(((ulong)local_1af0[1] & 0xffffffff) * uVar34);
            piVar24 = (int *)((ulong)piVar29 & 0xffffffff |
                             ((long)piVar37 - (long)piVar24) - uVar34 * uVar41 << 0x20);
            uVar26 = uVar34;
            if (piVar24 < piVar32) {
              piVar24 = (int *)((long)piVar24 + (long)local_1af0[1]);
              uVar26 = uVar34 - 1;
              if (piVar24 < piVar32 && local_1af0[1] <= piVar24) {
                uVar26 = uVar34 - 2;
                piVar24 = (int *)((long)piVar24 + (long)local_1af0[1]);
              }
            }
            piVar37 = (int *)(uVar26 | uVar44 << 0x20);
            piVar24 = (int *)((long)piVar24 - (long)piVar32);
            uVar30 = ((ulong)local_1af0[0] >> 0x20) * (uVar26 & 0xffffffff);
            uVar44 = (uVar26 & 0xffffffff) * ((ulong)local_1af0[0] & 0xffffffff);
            lVar27 = ((ulong)local_1af0[0] >> 0x20) * ((ulong)piVar37 >> 0x20);
            uVar34 = uVar30 + ((ulong)piVar37 >> 0x20) * ((ulong)local_1af0[0] & 0xffffffff) +
                     (uVar44 >> 0x20);
            lVar36 = lVar27 + 0x100000000;
            if (uVar30 <= uVar34) {
              lVar36 = lVar27;
            }
            piVar32 = (int *)(lVar36 + (uVar34 >> 0x20));
            uVar34 = (uVar44 & 0xffffffff) + (uVar34 << 0x20);
LAB_001867d8:
            do {
              if ((piVar32 <= piVar24) && (uVar34 == 0 || piVar32 != piVar24)) break;
              uVar44 = uVar34 - (long)local_1af0[0];
              piVar24 = (int *)((long)piVar24 + (long)local_1af0[1]);
              piVar37 = (int *)((long)piVar37 + -1);
              piVar32 = (int *)((long)piVar32 - (ulong)(uVar34 < uVar44));
              uVar34 = uVar44;
            } while (local_1af0[1] <= piVar24);
            piVar29 = (int *)-uVar34;
            piVar32 = (int *)((long)piVar24 + (-(ulong)(piVar29 != (int *)0x0) - (long)piVar32));
            if (iVar10 != 0) goto LAB_00186838;
            lVar36 = 0x40;
            if (piVar37 != (int *)0x0) {
              iVar10 = 0x40 - (int)LZCOUNT(piVar37);
              lVar36 = (long)(int)LZCOUNT(piVar37);
            }
          }
        }
LAB_00186838:
        iVar8 = iVar10 + 0x40;
        if (iVar10 < 0x32) {
          local_35f0[1] = local_35f0[0];
          local_35f0[0] = piVar37;
        }
        else {
          uVar43 = 0x71 - iVar10;
          if (uVar43 != 0) {
            FUN_00140da8(local_35f0,local_35f0,2,uVar43);
            local_35f0[0] =
                 (int *)((ulong)local_35f0[0] | (ulong)piVar37 >> ((ulong)(0x40 - uVar43) & 0x3f));
          }
        }
      } while (iVar8 < 0x72);
    }
    if (piVar32 != (int *)0x0 || piVar29 != (int *)0x0) {
      uVar31 = 1;
    }
LAB_00185d44:
    lVar12 = (long)(int)(0x3f - uVar43);
    uVar41 = local_35f8 - 1;
LAB_00185afc:
    auVar46 = FUN_00184950(local_35f0,uVar41,local_361c,piVar37,lVar12,uVar31);
    return auVar46;
  }
  if (pwVar20 == pwVar14) {
LAB_001854f8:
    if (param_2 != (long *)0x0) {
      *param_2 = (long)param_1;
      return ZEXT816(0);
    }
    goto LAB_00185500;
  }
  if (pwVar15 <= pwVar14) {
    uVar34 = 0;
    pwVar20 = pwVar15;
    if (pwVar14 <= pwVar15) goto LAB_00186ae8;
    do {
      pwVar13 = pwVar20 + 1;
      if ((uint)(*pwVar20 + L'\xffffffd0') < 10) {
        uVar34 = uVar34 + 1;
      }
      pwVar20 = pwVar13;
    } while (pwVar13 < pwVar14);
    uVar44 = 0;
    uVar41 = uVar34;
    goto LAB_00185708;
  }
LAB_00186ae8:
  if (param_2 != (long *)0x0) {
    *param_2 = (long)pwVar14;
  }
  goto joined_r0x00185724;
joined_r0x001868cc:
  if (lVar36 == 0) goto LAB_001868f0;
  if (*pwVar15 != L'0') {
    uVar31 = 1;
    goto LAB_001868f0;
  }
  pwVar15 = pwVar15 + 1;
  lVar36 = lVar36 + -1;
  goto joined_r0x001868cc;
LAB_001868f0:
  lVar12 = 0x3f;
  uVar41 = local_35f8;
  goto LAB_00185afc;
}

