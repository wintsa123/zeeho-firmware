// 功能：功能未能确认；可见对 wcslen、wcpncpy 的调用。
// rea decompile_all
// name: wcsxfrm_l
// address: 0x18a1f0
// body: available
// range: 0x18a1f0-0x18bc6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18bc0c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18bc2c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18bc4c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18bc6c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t wcsxfrm_l(wchar_t *__s1,wchar_t *__s2,size_t __n,__locale_t __loc)

{
  undefined4 *puVar1;
  int iVar2;
  size_t __n_00;
  ulong uVar3;
  uint uVar4;
  wchar_t wVar5;
  byte bVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  size_t sVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  ulong uVar19;
  ulong uVar20;
  uint *puVar21;
  wchar_t *pwVar22;
  wchar_t *pwVar23;
  uint *puVar24;
  __locale_data *p_Var25;
  long lVar26;
  wchar_t *pwVar27;
  ulong uVar28;
  ulong uVar29;
  byte *pbVar30;
  wchar_t wVar31;
  ulong uVar32;
  ulong uVar33;
  wchar_t *pwVar34;
  ulong uVar35;
  wchar_t *pwVar36;
  int iVar37;
  byte local_5100 [4112];
  uint local_40f0 [4100];
  ulong local_68;
  wchar_t *local_40;
  wchar_t local_30;
  ulong local_20;
  wchar_t *local_18;
  
  p_Var25 = __loc->__locales[3];
  uVar4 = *(uint *)(p_Var25 + 0x40);
  uVar28 = (ulong)uVar4;
  if (uVar28 == 0) {
    sVar12 = wcslen(__s2);
    if (__n != 0) {
      __n_00 = sVar12 + 1;
      if (__n < sVar12 + 1) {
        __n_00 = __n;
      }
      wcpncpy(__s1,__s2,__n_00);
    }
  }
  else {
    if (*__s2 != L'\0') {
      lVar13 = *(long *)(p_Var25 + 0x48);
      uVar29 = *(ulong *)(p_Var25 + 0x88);
      uVar3 = *(ulong *)(p_Var25 + 0x90);
      uVar14 = *(ulong *)(p_Var25 + 0x98);
      uVar15 = *(ulong *)(p_Var25 + 0xa0);
      if ((uVar29 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("((uintptr_t) l_data.table) % __alignof__ (l_data.table[0]) == 0",
                      "../string/strxfrm_l.c",0x2c1,"__wcsxfrm_l");
      }
      if ((uVar3 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("((uintptr_t) l_data.weights) % __alignof__ (l_data.weights[0]) == 0",
                      "../string/strxfrm_l.c",0x2c2,"__wcsxfrm_l");
      }
      if ((uVar14 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("((uintptr_t) l_data.extra) % __alignof__ (l_data.extra[0]) == 0",
                      "../string/strxfrm_l.c",0x2c3,"__wcsxfrm_l");
      }
      if ((uVar15 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("((uintptr_t) l_data.indirect) % __alignof__ (l_data.indirect[0]) == 0",
                      "../string/strxfrm_l.c",0x2c4,"__wcsxfrm_l");
      }
      uVar35 = 0;
      pwVar36 = __s2;
      do {
        pwVar34 = pwVar36 + 1;
        uVar9 = FUN_0012a718(uVar29);
        if ((int)uVar9 < 0) {
          puVar21 = (uint *)(uVar14 + (long)(int)-uVar9 * 4);
LAB_0018a328:
          do {
            uVar7 = puVar21[1];
            uVar9 = *puVar21;
            while (uVar32 = (ulong)(int)uVar7, -1 < (int)uVar9) {
              uVar33 = uVar32;
              if (uVar32 == 0xffffffffffffffff) {
                uVar33 = 0xfffffffffffffffe;
              }
              lVar26 = 0;
              if (uVar32 == 0) {
LAB_0018a89c:
                pwVar34 = (wchar_t *)((long)pwVar34 + lVar26);
                goto LAB_0018a2e8;
              }
              if (pwVar36[1] == puVar21[2]) {
                uVar17 = 0;
                pwVar23 = pwVar36 + 2;
                do {
                  uVar16 = uVar17 + 1;
                  if (uVar33 <= uVar16) break;
                  lVar26 = uVar17 + 3;
                  wVar31 = *pwVar23;
                  uVar17 = uVar16;
                  pwVar23 = pwVar23 + 1;
                } while (puVar21[lVar26] == wVar31);
                lVar26 = uVar32 * 4;
                if (uVar32 == uVar16) goto LAB_0018a89c;
              }
              puVar21 = puVar21 + uVar32 + 2;
              uVar7 = puVar21[1];
              uVar9 = *puVar21;
            }
            if (uVar32 != 1) {
              if (pwVar36[1] == puVar21[2]) {
                lVar26 = 0;
                pwVar23 = pwVar36 + 2;
                do {
                  if (lVar26 + 1 == uVar32 - 1) goto LAB_0018a3e4;
                  lVar8 = lVar26 + 3;
                  wVar31 = *pwVar23;
                  lVar26 = lVar26 + 1;
                  pwVar23 = pwVar23 + 1;
                } while (puVar21[lVar8] == wVar31);
              }
              puVar21 = puVar21 + uVar32 * 2 + 2;
              goto LAB_0018a328;
            }
LAB_0018a3e4:
            wVar31 = pwVar36[uVar32];
            pwVar23 = (wchar_t *)(puVar21 + uVar32 + 1);
            puVar21 = puVar21 + uVar32 * 2 + 2;
          } while ((wVar31 < *pwVar23) || ((int)puVar21[-1] < wVar31));
          pwVar36 = pwVar34 + uVar32;
          wVar5 = *pwVar36;
          uVar9 = *(uint *)(uVar15 + ((long)(int)-uVar9 + (long)(wVar31 - *pwVar23)) * 4);
          local_5100[uVar35] = (byte)(uVar9 >> 0x18);
          local_40f0[uVar35] = uVar9 & 0xffffff;
        }
        else {
LAB_0018a2e8:
          wVar5 = *pwVar34;
          local_5100[uVar35] = (byte)(uVar9 >> 0x18);
          local_40f0[uVar35] = uVar9 & 0xffffff;
          pwVar36 = pwVar34;
        }
        if (wVar5 == L'\0') {
          uVar15 = uVar35 + 1;
          local_5100[uVar35 + 1] = 0;
          uVar29 = 0;
          pbVar30 = (byte *)(lVar13 + (ulong)local_5100[0] * (ulong)uVar4);
          bVar6 = *pbVar30;
          uVar9 = (uint)bVar6;
          uVar14 = 0;
          if ((bVar6 >> 2 & 1) != 0) goto LAB_0018a674;
          do {
            uVar32 = 0xffffffffffffffff;
            uVar33 = 0;
            local_18 = (wchar_t *)uVar14;
            do {
              if ((uVar9 & 1) == 0) {
                if (uVar32 == 0xffffffffffffffff) {
                  uVar32 = uVar33;
                }
              }
              else {
                if ((uVar32 != 0xffffffffffffffff) && (uVar32 < uVar33)) {
                  puVar21 = local_40f0 + uVar33;
                  uVar17 = (ulong)local_18;
                  do {
                    while( true ) {
                      uVar9 = puVar21[-1];
                      puVar21[-1] = uVar9 + 1;
                      uVar7 = *(uint *)(uVar3 + (long)(int)uVar9 * 4);
                      uVar16 = (ulong)uVar7;
                      local_18 = (wchar_t *)(uVar16 + uVar17);
                      if (local_18 < __n) break;
                      puVar21[-1] = uVar9 + 1 + uVar7;
                      uVar17 = (ulong)local_18;
LAB_0018a4bc:
                      local_18 = (wchar_t *)uVar17;
                      puVar21 = puVar21 + -1;
                      uVar17 = (ulong)local_18;
                      if (local_40f0 + uVar32 == puVar21) goto LAB_0018a540;
                    }
                    if (uVar16 == 0) goto LAB_0018a4bc;
                    lVar26 = 0;
                    do {
                      *(undefined4 *)((long)__s1 + lVar26 + uVar17 * 4) =
                           *(undefined4 *)(uVar3 + (long)(int)uVar9 * 4 + 4 + lVar26);
                      lVar26 = lVar26 + 4;
                    } while (uVar16 * 4 != lVar26);
                    puVar21 = puVar21 + -1;
                    *puVar21 = uVar9 + uVar7 + 1;
                    uVar17 = (ulong)local_18;
                  } while (local_40f0 + uVar32 != puVar21);
                }
LAB_0018a540:
                uVar9 = local_40f0[uVar33];
                local_40f0[uVar33] = uVar9 + 1;
                uVar7 = *(uint *)(uVar3 + (long)(int)uVar9 * 4);
                uVar32 = (ulong)uVar7;
                uVar17 = uVar32 + (long)local_18;
                if (uVar17 < __n) {
                  if (uVar32 == 0) {
                    uVar32 = 0xffffffffffffffff;
                  }
                  else {
                    lVar26 = 0;
                    do {
                      *(undefined4 *)((long)__s1 + lVar26 + (long)local_18 * 4) =
                           *(undefined4 *)(uVar3 + (long)(int)uVar9 * 4 + 4 + lVar26);
                      lVar26 = lVar26 + 4;
                    } while (uVar32 * 4 != lVar26);
                    uVar32 = 0xffffffffffffffff;
                    local_40f0[uVar33] = uVar9 + uVar7 + 1;
                    local_18 = (wchar_t *)uVar17;
                  }
                }
                else {
                  local_40f0[uVar33] = uVar9 + 1 + uVar7;
                  uVar32 = 0xffffffffffffffff;
                  local_18 = (wchar_t *)uVar17;
                }
              }
              uVar17 = uVar33 + 1;
              uVar9 = (uint)*(byte *)(lVar13 + uVar29 + (ulong)uVar4 * (ulong)local_5100[uVar33 + 1]
                                     );
              uVar33 = uVar17;
            } while (uVar15 != uVar17);
            local_68 = (long)local_18 + 1;
            if ((uVar32 != 0xffffffffffffffff) && (uVar32 < uVar15)) {
              puVar21 = local_40f0 + uVar15;
              do {
                while( true ) {
                  uVar9 = puVar21[-1];
                  puVar21[-1] = uVar9 + 1;
                  uVar7 = *(uint *)(uVar3 + (long)(int)uVar9 * 4);
                  uVar17 = (ulong)uVar7;
                  uVar33 = uVar17 + (long)local_18;
                  if (uVar33 < __n) break;
                  puVar21[-1] = uVar9 + 1 + uVar7;
                  local_18 = (wchar_t *)uVar33;
LAB_0018a5bc:
                  puVar21 = puVar21 + -1;
                  if (local_40f0 + uVar32 == puVar21) goto LAB_0018a640;
                }
                if (uVar17 == 0) goto LAB_0018a5bc;
                lVar26 = 0;
                do {
                  *(undefined4 *)((long)__s1 + lVar26 + (long)local_18 * 4) =
                       *(undefined4 *)(uVar3 + (long)(int)uVar9 * 4 + 4 + lVar26);
                  lVar26 = lVar26 + 4;
                } while (uVar17 * 4 != lVar26);
                puVar21 = puVar21 + -1;
                *puVar21 = uVar9 + uVar7 + 1;
                local_18 = (wchar_t *)uVar33;
              } while (local_40f0 + uVar32 != puVar21);
LAB_0018a640:
              local_68 = (long)local_18 + 1;
            }
            while( true ) {
              uVar29 = uVar29 + 1;
              if (local_18 < __n) {
                __s1[(long)local_18] = (uint)(uVar29 < uVar28);
              }
              if (uVar28 == uVar29) {
                if (((local_68 < 3) || (uVar14 + 1 != local_68)) ||
                   (local_68 = (ulong)local_18, __n < local_18)) goto LAB_0018a94c;
                goto LAB_0018a96c;
              }
              bVar6 = pbVar30[uVar29];
              uVar9 = (uint)bVar6;
              uVar14 = local_68;
              if ((bVar6 >> 2 & 1) == 0) break;
LAB_0018a674:
              wVar31 = L'\x01';
              uVar32 = 0xffffffffffffffff;
              uVar33 = 0;
              local_18 = (wchar_t *)uVar14;
              do {
                wVar5 = uVar9 & 1;
                if ((uVar9 & 1) == 0) {
                  if (uVar32 == 0xffffffffffffffff) {
                    uVar32 = uVar33;
                  }
                }
                else {
                  if (uVar32 != 0xffffffffffffffff) {
                    if (uVar32 < uVar33) {
                      puVar21 = local_40f0 + uVar33;
                      uVar17 = (ulong)local_18;
                      do {
                        while( true ) {
                          uVar9 = puVar21[-1];
                          puVar21[-1] = uVar9 + 1;
                          uVar7 = *(uint *)(uVar3 + (long)(int)uVar9 * 4);
                          uVar16 = (ulong)uVar7;
                          if (uVar16 != 0) break;
                          puVar21 = puVar21 + -1;
                          wVar31 = wVar31 + L'\x01';
                          local_18 = (wchar_t *)uVar17;
                          if (local_40f0 + uVar32 == puVar21) goto LAB_0018a700;
                        }
                        local_18 = (wchar_t *)(uVar17 + 1 + uVar16);
                        if (local_18 < __n) {
                          __s1[uVar17] = wVar31;
                          lVar26 = 0;
                          do {
                            lVar8 = lVar26 + uVar17 * 4;
                            puVar1 = (undefined4 *)(uVar3 + (long)(int)uVar9 * 4 + 4 + lVar26);
                            lVar26 = lVar26 + 4;
                            *(undefined4 *)((long)__s1 + lVar8 + 4) = *puVar1;
                          } while (uVar16 * 4 != lVar26);
                        }
                        puVar21[-1] = uVar9 + 1 + uVar7;
                        puVar21 = puVar21 + -1;
                        uVar17 = (ulong)local_18;
                        wVar31 = wVar5;
                      } while (local_40f0 + uVar32 != puVar21);
                    }
                  }
LAB_0018a700:
                  uVar9 = local_40f0[uVar33];
                  local_40f0[uVar33] = uVar9 + 1;
                  uVar7 = *(uint *)(uVar3 + (long)(int)uVar9 * 4);
                  uVar32 = (ulong)uVar7;
                  if (uVar32 == 0) {
                    wVar31 = wVar31 + L'\x01';
                    uVar32 = 0xffffffffffffffff;
                  }
                  else {
                    uVar17 = uVar32 + 1 + (long)local_18;
                    if (uVar17 < __n) {
                      __s1[(long)local_18] = wVar31;
                      lVar26 = 0;
                      do {
                        lVar8 = lVar26 + (long)local_18 * 4;
                        puVar1 = (undefined4 *)(uVar3 + (long)(int)uVar9 * 4 + 4 + lVar26);
                        lVar26 = lVar26 + 4;
                        *(undefined4 *)((long)__s1 + lVar8 + 4) = *puVar1;
                      } while (uVar32 * 4 != lVar26);
                    }
                    local_40f0[uVar33] = uVar9 + 1 + uVar7;
                    uVar32 = 0xffffffffffffffff;
                    local_18 = (wchar_t *)uVar17;
                    wVar31 = wVar5;
                  }
                }
                uVar17 = uVar33 + 1;
                uVar9 = (uint)*(byte *)(lVar13 + uVar29 + (ulong)uVar4 *
                                                          (ulong)local_5100[uVar33 + 1]);
                uVar33 = uVar17;
              } while (uVar15 != uVar17);
              local_68 = (long)local_18 + 1;
              if ((uVar32 != 0xffffffffffffffff) && (uVar32 < uVar35)) {
                puVar21 = local_40f0 + uVar35;
                uVar33 = (ulong)local_18;
                while( true ) {
                  uVar9 = puVar21[-1];
                  puVar21[-1] = uVar9 + 1;
                  uVar7 = *(uint *)(uVar3 + (long)(int)uVar9 * 4);
                  uVar17 = (ulong)uVar7;
                  if (uVar17 == 0) {
                    wVar31 = wVar31 + L'\x01';
                    local_18 = (wchar_t *)uVar33;
                  }
                  else {
                    local_18 = (wchar_t *)(uVar17 + local_68);
                    if (local_18 < __n) {
                      __s1[uVar33] = wVar31;
                      lVar26 = 0;
                      do {
                        lVar8 = lVar26 + uVar33 * 4;
                        puVar1 = (undefined4 *)(uVar3 + (long)(int)uVar9 * 4 + 4 + lVar26);
                        lVar26 = lVar26 + 4;
                        *(undefined4 *)((long)__s1 + lVar8 + 4) = *puVar1;
                      } while (uVar17 * 4 != lVar26);
                    }
                    local_68 = (long)local_18 + 1;
                    wVar31 = L'\x01';
                    puVar21[-1] = uVar9 + 1 + uVar7;
                  }
                  puVar21 = puVar21 + -1;
                  if (local_40f0 + uVar32 == puVar21) break;
                  local_68 = (long)local_18 + 1;
                  uVar33 = (ulong)local_18;
                }
              }
            }
          } while( true );
        }
        uVar35 = uVar35 + 1;
      } while (uVar35 != 0xfff);
      local_5100[0xfff] = 0;
      local_20 = 0;
      local_68 = 0;
      local_20._0_4_ = 0;
      uVar35 = FUN_0012a718(uVar29,*__s2);
      iVar10 = (int)uVar35;
      iVar37 = (int)local_20;
      if (iVar10 < 0) goto LAB_0018b3d0;
LAB_0018a9ac:
      bVar6 = *(byte *)(lVar13 + (long)iVar37 + (ulong)uVar4 * (uVar35 >> 0x18 & 0xff));
      uVar35 = local_68;
joined_r0x0018a9c4:
      if ((bVar6 >> 2 & 1) == 0) {
        pwVar36 = (wchar_t *)0x0;
        local_40 = (wchar_t *)0x0;
        pwVar34 = __s2;
        uVar32 = uVar35;
        while (pwVar23 = local_40, *pwVar34 != L'\0') {
          local_18 = pwVar34 + 1;
          uVar9 = FUN_0012a718(uVar29);
          if ((int)uVar9 < 0) {
            puVar21 = (uint *)(uVar14 + (long)(int)-uVar9 * 4);
LAB_0018b804:
            do {
              uVar7 = puVar21[1];
              uVar9 = *puVar21;
              puVar24 = puVar21;
              while (uVar33 = (ulong)(int)uVar7, -1 < (int)uVar9) {
                uVar17 = uVar33;
                if (uVar33 == 0xffffffffffffffff) {
                  uVar17 = 0xfffffffffffffffe;
                }
                lVar26 = 0;
                if (uVar33 == 0) {
LAB_0018bb48:
                  local_18 = (wchar_t *)((long)local_18 + lVar26);
                  goto LAB_0018b52c;
                }
                if (pwVar34[1] == puVar24[2]) {
                  uVar16 = 0;
                  pwVar27 = pwVar34 + 2;
                  do {
                    uVar20 = uVar16 + 1;
                    if (uVar17 <= uVar20) break;
                    lVar26 = uVar16 + 3;
                    wVar31 = *pwVar27;
                    uVar16 = uVar20;
                    pwVar27 = pwVar27 + 1;
                  } while (puVar24[lVar26] == wVar31);
                  lVar26 = uVar33 * 4;
                  if (uVar33 == uVar20) goto LAB_0018bb48;
                }
                puVar24 = puVar24 + uVar33 + 2;
                uVar7 = puVar24[1];
                uVar9 = *puVar24;
              }
              if (uVar33 != 1) {
                if (puVar24[2] == pwVar34[1]) {
                  lVar26 = 0;
                  pwVar27 = pwVar34 + 2;
                  do {
                    if (lVar26 + 1 == uVar33 - 1) goto LAB_0018b8c0;
                    lVar8 = lVar26 + 3;
                    wVar31 = *pwVar27;
                    lVar26 = lVar26 + 1;
                    pwVar27 = pwVar27 + 1;
                  } while (puVar24[lVar8] == wVar31);
                }
                puVar21 = puVar24 + uVar33 * 2 + 2;
                goto LAB_0018b804;
              }
LAB_0018b8c0:
              wVar31 = pwVar34[uVar33];
              puVar21 = puVar24 + uVar33 * 2 + 2;
            } while ((wVar31 < (int)puVar24[uVar33 + 1]) || ((int)puVar21[-1] < wVar31));
            local_18 = local_18 + uVar33;
            uVar9 = *(uint *)(uVar15 + ((long)(int)-uVar9 + (long)(wVar31 - puVar24[uVar33 + 1])) *
                                       4);
          }
LAB_0018b52c:
          iVar10 = (uVar9 & 0xffffff) + 1;
          uVar33 = (ulong)*(uint *)(uVar3 + (long)(int)(uVar9 & 0xffffff) * 4);
          if (0 < iVar37) {
            iVar11 = 0;
            do {
              iVar18 = iVar10 + (int)uVar33;
              iVar11 = iVar11 + 1;
              iVar10 = iVar18 + 1;
              uVar33 = (ulong)*(uint *)(uVar3 + (long)iVar18 * 4);
            } while (iVar37 != iVar11);
          }
          if ((*(byte *)(lVar13 + local_20 + (ulong)uVar4 * (ulong)(uVar9 >> 0x18)) & 1) == 0) {
            if (pwVar36 == (wchar_t *)0x0) {
              pwVar36 = pwVar34;
            }
            local_40 = (wchar_t *)((long)local_40 + uVar33);
            pwVar34 = local_18;
          }
          else {
            if (pwVar36 != (wchar_t *)0x0) {
              if (local_40 != (wchar_t *)0x0) {
                do {
                  pwVar34 = pwVar36 + 1;
                  uVar9 = FUN_0012a718(uVar29,*pwVar36);
                  if ((int)uVar9 < 0) {
                    puVar21 = (uint *)(uVar14 + (long)(int)-uVar9 * 4);
LAB_0018b6e8:
                    do {
                      uVar7 = puVar21[1];
                      uVar9 = *puVar21;
                      puVar24 = puVar21;
                      while (uVar17 = (ulong)(int)uVar7, -1 < (int)uVar9) {
                        uVar16 = uVar17;
                        if (uVar17 == 0xffffffffffffffff) {
                          uVar16 = 0xfffffffffffffffe;
                        }
                        lVar26 = 0;
                        if (uVar17 == 0) {
LAB_0018ba84:
                          pwVar34 = (wchar_t *)((long)pwVar34 + lVar26);
                          goto LAB_0018b5a8;
                        }
                        if (puVar24[2] == pwVar36[1]) {
                          uVar20 = 0;
                          pwVar27 = pwVar36 + 2;
                          do {
                            uVar19 = uVar20 + 1;
                            if (uVar16 <= uVar19) break;
                            lVar26 = uVar20 + 3;
                            wVar31 = *pwVar27;
                            uVar20 = uVar19;
                            pwVar27 = pwVar27 + 1;
                          } while (puVar24[lVar26] == wVar31);
                          lVar26 = uVar17 * 4;
                          if (uVar17 == uVar19) goto LAB_0018ba84;
                        }
                        puVar24 = puVar24 + uVar17 + 2;
                        uVar7 = puVar24[1];
                        uVar9 = *puVar24;
                      }
                      if (uVar17 != 1) {
                        if (puVar24[2] == pwVar36[1]) {
                          lVar26 = 0;
                          pwVar27 = pwVar36 + 2;
                          do {
                            if (uVar17 - 1 == lVar26 + 1) goto LAB_0018b7a4;
                            lVar8 = lVar26 + 3;
                            wVar31 = *pwVar27;
                            lVar26 = lVar26 + 1;
                            pwVar27 = pwVar27 + 1;
                          } while (puVar24[lVar8] == wVar31);
                        }
                        puVar21 = puVar24 + uVar17 * 2 + 2;
                        goto LAB_0018b6e8;
                      }
LAB_0018b7a4:
                      wVar31 = pwVar36[uVar17];
                      puVar21 = puVar24 + uVar17 * 2 + 2;
                    } while ((wVar31 < (int)puVar24[uVar17 + 1]) || ((int)puVar21[-1] < wVar31));
                    pwVar34 = pwVar34 + uVar17;
                    uVar9 = *(uint *)(uVar15 + ((long)(int)-uVar9 +
                                               (long)(wVar31 - puVar24[uVar17 + 1])) * 4);
                  }
LAB_0018b5a8:
                  iVar11 = (uVar9 & 0xffffff) + 1;
                  uVar17 = (ulong)*(uint *)(uVar3 + (long)(int)(uVar9 & 0xffffff) * 4);
                  if (0 < iVar37) {
                    iVar18 = 0;
                    do {
                      iVar2 = iVar11 + (int)uVar17;
                      iVar18 = iVar18 + 1;
                      iVar11 = iVar2 + 1;
                      uVar17 = (ulong)*(uint *)(uVar3 + (long)iVar2 * 4);
                    } while (iVar37 != iVar18);
                  }
                  if ((uVar32 + (long)local_40 < __n) && (uVar17 != 0)) {
                    lVar26 = 0;
                    do {
                      *(undefined4 *)
                       ((long)__s1 + lVar26 + uVar17 * -4 + (uVar32 + (long)local_40) * 4) =
                           *(undefined4 *)(uVar3 + (long)iVar11 * 4 + lVar26);
                      lVar26 = lVar26 + 4;
                    } while (uVar17 * 4 != lVar26);
                  }
                  local_40 = (wchar_t *)((long)local_40 - uVar17);
                  pwVar36 = pwVar34;
                } while (local_40 != (wchar_t *)0x0);
              }
              local_40 = (wchar_t *)0x0;
              uVar32 = uVar32 + (long)pwVar23;
            }
            uVar17 = uVar32 + uVar33;
            pwVar36 = (wchar_t *)0x0;
            if (uVar17 < __n) {
              if (uVar33 == 0) {
                pwVar34 = local_18;
              }
              else {
                lVar26 = 0;
                do {
                  *(undefined4 *)((long)__s1 + lVar26 + uVar32 * 4) =
                       *(undefined4 *)(uVar3 + (long)iVar10 * 4 + lVar26);
                  lVar26 = lVar26 + 4;
                } while (uVar33 * 4 != lVar26);
                pwVar36 = (wchar_t *)0x0;
                pwVar34 = local_18;
                uVar32 = uVar17;
              }
            }
            else {
              pwVar34 = local_18;
              uVar32 = uVar17;
            }
          }
        }
        local_68 = uVar32 + 1;
        local_18 = (wchar_t *)uVar32;
        if (pwVar36 != (wchar_t *)0x0) {
          if (local_40 != (wchar_t *)0x0) {
            pwVar34 = local_40;
            do {
              pwVar23 = pwVar36 + 1;
              uVar9 = FUN_0012a718(uVar29,*pwVar36);
              if ((int)uVar9 < 0) {
                puVar21 = (uint *)(uVar14 + (long)(int)-uVar9 * 4);
LAB_0018b964:
                uVar33 = (ulong)(int)puVar21[1];
                puVar24 = puVar21 + 2;
                uVar9 = *puVar21;
                if ((int)uVar9 < 0) goto LAB_0018b9e0;
                while( true ) {
                  uVar17 = uVar33;
                  if (uVar33 == 0xffffffffffffffff) {
                    uVar17 = 0xfffffffffffffffe;
                  }
                  lVar26 = 0;
                  if (uVar33 == 0) break;
                  if (pwVar36[1] != puVar21[2]) {
                    puVar21 = puVar24 + uVar33;
                    goto LAB_0018b9cc;
                  }
                  uVar16 = 0;
                  pwVar27 = pwVar36 + 2;
                  do {
                    uVar16 = uVar16 + 1;
                    if (uVar17 <= uVar16) break;
                    wVar31 = *pwVar27;
                    pwVar27 = pwVar27 + 1;
                  } while (puVar24[uVar16] == wVar31);
                  lVar26 = uVar33 << 2;
                  if (uVar33 == uVar16) break;
                  while( true ) {
                    puVar21 = (uint *)((long)puVar24 + lVar26);
LAB_0018b9cc:
                    uVar33 = (ulong)(int)puVar21[1];
                    puVar24 = puVar21 + 2;
                    uVar9 = *puVar21;
                    if (-1 < (int)uVar9) break;
LAB_0018b9e0:
                    if (uVar33 != 1) {
                      if (puVar21[2] != pwVar36[1]) {
LAB_0018baa4:
                        puVar21 = puVar24 + uVar33 * 2;
                        goto LAB_0018b964;
                      }
                      lVar26 = 0;
                      pwVar27 = pwVar36 + 2;
                      while (lVar26 = lVar26 + 1, lVar26 != uVar33 - 1) {
                        wVar31 = *pwVar27;
                        pwVar27 = pwVar27 + 1;
                        if (puVar24[lVar26] != wVar31) goto LAB_0018baa4;
                      }
                    }
                    wVar31 = pwVar36[uVar33];
                    lVar26 = uVar33 * 8;
                    if ((int)puVar24[uVar33 - 1] <= wVar31) {
                      puVar21 = puVar24 + uVar33 * 2;
                      if ((int)puVar21[-1] < wVar31) goto LAB_0018b964;
                      pwVar23 = pwVar23 + uVar33;
                      uVar9 = *(uint *)(uVar15 + ((long)(int)-uVar9 +
                                                 (long)(wVar31 - puVar24[uVar33 - 1])) * 4);
                      goto LAB_0018b320;
                    }
                  }
                }
                pwVar23 = (wchar_t *)((long)pwVar23 + lVar26);
              }
LAB_0018b320:
              iVar10 = (uVar9 & 0xffffff) + 1;
              uVar33 = (ulong)*(uint *)(uVar3 + (long)(int)(uVar9 & 0xffffff) * 4);
              if (0 < iVar37) {
                iVar11 = 0;
                do {
                  iVar18 = iVar10 + (int)uVar33;
                  iVar11 = iVar11 + 1;
                  iVar10 = iVar18 + 1;
                  uVar33 = (ulong)*(uint *)(uVar3 + (long)iVar18 * 4);
                } while (iVar37 != iVar11);
              }
              if ((uVar32 + (long)pwVar34 < __n) && (uVar33 != 0)) {
                lVar26 = 0;
                do {
                  *(undefined4 *)((long)__s1 + lVar26 + uVar33 * -4 + (uVar32 + (long)pwVar34) * 4)
                       = *(undefined4 *)(uVar3 + (long)iVar10 * 4 + lVar26);
                  lVar26 = lVar26 + 4;
                } while (uVar33 * 4 != lVar26);
              }
              pwVar34 = (wchar_t *)((long)pwVar34 - uVar33);
              pwVar36 = pwVar23;
            } while (pwVar34 != (wchar_t *)0x0);
          }
          local_18 = (wchar_t *)(uVar32 + (long)local_40);
          local_68 = (long)local_18 + 1;
        }
      }
      else {
        pwVar36 = (wchar_t *)0x0;
        uVar32 = 0;
        wVar31 = *__s2;
        local_30 = L'\x01';
        pwVar34 = __s2;
        local_18 = (wchar_t *)uVar35;
        while (wVar31 != L'\0') {
          local_40 = pwVar34 + 1;
          uVar9 = FUN_0012a718(uVar29);
          if ((int)uVar9 < 0) {
            puVar21 = (uint *)(uVar14 + (long)(int)-uVar9 * 4);
LAB_0018b0a8:
            do {
              uVar7 = puVar21[1];
              uVar9 = *puVar21;
              puVar24 = puVar21;
              while (uVar33 = (ulong)(int)uVar7, -1 < (int)uVar9) {
                uVar17 = uVar33;
                if (uVar33 == 0xffffffffffffffff) {
                  uVar17 = 0xfffffffffffffffe;
                }
                lVar26 = 0;
                if (uVar33 == 0) {
LAB_0018bb30:
                  local_40 = (wchar_t *)((long)local_40 + lVar26);
                  goto LAB_0018aa0c;
                }
                if (pwVar34[1] == puVar24[2]) {
                  uVar16 = 0;
                  pwVar23 = pwVar34 + 2;
                  do {
                    uVar20 = uVar16 + 1;
                    if (uVar17 <= uVar20) break;
                    lVar26 = uVar16 + 3;
                    wVar31 = *pwVar23;
                    uVar16 = uVar20;
                    pwVar23 = pwVar23 + 1;
                  } while (puVar24[lVar26] == wVar31);
                  lVar26 = uVar33 * 4;
                  if (uVar33 == uVar20) goto LAB_0018bb30;
                }
                puVar24 = puVar24 + uVar33 + 2;
                uVar7 = puVar24[1];
                uVar9 = *puVar24;
              }
              if (uVar33 != 1) {
                if (pwVar34[1] == puVar24[2]) {
                  lVar26 = 0;
                  pwVar23 = pwVar34 + 2;
                  do {
                    if (lVar26 + 1 == uVar33 - 1) goto LAB_0018b164;
                    lVar8 = lVar26 + 3;
                    wVar31 = *pwVar23;
                    lVar26 = lVar26 + 1;
                    pwVar23 = pwVar23 + 1;
                  } while (puVar24[lVar8] == wVar31);
                }
                puVar21 = puVar24 + uVar33 * 2 + 2;
                goto LAB_0018b0a8;
              }
LAB_0018b164:
              wVar31 = pwVar34[uVar33];
              puVar21 = puVar24 + uVar33 * 2 + 2;
            } while ((wVar31 < (int)puVar24[uVar33 + 1]) || ((int)puVar21[-1] < wVar31));
            local_40 = local_40 + uVar33;
            uVar9 = *(uint *)(uVar15 + ((long)(int)-uVar9 + (long)(wVar31 - puVar24[uVar33 + 1])) *
                                       4);
          }
LAB_0018aa0c:
          iVar10 = (uVar9 & 0xffffff) + 1;
          uVar33 = (ulong)*(uint *)(uVar3 + (long)(int)(uVar9 & 0xffffff) * 4);
          if (0 < iVar37) {
            iVar11 = 0;
            do {
              iVar18 = iVar10 + (int)uVar33;
              iVar11 = iVar11 + 1;
              iVar10 = iVar18 + 1;
              uVar33 = (ulong)*(uint *)(uVar3 + (long)iVar18 * 4);
            } while (iVar37 != iVar11);
          }
          if ((*(byte *)(lVar13 + local_20 + (ulong)uVar4 * (ulong)(uVar9 >> 0x18)) & 1) == 0) {
            uVar32 = uVar32 + 1;
            if (pwVar36 == (wchar_t *)0x0) {
              pwVar36 = pwVar34;
            }
          }
          else {
            if ((pwVar36 != (wchar_t *)0x0) && (uVar32 != 0)) {
              pwVar34 = pwVar36 + 1;
              do {
                uVar9 = FUN_0012a718(uVar29,*pwVar36);
                pwVar23 = pwVar34;
                if ((int)uVar9 < 0) {
                  puVar21 = (uint *)(uVar14 + (long)(int)-uVar9 * 4);
LAB_0018af38:
                  uVar17 = (ulong)(int)puVar21[1];
                  puVar24 = puVar21 + 2;
                  uVar9 = *puVar21;
                  if ((int)uVar9 < 0) goto LAB_0018afb4;
                  while( true ) {
                    uVar16 = uVar17;
                    if (uVar17 == 0xffffffffffffffff) {
                      uVar16 = 0xfffffffffffffffe;
                    }
                    lVar26 = 0;
                    if (uVar17 == 0) break;
                    if (pwVar36[1] != puVar21[2]) {
                      puVar21 = puVar24 + uVar17;
                      goto LAB_0018afa0;
                    }
                    uVar20 = 0;
                    pwVar23 = pwVar36 + 2;
                    do {
                      uVar20 = uVar20 + 1;
                      if (uVar16 <= uVar20) break;
                      wVar31 = *pwVar23;
                      pwVar23 = pwVar23 + 1;
                    } while (puVar24[uVar20] == wVar31);
                    lVar26 = uVar17 << 2;
                    if (uVar17 == uVar20) break;
                    while( true ) {
                      puVar21 = (uint *)((long)puVar24 + lVar26);
LAB_0018afa0:
                      uVar17 = (ulong)(int)puVar21[1];
                      puVar24 = puVar21 + 2;
                      uVar9 = *puVar21;
                      if (-1 < (int)uVar9) break;
LAB_0018afb4:
                      if (uVar17 != 1) {
                        if (pwVar36[1] != puVar21[2]) {
LAB_0018b07c:
                          puVar21 = puVar24 + uVar17 * 2;
                          goto LAB_0018af38;
                        }
                        lVar26 = 0;
                        pwVar23 = pwVar36 + 2;
                        while (lVar26 = lVar26 + 1, uVar17 - 1 != lVar26) {
                          wVar31 = *pwVar23;
                          pwVar23 = pwVar23 + 1;
                          if (puVar24[lVar26] != wVar31) goto LAB_0018b07c;
                        }
                      }
                      wVar31 = pwVar36[uVar17];
                      lVar26 = uVar17 * 8;
                      if ((int)puVar24[uVar17 - 1] <= wVar31) {
                        puVar21 = puVar24 + uVar17 * 2;
                        if ((int)puVar21[-1] < wVar31) goto LAB_0018af38;
                        pwVar23 = pwVar34 + uVar17;
                        uVar9 = *(uint *)(uVar15 + ((long)(int)-uVar9 +
                                                   (long)(wVar31 - puVar24[uVar17 - 1])) * 4);
                        goto LAB_0018aa8c;
                      }
                    }
                  }
                  pwVar23 = (wchar_t *)((long)pwVar34 + lVar26);
                }
LAB_0018aa8c:
                iVar11 = (uVar9 & 0xffffff) + 1;
                uVar17 = (ulong)*(uint *)(uVar3 + (long)(int)(uVar9 & 0xffffff) * 4);
                if (0 < iVar37) {
                  iVar18 = 0;
                  do {
                    iVar2 = iVar11 + (int)uVar17;
                    iVar18 = iVar18 + 1;
                    iVar11 = iVar2 + 1;
                    uVar17 = (ulong)*(uint *)(uVar3 + (long)iVar2 * 4);
                  } while (iVar37 != iVar18);
                }
                if (1 < uVar32) {
                  uVar16 = 1;
                  do {
                    pwVar27 = pwVar23 + 1;
                    uVar9 = FUN_0012a718(uVar29,*pwVar23);
                    if ((int)uVar9 < 0) {
                      puVar21 = (uint *)(uVar14 + (long)(int)-uVar9 * 4);
LAB_0018ade0:
                      uVar17 = (ulong)(int)puVar21[1];
                      puVar24 = puVar21 + 2;
                      uVar9 = *puVar21;
                      if ((int)uVar9 < 0) goto LAB_0018ae5c;
                      while( true ) {
                        uVar20 = uVar17;
                        if (uVar17 == 0xffffffffffffffff) {
                          uVar20 = 0xfffffffffffffffe;
                        }
                        lVar26 = 0;
                        if (uVar17 == 0) break;
                        if (puVar21[2] != pwVar23[1]) {
                          puVar21 = puVar24 + uVar17;
                          goto LAB_0018ae48;
                        }
                        uVar19 = 0;
                        pwVar22 = pwVar23 + 2;
                        do {
                          uVar19 = uVar19 + 1;
                          if (uVar20 <= uVar19) break;
                          wVar31 = *pwVar22;
                          pwVar22 = pwVar22 + 1;
                        } while (puVar24[uVar19] == wVar31);
                        lVar26 = uVar17 << 2;
                        if (uVar17 == uVar19) break;
                        while( true ) {
                          puVar21 = (uint *)((long)puVar24 + lVar26);
LAB_0018ae48:
                          uVar17 = (ulong)(int)puVar21[1];
                          puVar24 = puVar21 + 2;
                          uVar9 = *puVar21;
                          if (-1 < (int)uVar9) break;
LAB_0018ae5c:
                          if (uVar17 != 1) {
                            if (pwVar23[1] != puVar21[2]) {
LAB_0018aee8:
                              puVar21 = puVar24 + uVar17 * 2;
                              goto LAB_0018ade0;
                            }
                            lVar26 = 0;
                            pwVar22 = pwVar23 + 2;
                            while (lVar26 = lVar26 + 1, lVar26 != uVar17 - 1) {
                              wVar31 = *pwVar22;
                              pwVar22 = pwVar22 + 1;
                              if (puVar24[lVar26] != wVar31) goto LAB_0018aee8;
                            }
                          }
                          wVar31 = pwVar23[uVar17];
                          lVar26 = uVar17 * 8;
                          if ((int)puVar24[uVar17 - 1] <= wVar31) {
                            puVar21 = puVar24 + uVar17 * 2;
                            if ((int)puVar21[-1] < wVar31) goto LAB_0018ade0;
                            pwVar27 = pwVar27 + uVar17;
                            uVar9 = *(uint *)(uVar15 + ((long)(int)-uVar9 +
                                                       (long)(wVar31 - puVar24[uVar17 - 1])) * 4);
                            goto LAB_0018aae8;
                          }
                        }
                      }
                      pwVar27 = (wchar_t *)((long)pwVar27 + lVar26);
                    }
LAB_0018aae8:
                    iVar11 = (uVar9 & 0xffffff) + 1;
                    uVar17 = (ulong)*(uint *)(uVar3 + (long)(int)(uVar9 & 0xffffff) * 4);
                    if (0 < iVar37) {
                      iVar18 = 0;
                      do {
                        iVar2 = iVar11 + (int)uVar17;
                        iVar18 = iVar18 + 1;
                        iVar11 = iVar2 + 1;
                        uVar17 = (ulong)*(uint *)(uVar3 + (long)iVar2 * 4);
                      } while (iVar37 != iVar18);
                    }
                    uVar16 = uVar16 + 1;
                    pwVar23 = pwVar27;
                  } while (uVar16 != uVar32);
                }
                if (uVar17 == 0) {
                  local_30 = local_30 + L'\x01';
                }
                else {
                  uVar16 = (long)local_18 + 1U + uVar17;
                  if (uVar16 < __n) {
                    __s1[(long)local_18] = local_30;
                    lVar26 = 0;
                    do {
                      lVar8 = lVar26 + (long)local_18 * 4;
                      puVar1 = (undefined4 *)(uVar3 + (long)iVar11 * 4 + lVar26);
                      lVar26 = lVar26 + 4;
                      *(undefined4 *)((long)__s1 + lVar8 + 4) = *puVar1;
                    } while (uVar17 * 4 != lVar26);
                  }
                  local_30 = L'\x01';
                  local_18 = (wchar_t *)uVar16;
                }
                uVar32 = uVar32 - 1;
              } while (uVar32 != 0);
            }
            if (uVar33 == 0) {
              pwVar36 = (wchar_t *)0x0;
              local_30 = local_30 + L'\x01';
            }
            else {
              uVar17 = uVar33 + 1 + (long)local_18;
              if (uVar17 < __n) {
                __s1[(long)local_18] = local_30;
                lVar26 = 0;
                do {
                  lVar8 = lVar26 + (long)local_18 * 4;
                  puVar1 = (undefined4 *)(uVar3 + (long)iVar10 * 4 + lVar26);
                  lVar26 = lVar26 + 4;
                  *(undefined4 *)((long)__s1 + lVar8 + 4) = *puVar1;
                } while (uVar33 * 4 != lVar26);
              }
              pwVar36 = (wchar_t *)0x0;
              local_30 = L'\x01';
              local_18 = (wchar_t *)uVar17;
            }
          }
          pwVar34 = local_40;
          wVar31 = *local_40;
        }
        local_68 = (long)local_18 + 1;
        if ((pwVar36 != (wchar_t *)0x0) && (uVar32 != 0)) {
          pwVar34 = pwVar36 + 1;
          uVar9 = FUN_0012a718(uVar29,*pwVar36);
          do {
            pwVar23 = pwVar34;
            if ((int)uVar9 < 0) {
              puVar21 = (uint *)(uVar14 + (long)(int)-uVar9 * 4);
LAB_0018acc8:
              do {
                uVar7 = puVar21[1];
                uVar9 = *puVar21;
                puVar24 = puVar21;
                while (uVar33 = (ulong)(int)uVar7, -1 < (int)uVar9) {
                  uVar17 = uVar33;
                  if (uVar33 == 0xffffffffffffffff) {
                    uVar17 = 0xfffffffffffffffe;
                  }
                  lVar26 = 0;
                  if (uVar33 == 0) {
LAB_0018bbb4:
                    pwVar23 = (wchar_t *)((long)pwVar34 + lVar26);
                    goto LAB_0018abe0;
                  }
                  if (pwVar36[1] == puVar24[2]) {
                    uVar16 = 0;
                    pwVar23 = pwVar36 + 2;
                    do {
                      uVar20 = uVar16 + 1;
                      if (uVar17 <= uVar20) break;
                      lVar26 = uVar16 + 3;
                      wVar31 = *pwVar23;
                      uVar16 = uVar20;
                      pwVar23 = pwVar23 + 1;
                    } while (puVar24[lVar26] == wVar31);
                    lVar26 = uVar33 * 4;
                    if (uVar33 == uVar20) goto LAB_0018bbb4;
                  }
                  puVar24 = puVar24 + uVar33 + 2;
                  uVar7 = puVar24[1];
                  uVar9 = *puVar24;
                }
                if (uVar33 != 1) {
                  if (pwVar36[1] == puVar24[2]) {
                    lVar26 = 0;
                    pwVar23 = pwVar36 + 2;
                    do {
                      if (uVar33 - 1 == lVar26 + 1) goto LAB_0018ad84;
                      lVar8 = lVar26 + 3;
                      wVar31 = *pwVar23;
                      lVar26 = lVar26 + 1;
                      pwVar23 = pwVar23 + 1;
                    } while (puVar24[lVar8] == wVar31);
                  }
                  puVar21 = puVar24 + uVar33 * 2 + 2;
                  goto LAB_0018acc8;
                }
LAB_0018ad84:
                wVar31 = pwVar36[uVar33];
                puVar21 = puVar24 + uVar33 * 2 + 2;
              } while ((wVar31 < (int)puVar24[uVar33 + 1]) || ((int)puVar21[-1] < wVar31));
              pwVar23 = pwVar34 + uVar33;
              uVar9 = *(uint *)(uVar15 + ((long)(int)-uVar9 + (long)(wVar31 - puVar24[uVar33 + 1]))
                                         * 4);
            }
LAB_0018abe0:
            iVar10 = (uVar9 & 0xffffff) + 1;
            uVar33 = (ulong)*(uint *)(uVar3 + (long)(int)(uVar9 & 0xffffff) * 4);
            if (0 < iVar37) {
              iVar11 = 0;
              do {
                iVar18 = iVar10 + (int)uVar33;
                iVar11 = iVar11 + 1;
                iVar10 = iVar18 + 1;
                uVar33 = (ulong)*(uint *)(uVar3 + (long)iVar18 * 4);
              } while (iVar37 != iVar11);
            }
            if (1 < uVar32) {
              uVar17 = 1;
              do {
                pwVar27 = pwVar23 + 1;
                uVar9 = FUN_0012a718(uVar29,*pwVar23);
                if ((int)uVar9 < 0) {
                  puVar21 = (uint *)(uVar14 + (long)(int)-uVar9 * 4);
LAB_0018b1c4:
                  uVar33 = (ulong)(int)puVar21[1];
                  puVar24 = puVar21 + 2;
                  uVar9 = *puVar21;
                  if ((int)uVar9 < 0) goto LAB_0018b240;
                  while( true ) {
                    uVar16 = uVar33;
                    if (uVar33 == 0xffffffffffffffff) {
                      uVar16 = 0xfffffffffffffffe;
                    }
                    lVar26 = 0;
                    if (uVar33 == 0) break;
                    if (pwVar23[1] != puVar21[2]) {
                      puVar21 = puVar24 + uVar33;
                      goto LAB_0018b22c;
                    }
                    uVar20 = 0;
                    pwVar22 = pwVar23 + 2;
                    do {
                      uVar20 = uVar20 + 1;
                      if (uVar16 <= uVar20) break;
                      wVar31 = *pwVar22;
                      pwVar22 = pwVar22 + 1;
                    } while (puVar24[uVar20] == wVar31);
                    lVar26 = uVar33 << 2;
                    if (uVar33 == uVar20) break;
                    while( true ) {
                      puVar21 = (uint *)((long)puVar24 + lVar26);
LAB_0018b22c:
                      uVar33 = (ulong)(int)puVar21[1];
                      puVar24 = puVar21 + 2;
                      uVar9 = *puVar21;
                      if (-1 < (int)uVar9) break;
LAB_0018b240:
                      if (uVar33 != 1) {
                        if (pwVar23[1] != puVar21[2]) {
LAB_0018b2cc:
                          puVar21 = puVar24 + uVar33 * 2;
                          goto LAB_0018b1c4;
                        }
                        lVar26 = 0;
                        pwVar22 = pwVar23 + 2;
                        while (lVar26 = lVar26 + 1, uVar33 - 1 != lVar26) {
                          wVar31 = *pwVar22;
                          pwVar22 = pwVar22 + 1;
                          if (puVar24[lVar26] != wVar31) goto LAB_0018b2cc;
                        }
                      }
                      wVar31 = pwVar23[uVar33];
                      lVar26 = uVar33 * 8;
                      if ((int)puVar24[uVar33 - 1] <= wVar31) {
                        puVar21 = puVar24 + uVar33 * 2;
                        if ((int)puVar21[-1] < wVar31) goto LAB_0018b1c4;
                        pwVar27 = pwVar27 + uVar33;
                        uVar9 = *(uint *)(uVar15 + ((long)(int)-uVar9 +
                                                   (long)(wVar31 - puVar24[uVar33 - 1])) * 4);
                        goto LAB_0018ac38;
                      }
                    }
                  }
                  pwVar27 = (wchar_t *)((long)pwVar27 + lVar26);
                }
LAB_0018ac38:
                iVar10 = (uVar9 & 0xffffff) + 1;
                uVar33 = (ulong)*(uint *)(uVar3 + (long)(int)(uVar9 & 0xffffff) * 4);
                if (0 < iVar37) {
                  iVar11 = 0;
                  do {
                    iVar18 = iVar10 + (int)uVar33;
                    iVar11 = iVar11 + 1;
                    iVar10 = iVar18 + 1;
                    uVar33 = (ulong)*(uint *)(uVar3 + (long)iVar18 * 4);
                  } while (iVar37 != iVar11);
                }
                uVar17 = uVar17 + 1;
                pwVar23 = pwVar27;
              } while (uVar17 != uVar32);
            }
            if (uVar33 == 0) {
              local_30 = local_30 + L'\x01';
            }
            else {
              uVar17 = uVar33 + local_68;
              local_68 = uVar17 + 1;
              if (uVar17 < __n) {
                __s1[(long)local_18] = local_30;
                lVar26 = 0;
                do {
                  lVar8 = lVar26 + (long)local_18 * 4;
                  puVar1 = (undefined4 *)(uVar3 + (long)iVar10 * 4 + lVar26);
                  lVar26 = lVar26 + 4;
                  *(undefined4 *)((long)__s1 + lVar8 + 4) = *puVar1;
                } while (uVar33 * 4 != lVar26);
              }
              local_30 = L'\x01';
              local_18 = (wchar_t *)uVar17;
            }
            if (uVar32 == 1) goto LAB_0018b62c;
            uVar32 = uVar32 - 1;
            local_68 = (long)local_18 + 1;
            uVar9 = FUN_0012a718(uVar29,*pwVar36);
          } while( true );
        }
      }
      goto LAB_0018b378;
    }
    sVar12 = 0;
    if (__n != 0) {
      *__s1 = L'\0';
    }
  }
  return sVar12;
LAB_0018b62c:
LAB_0018b378:
  local_20 = local_20 + 1;
  if (local_18 < __n) {
    __s1[(long)local_18] = (uint)(local_20 < uVar28);
  }
  if (uVar28 == local_20) {
    if ((local_68 < 3) || (uVar35 + 1 != local_68)) {
LAB_0018a94c:
      return local_68 - 1;
    }
    if (__n < local_18) {
      return (long)local_18 - 1;
    }
LAB_0018a96c:
    __s1[(long)local_18 - 1] = L'\0';
    return (long)local_18 - 1;
  }
  uVar35 = FUN_0012a718(uVar29,*__s2);
  iVar10 = (int)uVar35;
  iVar37 = (int)local_20;
  if (-1 < iVar10) goto LAB_0018a9ac;
LAB_0018b3d0:
  puVar21 = (uint *)(uVar14 + (long)-iVar10 * 4);
LAB_0018b3e0:
  do {
    uVar7 = puVar21[1];
    uVar9 = *puVar21;
    while (uVar32 = (ulong)(int)uVar7, -1 < (int)uVar9) {
      uVar35 = (ulong)uVar9;
      uVar33 = uVar32;
      if (uVar32 == 0xffffffffffffffff) {
        uVar33 = 0xfffffffffffffffe;
      }
      if (uVar32 == 0) goto LAB_0018a9ac;
      if (__s2[1] == puVar21[2]) {
        uVar17 = 0;
        pwVar36 = __s2 + 2;
        do {
          uVar16 = uVar17 + 1;
          if (uVar33 <= uVar16) break;
          lVar26 = uVar17 + 3;
          wVar31 = *pwVar36;
          uVar17 = uVar16;
          pwVar36 = pwVar36 + 1;
        } while (puVar21[lVar26] == wVar31);
        if (uVar32 == uVar16) goto LAB_0018a9ac;
      }
      puVar21 = puVar21 + uVar32 + 2;
      uVar7 = puVar21[1];
      uVar9 = *puVar21;
    }
    if (uVar32 != 1) {
      if (__s2[1] == puVar21[2]) {
        lVar26 = 0;
        pwVar36 = __s2 + 2;
        do {
          if (lVar26 + 1 == uVar32 - 1) goto LAB_0018b490;
          lVar8 = lVar26 + 3;
          wVar31 = *pwVar36;
          lVar26 = lVar26 + 1;
          pwVar36 = pwVar36 + 1;
        } while (puVar21[lVar8] == wVar31);
      }
      puVar21 = puVar21 + uVar32 * 2 + 2;
      goto LAB_0018b3e0;
    }
LAB_0018b490:
    wVar31 = __s2[uVar32];
    pwVar36 = (wchar_t *)(puVar21 + uVar32 + 1);
    if (wVar31 < *pwVar36) {
      puVar21 = puVar21 + uVar32 * 2 + 2;
      goto LAB_0018b3e0;
    }
    puVar21 = puVar21 + uVar32 * 2 + 2;
  } while ((int)puVar21[-1] < wVar31);
  bVar6 = *(byte *)(lVar13 + (long)iVar37 +
                             (ulong)uVar4 *
                             (ulong)(*(uint *)(uVar15 + ((long)(int)-uVar9 +
                                                        (long)(wVar31 - *pwVar36)) * 4) >> 0x18));
  uVar35 = local_68;
  goto joined_r0x0018a9c4;
}

