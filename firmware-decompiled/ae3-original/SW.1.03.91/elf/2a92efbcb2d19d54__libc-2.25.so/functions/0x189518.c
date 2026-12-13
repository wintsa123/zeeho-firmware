// 功能：功能未能确认；可见对 wcscmp、__assert_fail 的调用。
// rea decompile_all
// name: wcscoll_l
// address: 0x189518
// body: available
// range: 0x189518-0x18a1ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18a108 to 0x1802b8 wcscmp (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x18a158 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18a188 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18a1b8 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18a1d8 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int wcscoll_l(wchar_t *__s1,wchar_t *__s2,__locale_t __loc)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  wchar_t wVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  bool bVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  int iVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  uint uVar23;
  __locale_data *p_Var24;
  uint *puVar25;
  wchar_t *pwVar26;
  ulong uVar27;
  long lVar28;
  ulong uVar29;
  ulong uVar30;
  uint *puVar31;
  long lVar32;
  wchar_t *pwVar33;
  ulong uVar34;
  wchar_t *pwVar35;
  wchar_t *pwVar36;
  ulong local_b0;
  int local_a4;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  ulong local_78;
  ulong local_70;
  ulong local_68;
  uint local_5c;
  uint local_50;
  uint local_4c;
  wchar_t *local_48;
  wchar_t *local_40;
  wchar_t *local_38;
  ulong local_30;
  ulong local_20;
  ulong local_10;
  wchar_t *local_8;
  
  p_Var24 = __loc->__locales[3];
  uVar4 = *(uint *)(p_Var24 + 0x40);
  uVar30 = (ulong)uVar4;
  if (uVar30 == 0) {
    iVar15 = wcscmp(__s1,__s2);
    return iVar15;
  }
  if ((*__s1 == L'\0') || (*__s2 == L'\0')) {
    return (uint)(*__s1 != L'\0') - (uint)(*__s2 != L'\0');
  }
  lVar16 = *(long *)(p_Var24 + 0x48);
  uVar2 = *(ulong *)(p_Var24 + 0x88);
  uVar3 = *(ulong *)(p_Var24 + 0x90);
  uVar17 = *(ulong *)(p_Var24 + 0x98);
  uVar18 = *(ulong *)(p_Var24 + 0xa0);
  if ((uVar2 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("((uintptr_t) table) % __alignof__ (table[0]) == 0","../string/strcoll_l.c",0x120,
                  "__wcscoll_l");
  }
  if ((uVar3 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("((uintptr_t) weights) % __alignof__ (weights[0]) == 0","../string/strcoll_l.c",
                  0x121,"__wcscoll_l");
  }
  if ((uVar17 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("((uintptr_t) extra) % __alignof__ (extra[0]) == 0","../string/strcoll_l.c",0x122,
                  "__wcscoll_l");
  }
  if ((uVar18 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("((uintptr_t) indirect) % __alignof__ (indirect[0]) == 0","../string/strcoll_l.c",
                  0x123,"__wcscoll_l");
  }
  local_b0 = 0;
  local_50 = 0;
  local_30 = 0;
  local_20 = 0;
LAB_001895c4:
  uVar13 = 0;
  local_90 = 0;
  local_70 = 0;
  iVar15 = (int)local_b0;
  uVar11 = 0;
  bVar7 = *(byte *)(lVar16 + (long)(int)local_50 * uVar30 + local_b0);
  local_a4 = 0;
  local_a0 = 0xffffffffffffffff;
  uStack_98 = 0xffffffffffffffff;
  local_78 = 0xffffffffffffffff;
  local_68 = 0xffffffffffffffff;
  pwVar33 = __s1;
  pwVar35 = __s2;
LAB_00189618:
  local_10 = 0;
  local_8 = pwVar33;
  do {
    local_10 = local_10 + 1;
    if (local_68 == 0xffffffffffffffff) {
      uVar34 = local_20;
      uVar23 = uVar11;
      while (uVar14 = uVar11, *pwVar33 != L'\0') {
        uVar27 = FUN_0012a718(uVar2);
        pwVar36 = pwVar33 + 1;
        if ((int)uVar27 < 0) {
          puVar25 = (uint *)(uVar17 + (long)-(int)uVar27 * 4);
LAB_00189b28:
          uVar29 = (ulong)(int)puVar25[1];
          puVar31 = puVar25 + 2;
          uVar11 = *puVar25;
          if ((int)uVar11 < 0) goto LAB_00189ba4;
          while( true ) {
            uVar27 = (ulong)uVar11;
            uVar20 = uVar29;
            if (uVar29 == 0xffffffffffffffff) {
              uVar20 = 0xfffffffffffffffe;
            }
            lVar28 = 0;
            if (uVar29 == 0) break;
            if (puVar25[2] != pwVar33[1]) {
              puVar25 = puVar31 + uVar29;
              goto LAB_00189b90;
            }
            uVar21 = 0;
            pwVar26 = pwVar33 + 2;
            do {
              uVar21 = uVar21 + 1;
              if (uVar20 <= uVar21) break;
              wVar5 = *pwVar26;
              pwVar26 = pwVar26 + 1;
            } while (puVar31[uVar21] == wVar5);
            lVar28 = uVar29 << 2;
            if (uVar29 == uVar21) break;
            while( true ) {
              puVar25 = (uint *)((long)puVar31 + lVar28);
LAB_00189b90:
              uVar29 = (ulong)(int)puVar25[1];
              puVar31 = puVar25 + 2;
              uVar11 = *puVar25;
              if (-1 < (int)uVar11) break;
LAB_00189ba4:
              if (uVar29 != 1) {
                if (pwVar33[1] != puVar25[2]) {
LAB_00189c30:
                  puVar25 = puVar31 + uVar29 * 2;
                  goto LAB_00189b28;
                }
                lVar28 = 0;
                pwVar26 = pwVar33 + 2;
                while (lVar28 = lVar28 + 1, lVar28 != uVar29 - 1) {
                  wVar5 = *pwVar26;
                  pwVar26 = pwVar26 + 1;
                  if (puVar31[lVar28] != wVar5) goto LAB_00189c30;
                }
              }
              wVar5 = pwVar33[uVar29];
              lVar28 = uVar29 * 8;
              if ((int)puVar31[uVar29 - 1] <= wVar5) {
                puVar25 = puVar31 + uVar29 * 2;
                if ((int)puVar25[-1] < wVar5) goto LAB_00189b28;
                uVar27 = (ulong)*(uint *)(uVar18 + ((long)(int)-uVar11 +
                                                   (long)(wVar5 - puVar31[uVar29 - 1])) * 4);
                pwVar33 = pwVar36 + uVar29;
                goto LAB_00189ad4;
              }
            }
          }
          pwVar33 = (wchar_t *)((long)pwVar36 + lVar28);
        }
        else {
          pwVar33 = pwVar36;
        }
LAB_00189ad4:
        uVar9 = (uint)(uVar27 >> 0x18);
        local_70 = uVar34 + 1;
        uVar1 = uVar9 & 0xff;
        if (uVar34 != 0) {
          uVar1 = local_50;
        }
        uVar11 = (uint)uVar27 & 0xffffff;
        uVar23 = uVar14;
        local_50 = uVar1;
        if ((*(byte *)(lVar16 + (int)(iVar15 + (uVar9 & 0xff) * uVar4)) >> 1 & 1) == 0) {
          uVar27 = local_70;
          local_70 = uVar34;
          goto LAB_00189e8c;
        }
        uVar34 = local_70;
      }
      uVar27 = uVar34;
      uVar11 = uVar14;
LAB_00189e8c:
      if (local_20 < local_70) {
        local_78 = local_70 - 1;
        local_68 = local_20;
        if (local_70 < uVar27) {
          local_4c = uVar11;
          if (local_78 <= local_20) {
            local_40 = local_8;
            local_20 = uVar27;
            local_8 = pwVar33;
            goto LAB_001897bc;
          }
          local_78 = local_70 - 2;
          uVar11 = uVar23;
        }
        uVar23 = uVar11;
        local_40 = local_8;
        local_20 = uVar27;
        local_8 = pwVar33;
      }
      else {
        if (local_70 == uVar27 || local_70 < local_20) {
          local_68 = local_20;
          iVar12 = 0;
          local_20 = uVar27;
          goto LAB_00189810;
        }
        local_68 = 0xffffffffffffffff;
        uVar23 = uVar11;
        local_20 = uVar27;
      }
    }
    else if (local_68 == local_78) {
      if (local_20 <= local_70) {
        uVar11 = 0;
        iVar12 = 0;
        goto LAB_00189810;
      }
      local_68 = 0xffffffffffffffff;
      uVar23 = local_4c;
    }
    else {
      pwVar33 = local_40;
      uVar34 = local_68;
      if (local_68 < local_78) {
        do {
          uVar11 = FUN_0012a718(uVar2,*pwVar33);
          pwVar36 = pwVar33 + 1;
          if ((int)uVar11 < 0) {
            puVar25 = (uint *)(uVar17 + (long)(int)-uVar11 * 4);
LAB_001896a0:
            uVar27 = (ulong)(int)puVar25[1];
            puVar31 = puVar25 + 2;
            uVar11 = *puVar25;
            if ((int)uVar11 < 0) goto LAB_0018971c;
            while( true ) {
              uVar29 = uVar27;
              if (uVar27 == 0xffffffffffffffff) {
                uVar29 = 0xfffffffffffffffe;
              }
              lVar28 = 0;
              if (uVar27 == 0) break;
              if (puVar25[2] != pwVar33[1]) {
                puVar25 = puVar31 + uVar27;
                goto LAB_00189708;
              }
              uVar20 = 0;
              pwVar26 = pwVar33 + 2;
              do {
                uVar20 = uVar20 + 1;
                if (uVar29 <= uVar20) break;
                wVar5 = *pwVar26;
                pwVar26 = pwVar26 + 1;
              } while (puVar31[uVar20] == wVar5);
              lVar28 = uVar27 << 2;
              if (uVar27 == uVar20) break;
              while( true ) {
                puVar25 = (uint *)((long)puVar31 + lVar28);
LAB_00189708:
                uVar27 = (ulong)(int)puVar25[1];
                puVar31 = puVar25 + 2;
                uVar11 = *puVar25;
                if (-1 < (int)uVar11) break;
LAB_0018971c:
                if (uVar27 != 1) {
                  if (pwVar33[1] != puVar25[2]) {
LAB_00189a90:
                    puVar25 = puVar31 + uVar27 * 2;
                    goto LAB_001896a0;
                  }
                  lVar28 = 0;
                  pwVar26 = pwVar33 + 2;
                  while (lVar28 = lVar28 + 1, lVar28 != uVar27 - 1) {
                    wVar5 = *pwVar26;
                    pwVar26 = pwVar26 + 1;
                    if (puVar31[lVar28] != wVar5) goto LAB_00189a90;
                  }
                }
                wVar5 = pwVar33[uVar27];
                lVar28 = uVar27 * 8;
                if ((int)puVar31[uVar27 - 1] <= wVar5) {
                  puVar25 = puVar31 + uVar27 * 2;
                  if ((int)puVar25[-1] < wVar5) goto LAB_001896a0;
                  uVar11 = *(uint *)(uVar18 + ((long)(int)-uVar11 +
                                              (long)(wVar5 - puVar31[uVar27 - 1])) * 4);
                  pwVar36 = pwVar36 + uVar27;
                  goto joined_r0x0018967c;
                }
              }
            }
            pwVar36 = (wchar_t *)((long)pwVar36 + lVar28);
          }
joined_r0x0018967c:
          pwVar33 = pwVar36;
          uVar34 = uVar34 + 1;
        } while (uVar34 != local_78);
        uVar11 = uVar11 & 0xffffff;
      }
      local_78 = local_78 - 1;
      pwVar33 = local_8;
      uVar23 = uVar11;
    }
LAB_001897bc:
    uVar11 = uVar23 + 1;
    iVar12 = *(int *)(uVar3 + (long)(int)uVar23 * 4);
    if (iVar15 != 0) {
      iVar19 = 0;
      do {
        iVar12 = uVar11 + iVar12;
        iVar19 = iVar19 + 1;
        uVar11 = iVar12 + 1;
        iVar12 = *(int *)(uVar3 + (long)iVar12 * 4);
      } while (iVar19 != iVar15);
    }
  } while (iVar12 == 0);
LAB_00189810:
  if (local_a4 != 0) goto LAB_0018a040;
LAB_00189818:
  local_8 = (wchar_t *)0x0;
  local_38 = pwVar35;
  do {
    while (local_8 = (wchar_t *)((long)local_8 + 1), uStack_98 != 0xffffffffffffffff) {
      if (local_a0 == uStack_98) {
        if (local_30 <= local_90) {
          goto LAB_0018a058;
        }
        uStack_98 = 0xffffffffffffffff;
        uVar23 = local_5c;
        goto LAB_00189a3c;
      }
      pwVar35 = local_48;
      uVar34 = uStack_98;
      if (uStack_98 <= local_a0) {
        do {
          uVar13 = FUN_0012a718(uVar2,*pwVar35);
          pwVar36 = pwVar35 + 1;
          if ((int)uVar13 < 0) {
            puVar25 = (uint *)(uVar17 + (long)(int)-uVar13 * 4);
LAB_00189894:
            uVar27 = (ulong)(int)puVar25[1];
            puVar31 = puVar25 + 2;
            uVar13 = *puVar25;
            if ((int)uVar13 < 0) goto LAB_00189910;
            while( true ) {
              uVar29 = uVar27;
              if (uVar27 == 0xffffffffffffffff) {
                uVar29 = 0xfffffffffffffffe;
              }
              lVar28 = 0;
              if (uVar27 == 0) break;
              if (pwVar35[1] != puVar25[2]) {
                puVar25 = puVar31 + uVar27;
                goto LAB_001898fc;
              }
              uVar20 = 0;
              pwVar26 = pwVar35 + 2;
              do {
                uVar20 = uVar20 + 1;
                if (uVar29 <= uVar20) break;
                wVar5 = *pwVar26;
                pwVar26 = pwVar26 + 1;
              } while (puVar31[uVar20] == wVar5);
              lVar28 = uVar27 << 2;
              if (uVar27 == uVar20) break;
              while( true ) {
                puVar25 = (uint *)((long)puVar31 + lVar28);
LAB_001898fc:
                uVar27 = (ulong)(int)puVar25[1];
                puVar31 = puVar25 + 2;
                uVar13 = *puVar25;
                if (-1 < (int)uVar13) break;
LAB_00189910:
                if (uVar27 != 1) {
                  if (pwVar35[1] != puVar25[2]) {
LAB_00189a88:
                    puVar25 = puVar31 + uVar27 * 2;
                    goto LAB_00189894;
                  }
                  lVar28 = 0;
                  pwVar26 = pwVar35 + 2;
                  while (lVar28 = lVar28 + 1, lVar28 != uVar27 - 1) {
                    wVar5 = *pwVar26;
                    pwVar26 = pwVar26 + 1;
                    if (puVar31[lVar28] != wVar5) goto LAB_00189a88;
                  }
                }
                wVar5 = pwVar35[uVar27];
                lVar28 = uVar27 * 8;
                if ((int)puVar31[uVar27 - 1] <= wVar5) {
                  puVar25 = puVar31 + uVar27 * 2;
                  if ((int)puVar25[-1] < wVar5) goto LAB_00189894;
                  uVar13 = *(uint *)(uVar18 + ((long)(int)-uVar13 +
                                              (long)(wVar5 - puVar31[uVar27 - 1])) * 4);
                  pwVar36 = pwVar36 + uVar27;
                  goto joined_r0x00189870;
                }
              }
            }
            pwVar36 = (wchar_t *)((long)pwVar36 + lVar28);
          }
joined_r0x00189870:
          pwVar35 = pwVar36;
          uVar34 = uVar34 + 1;
        } while (uVar34 != local_a0);
        uVar13 = uVar13 & 0xffffff;
      }
      local_a0 = local_a0 - 1;
      uVar23 = uVar13 + 1;
      local_a4 = *(int *)(uVar3 + (long)(int)uVar13 * 4);
      pwVar35 = local_38;
      uVar13 = uVar23;
      if (iVar15 == 0) goto LAB_001899c0;
LAB_00189a48:
      iVar19 = 0;
      do {
        local_a4 = local_a4 + uVar13;
        iVar19 = iVar19 + 1;
        uVar13 = local_a4 + 1;
        local_a4 = *(int *)(uVar3 + (long)local_a4 * 4);
      } while (iVar19 != iVar15);
      if (local_a4 != 0) goto joined_r0x001899dc;
    }
    uVar34 = local_30;
    uVar23 = uVar13;
    while( true ) {
      uVar27 = uVar34;
      if (*pwVar35 == L'\0') break;
      uVar27 = FUN_0012a718(uVar2);
      pwVar36 = pwVar35 + 1;
      if ((int)uVar27 < 0) {
        puVar25 = (uint *)(uVar17 + (long)-(int)uVar27 * 4);
LAB_00189ca8:
        uVar29 = (ulong)(int)puVar25[1];
        puVar31 = puVar25 + 2;
        uVar23 = *puVar25;
        if ((int)uVar23 < 0) goto LAB_00189d24;
        while( true ) {
          uVar27 = (ulong)uVar23;
          uVar20 = uVar29;
          if (uVar29 == 0xffffffffffffffff) {
            uVar20 = 0xfffffffffffffffe;
          }
          lVar28 = 0;
          if (uVar29 == 0) break;
          if (pwVar35[1] != puVar25[2]) {
            puVar25 = puVar31 + uVar29;
            goto LAB_00189d10;
          }
          uVar21 = 0;
          pwVar26 = pwVar35 + 2;
          do {
            uVar21 = uVar21 + 1;
            if (uVar20 <= uVar21) break;
            wVar5 = *pwVar26;
            pwVar26 = pwVar26 + 1;
          } while (puVar31[uVar21] == wVar5);
          lVar28 = uVar29 << 2;
          if (uVar29 == uVar21) break;
          while( true ) {
            puVar25 = (uint *)((long)puVar31 + lVar28);
LAB_00189d10:
            uVar29 = (ulong)(int)puVar25[1];
            puVar31 = puVar25 + 2;
            uVar23 = *puVar25;
            if (-1 < (int)uVar23) break;
LAB_00189d24:
            if (uVar29 != 1) {
              if (pwVar35[1] != puVar25[2]) {
LAB_00189e1c:
                puVar25 = puVar31 + uVar29 * 2;
                goto LAB_00189ca8;
              }
              lVar28 = 0;
              pwVar26 = pwVar35 + 2;
              while (lVar28 = lVar28 + 1, lVar28 != uVar29 - 1) {
                wVar5 = *pwVar26;
                pwVar26 = pwVar26 + 1;
                if (puVar31[lVar28] != wVar5) goto LAB_00189e1c;
              }
            }
            wVar5 = pwVar35[uVar29];
            lVar28 = uVar29 * 8;
            if ((int)puVar31[uVar29 - 1] <= wVar5) {
              puVar25 = puVar31 + uVar29 * 2;
              if ((int)puVar25[-1] < wVar5) goto LAB_00189ca8;
              pwVar35 = pwVar36 + uVar29;
              uVar14 = *(uint *)(uVar18 + ((long)(int)-uVar23 + (long)(wVar5 - puVar31[uVar29 - 1]))
                                          * 4);
              bVar8 = *(byte *)(lVar16 + (int)(iVar15 + (uVar14 >> 0x18) * uVar4));
              goto joined_r0x00189c78;
            }
          }
        }
        pwVar36 = (wchar_t *)((long)pwVar36 + lVar28);
      }
      uVar14 = (uint)uVar27;
      bVar8 = *(byte *)(lVar16 + (int)(iVar15 + ((uint)(uVar27 >> 0x18) & 0xff) * uVar4));
      pwVar35 = pwVar36;
joined_r0x00189c78:
      uVar23 = uVar13;
      if ((bVar8 >> 1 & 1) == 0) {
        uVar27 = uVar34 + 1;
        local_90 = uVar34;
        uVar13 = uVar14 & 0xffffff;
        break;
      }
      local_90 = uVar34 + 1;
      uVar34 = local_90;
      uVar13 = uVar14 & 0xffffff;
    }
    if (local_30 < local_90) {
      local_a0 = local_90 - 1;
      uStack_98 = local_30;
      if (local_90 < uVar27) {
        local_5c = uVar13;
        if (local_a0 <= local_30) {
          local_48 = local_38;
          local_38 = pwVar35;
          local_30 = uVar27;
          goto LAB_00189a3c;
        }
        local_a0 = local_90 - 2;
        uVar13 = uVar23;
      }
      local_48 = local_38;
      uVar23 = uVar13;
      local_38 = pwVar35;
      local_30 = uVar27;
    }
    else {
      if (local_90 == uVar27 || local_90 < local_30) {
        local_30 = uVar27;
LAB_0018a058:
        if (iVar12 != 0) goto LAB_0018a0c0;
        if ((local_b0 == 0) && (iVar15 = wcscmp(__s1,__s2), iVar15 == 0)) {
          return 0;
        }
        local_b0 = local_b0 + 1;
        if (uVar30 == local_b0) {
          return 0;
        }
        goto LAB_001895c4;
      }
      uStack_98 = 0xffffffffffffffff;
      uVar23 = uVar13;
      local_30 = uVar27;
    }
LAB_00189a3c:
    uVar13 = uVar23 + 1;
    local_a4 = *(int *)(uVar3 + (long)(int)uVar23 * 4);
    if (iVar15 != 0) goto LAB_00189a48;
LAB_001899c0:
  } while (local_a4 == 0);
joined_r0x001899dc:
  do {
    if (iVar12 == 0) {
      return -1;
    }
    bVar10 = (bVar7 & 4) != 0;
    if (bVar10 && (wchar_t *)local_10 != local_8) {
      iVar15 = -1;
      if (local_8 < local_10) {
LAB_0018a0c0:
        iVar15 = 1;
      }
      return iVar15;
    }
    lVar22 = (long)(int)uVar13;
    lVar32 = lVar22 * -4;
    lVar28 = (long)(int)uVar11;
    do {
      iVar19 = *(int *)(uVar3 + lVar32 + lVar28 * 4 + lVar22 * 4);
      uVar13 = (uint)lVar22;
      iVar6 = *(int *)(uVar3 + lVar22 * 4);
      if (iVar19 != iVar6) {
        iVar19 = iVar19 - iVar6;
        if (iVar19 != 0) {
          return iVar19;
        }
        goto LAB_0018a024;
      }
      iVar12 = iVar12 + -1;
      local_a4 = local_a4 + -1;
      uVar13 = uVar13 + 1;
      uVar11 = uVar11 + 1;
      lVar22 = lVar22 + 1;
    } while (0 < iVar12 && 0 < local_a4);
    if (bVar10 && iVar12 != local_a4) {
      return iVar12 - local_a4;
    }
LAB_0018a024:
    if (iVar12 == 0) goto LAB_00189618;
    local_10 = 0;
    if (local_a4 == 0) goto LAB_00189818;
LAB_0018a040:
    local_8 = (wchar_t *)0x0;
  } while( true );
}

