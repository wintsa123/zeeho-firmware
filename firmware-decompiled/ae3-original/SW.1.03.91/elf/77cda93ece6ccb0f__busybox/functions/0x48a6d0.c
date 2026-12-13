// 功能：功能未能确认；检查 uVar4 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0048a6d0
// address: 0x48a6d0
// body: available
// range: 0x48a6d0-0x48a8fb inclusive
// range: 0x48a900-0x48a94b inclusive
// range: 0x48a950-0x48a9a3 inclusive
// range: 0x48a9a8-0x48aab3 inclusive
// range: 0x48aab8-0x48ab8b inclusive
// range: 0x48ab90-0x48abdb inclusive
// range: 0x48abe0-0x48ac33 inclusive
// range: 0x48ac38-0x48ad9b inclusive
// range: 0x48ada0-0x48ae13 inclusive
// range: 0x48ae18-0x48ae93 inclusive
// range: 0x48ae98-0x48aee3 inclusive
// range: 0x48aee8-0x48af3b inclusive
// range: 0x48af40-0x48b143 inclusive
// range: 0x48b148-0x48b3c3 inclusive
// range: 0x48b3c8-0x48b3e3 inclusive
// range: 0x48b3e8-0x48b523 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x48b464 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x48b4b8 to 0x400fc0 FUN_00400fc0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x48b508 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0048a6d0(byte *param_1,byte *param_2,long param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  bool bVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  uint *puVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  int iVar22;
  byte *pbVar23;
  long lVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  uint uVar28;
  byte bVar29;
  long lVar30;
  byte bVar31;
  uint uVar32;
  ulong uVar33;
  long lVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  ulong uVar38;
  ulong uVar39;
  ulong uVar40;
  ulong uVar41;
  uint uVar42;
  byte *pbVar43;
  ulong uVar44;
  ulong uVar45;
  ulong local_b8;
  ulong local_98;
  ulong local_90;
  byte *local_80;
  ulong local_78;
  ulong local_70;
  uint local_68;
  uint local_64;
  byte *local_20;
  undefined8 local_18;
  byte *local_8;
  
  lVar24 = *(long *)(param_3 + 0x18);
  uVar5 = *(uint *)(lVar24 + 0x40);
  uVar33 = (ulong)uVar5;
  if (uVar33 == 0) {
    uVar33 = FUN_00400fc0();
    return uVar33;
  }
  if ((*param_1 == 0) || (*param_2 == 0)) {
    return (ulong)((uint)(*param_1 != 0) - (uint)(*param_2 != 0));
  }
  lVar2 = *(long *)(lVar24 + 0x48);
  uVar4 = *(ulong *)(lVar24 + 0x50);
  uVar15 = *(ulong *)(lVar24 + 0x68);
  lVar3 = *(long *)(lVar24 + 0x58);
  lVar24 = *(long *)(lVar24 + 0x60);
  if ((uVar4 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("((uintptr_t) table) % __alignof__ (table[0]) == 0","strcoll_l.c",0x115,
                 "__strcoll_l");
  }
  if ((uVar15 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("((uintptr_t) indirect) % __alignof__ (indirect[0]) == 0","strcoll_l.c",0x118,
                 "__strcoll_l");
  }
  uVar40 = 0;
  local_90 = 0;
  local_80 = (byte *)0x0;
  local_68 = 0;
  local_18 = 0;
  uVar10 = 0;
  uVar16 = 0;
  local_8 = (byte *)0x0;
  local_70 = 0;
LAB_0048a778:
  uVar38 = 0xffffffffffffffff;
  uVar28 = 0;
  local_64 = 0;
  uVar39 = 0;
  lVar8 = uVar16 * uVar33;
  uVar45 = 0xffffffffffffffff;
  uVar42 = 0;
  uVar44 = 0xffffffffffffffff;
  local_b8 = 0xffffffffffffffff;
  uVar14 = 0;
  iVar9 = (int)local_90;
  local_98 = 0;
  local_18 = local_18 & 0xffffffff;
  pbVar26 = param_2;
  local_20 = param_1;
LAB_0048a7ec:
  local_78 = 0;
  pbVar25 = local_20;
  uVar16 = local_70;
  do {
    local_78 = local_78 + 1;
    if (uVar45 == 0xffffffffffffffff) {
      pbVar23 = pbVar25;
      uVar41 = uVar16;
      uVar13 = uVar28;
      uVar37 = uVar28;
      while( true ) {
        pbVar25 = pbVar23;
        local_70 = uVar41;
        uVar28 = uVar37;
        if (*pbVar23 == 0) break;
        uVar35 = *(uint *)(uVar4 + (ulong)*pbVar23 * 4);
        pbVar25 = pbVar23 + 1;
        if ((long)(int)uVar35 < 0) {
          puVar17 = (uint *)(lVar24 - (int)uVar35);
LAB_0048b050:
          bVar7 = (byte)puVar17[1];
          uVar35 = *puVar17;
          while (uVar39 = (ulong)bVar7, -1 < (int)uVar35) {
            if (uVar39 == 0) {
              uVar18 = 0;
LAB_0048b1fc:
              pbVar25 = pbVar25 + uVar18;
              goto LAB_0048b004;
            }
            if (pbVar23[1] == *(byte *)((long)puVar17 + 5)) {
              uVar19 = 0;
              do {
                uVar18 = uVar19 + 1;
                if (uVar39 <= uVar18) break;
                lVar30 = uVar19 + 6;
                lVar34 = uVar19 + 2;
                uVar19 = uVar18;
              } while (*(byte *)((long)puVar17 + lVar30) == pbVar23[lVar34]);
              if (uVar39 == uVar18) goto LAB_0048b1fc;
            }
            puVar17 = (uint *)((long)puVar17 + uVar39 + 5);
            uVar39 = uVar39 + 1 & 3;
            if (uVar39 == 0) goto LAB_0048b050;
            puVar17 = (uint *)((long)puVar17 + (4 - uVar39));
            bVar7 = (byte)puVar17[1];
            uVar35 = *puVar17;
          }
          if (uVar39 == 0) {
LAB_0048b28c:
            pbVar25 = pbVar25 + uVar39;
            uVar35 = *(uint *)(uVar15 + (long)(int)uVar35 * -4);
          }
          else {
            bVar6 = *(byte *)((long)puVar17 + 5);
            uVar36 = (uint)bVar6;
            bVar31 = pbVar23[1];
            uVar13 = (uint)bVar31;
            uVar18 = 0;
            uVar28 = uVar36;
            if (uVar13 == bVar6) {
              do {
                uVar19 = uVar18 + 1;
                if (uVar39 <= uVar19) {
                  if (uVar39 == uVar19) goto LAB_0048b28c;
                  uVar13 = (uint)pbVar25[uVar19];
                  uVar28 = (uint)*(byte *)((long)puVar17 + uVar18 + 6);
                  break;
                }
                bVar29 = *(byte *)((long)puVar17 + uVar18 + 6);
                uVar13 = (uint)pbVar23[uVar18 + 2];
                uVar18 = uVar19;
                uVar28 = (uint)bVar29;
              } while (bVar29 == uVar13);
            }
            if (uVar13 < uVar28) goto LAB_0048b1dc;
            uVar28 = (uint)*(byte *)((long)puVar17 + uVar39 + 5);
            uVar13 = (uint)bVar31;
            if (uVar13 == uVar28) {
              uVar18 = 0;
              do {
                uVar19 = uVar18 + 1;
                if (uVar39 == uVar19) goto LAB_0048b168;
                lVar30 = uVar18 + 2;
                bVar29 = *(byte *)((long)puVar17 + uVar19 + uVar39 + 5);
                uVar28 = (uint)bVar29;
                uVar18 = uVar19;
                uVar32 = (uint)pbVar23[lVar30];
              } while (bVar29 == pbVar23[lVar30]);
            }
            else {
              uVar32 = uVar13;
            }
            if (uVar28 < uVar32) goto LAB_0048b1dc;
LAB_0048b168:
            uVar18 = 0;
            uVar19 = uVar18;
            if (uVar13 == bVar6) {
              do {
                uVar18 = uVar19 + 1;
                bVar7 = *(byte *)((long)puVar17 + uVar19 + 6);
                uVar36 = (uint)bVar7;
                bVar31 = pbVar23[uVar19 + 2];
                uVar19 = uVar18;
              } while (bVar7 == bVar31);
            }
            lVar30 = 0;
            while( true ) {
              lVar30 = (long)(int)(bVar31 - uVar36) + lVar30 * 0x100;
              if (uVar39 <= uVar18 + 1) break;
              uVar36 = (uint)*(byte *)((long)puVar17 + uVar18 + 6);
              bVar31 = pbVar23[uVar18 + 2];
              uVar18 = uVar18 + 1;
            }
            pbVar25 = pbVar25 + uVar39;
            uVar35 = *(uint *)(uVar15 + (lVar30 - (int)uVar35) * 4);
          }
        }
LAB_0048b004:
        uVar28 = uVar35 & 0xffffff;
        local_70 = uVar41 + 1;
        if (uVar41 == 0) {
          local_18 = (ulong)(byte)(uVar35 >> 0x18);
        }
        uVar13 = uVar37;
        if ((*(byte *)(lVar2 + (int)(iVar9 + ((int)uVar35 >> 0x18 & 0xffU) * uVar5)) >> 1 & 1) == 0)
        {
          uVar39 = uVar41;
          break;
        }
        pbVar23 = pbVar25;
        uVar41 = local_70;
        uVar39 = local_70;
        uVar37 = uVar28;
      }
      if (uVar16 < uVar39) {
        local_8 = local_20;
        local_20 = pbVar25;
        if (uVar39 < local_70) {
          uVar38 = uVar39 - 1;
          uVar10 = uVar28;
          if (uVar38 <= uVar16) {
            uVar45 = uVar16;
            goto LAB_0048a9f0;
          }
        }
        else {
          uVar38 = uVar39;
          uVar13 = uVar28;
        }
        uVar38 = uVar38 - 1;
        uVar45 = uVar16;
      }
      else {
        uVar13 = uVar28;
        if (uVar39 == local_70 || uVar39 < uVar16) {
          uVar45 = uVar16;
          goto LAB_0048aa30;
        }
      }
    }
    else {
      local_70 = uVar16;
      if (uVar45 == uVar38) {
        uVar38 = uVar45;
        if (uVar16 <= uVar39) {
          uVar28 = 0;
          goto LAB_0048aa30;
        }
        uVar45 = 0xffffffffffffffff;
        uVar13 = uVar10;
      }
      else {
        if (uVar45 < uVar38) {
          pbVar25 = local_8;
          uVar16 = uVar45;
          do {
            while( true ) {
              pbVar23 = pbVar25 + 1;
              uVar28 = *(uint *)(uVar4 + (ulong)*pbVar25 * 4);
              if (-1 < (long)(int)uVar28) break;
              puVar17 = (uint *)(lVar24 - (int)uVar28);
LAB_0048a850:
              bVar7 = (byte)puVar17[1];
              uVar28 = *puVar17;
              while (uVar41 = (ulong)bVar7, -1 < (int)uVar28) {
                if (uVar41 == 0) {
                  uVar18 = 0;
LAB_0048ad50:
                  pbVar25 = pbVar23 + uVar18;
                  goto LAB_0048a82c;
                }
                if (pbVar25[1] == *(byte *)((long)puVar17 + 5)) {
                  uVar19 = 0;
                  do {
                    uVar18 = uVar19 + 1;
                    if (uVar41 <= uVar18) break;
                    lVar30 = uVar19 + 6;
                    lVar34 = uVar19 + 2;
                    uVar19 = uVar18;
                  } while (*(byte *)((long)puVar17 + lVar30) == pbVar25[lVar34]);
                  if (uVar41 == uVar18) goto LAB_0048ad50;
                }
                puVar17 = (uint *)((long)puVar17 + uVar41 + 5);
                uVar41 = uVar41 + 1 & 3;
                if (uVar41 == 0) goto LAB_0048a850;
                puVar17 = (uint *)((long)puVar17 + (4 - uVar41));
                bVar7 = (byte)puVar17[1];
                uVar28 = *puVar17;
              }
              if (uVar41 == 0) {
LAB_0048b24c:
                uVar28 = *(uint *)(uVar15 + (long)(int)uVar28 * -4);
              }
              else {
                bVar6 = *(byte *)((long)puVar17 + 5);
                uVar36 = (uint)bVar6;
                bVar31 = pbVar25[1];
                uVar35 = (uint)bVar31;
                uVar37 = (uint)bVar31;
                uVar18 = 0;
                uVar13 = uVar36;
                if (bVar6 == uVar37) {
                  do {
                    uVar19 = uVar18 + 1;
                    if (uVar41 <= uVar19) {
                      if (uVar41 == uVar19) goto LAB_0048b24c;
                      uVar37 = (uint)pbVar23[uVar19];
                      uVar13 = (uint)*(byte *)((long)puVar17 + uVar18 + 6);
                      break;
                    }
                    uVar37 = (uint)pbVar25[uVar18 + 2];
                    bVar29 = *(byte *)((long)puVar17 + uVar18 + 6);
                    uVar18 = uVar19;
                    uVar13 = (uint)bVar29;
                  } while (bVar29 == uVar37);
                }
                if (uVar37 < uVar13) goto LAB_0048ad30;
                bVar29 = *(byte *)((long)puVar17 + uVar41 + 5);
                uVar13 = (uint)bVar29;
                if (bVar29 == bVar31) {
                  uVar18 = 0;
                  do {
                    uVar19 = uVar18 + 1;
                    if (uVar41 == uVar19) goto LAB_0048a974;
                    bVar31 = pbVar25[uVar18 + 2];
                    bVar29 = *(byte *)((long)puVar17 + uVar19 + uVar41 + 5);
                    uVar18 = uVar19;
                  } while (bVar29 == bVar31);
                }
                uVar13 = uVar35;
                if (bVar29 < bVar31) goto LAB_0048ad30;
LAB_0048a974:
                uVar18 = 0;
                uVar19 = uVar18;
                if (bVar6 == uVar13) {
                  do {
                    uVar18 = uVar19 + 1;
                    bVar7 = *(byte *)((long)puVar17 + uVar19 + 6);
                    uVar36 = (uint)bVar7;
                    lVar30 = uVar19 + 2;
                    uVar35 = (uint)pbVar25[lVar30];
                    uVar19 = uVar18;
                  } while (bVar7 == pbVar25[lVar30]);
                }
                lVar30 = 0;
                while( true ) {
                  lVar30 = (long)(int)(uVar35 - uVar36) + lVar30 * 0x100;
                  if (uVar41 <= uVar18 + 1) break;
                  uVar36 = (uint)*(byte *)((long)puVar17 + uVar18 + 6);
                  uVar35 = (uint)pbVar25[uVar18 + 2];
                  uVar18 = uVar18 + 1;
                }
                uVar28 = *(uint *)(uVar15 + (lVar30 - (int)uVar28) * 4);
              }
              pbVar25 = pbVar23 + uVar41;
              uVar16 = uVar16 + 1;
              if (uVar16 == uVar38) goto LAB_0048a9e4;
            }
            pbVar25 = pbVar23;
LAB_0048a82c:
            uVar16 = uVar16 + 1;
          } while (uVar16 != uVar38);
LAB_0048a9e4:
          uVar28 = uVar28 & 0xffffff;
        }
        pbVar25 = local_20;
        uVar38 = uVar38 - 1;
        uVar13 = uVar28;
      }
    }
LAB_0048a9f0:
    uVar28 = uVar13 + 1;
    uVar13 = (uint)*(byte *)(lVar3 + (int)uVar13);
    if (iVar9 != 0) {
      iVar22 = 0;
      do {
        iVar22 = iVar22 + 1;
        iVar1 = uVar13 + uVar28;
        uVar28 = iVar1 + 1;
        uVar13 = (uint)*(byte *)(lVar3 + iVar1);
      } while (iVar22 != iVar9);
    }
    uVar16 = local_70;
  } while (uVar13 == 0);
  local_64 = uVar13;
LAB_0048aa30:
  do {
    uVar16 = local_18;
    local_18 = CONCAT44(uVar28,(undefined4)local_18);
    if (uVar14 == 0) {
      uVar41 = 0;
      pbVar23 = pbVar26;
      uVar18 = uVar40;
      do {
        uVar41 = uVar41 + 1;
        pbVar43 = pbVar23;
        if (uVar44 == 0xffffffffffffffff) {
          uVar19 = uVar18;
          uVar14 = uVar42;
          while( true ) {
            uVar40 = uVar19;
            uVar13 = uVar14;
            uVar37 = uVar42;
            if (*pbVar26 == 0) break;
            uVar13 = *(uint *)(uVar4 + (ulong)*pbVar26 * 4);
            pbVar27 = pbVar26 + 1;
            if ((long)(int)uVar13 < 0) {
              puVar17 = (uint *)(lVar24 - (int)uVar13);
LAB_0048ade4:
              bVar7 = (byte)puVar17[1];
              uVar13 = *puVar17;
              while (uVar40 = (ulong)bVar7, -1 < (int)uVar13) {
                if (uVar40 == 0) {
                  uVar20 = 0;
LAB_0048afec:
                  pbVar27 = pbVar27 + uVar20;
                  goto LAB_0048ada4;
                }
                if (pbVar26[1] == *(byte *)((long)puVar17 + 5)) {
                  uVar21 = 0;
                  do {
                    uVar20 = uVar21 + 1;
                    if (uVar40 <= uVar20) break;
                    lVar30 = uVar21 + 6;
                    lVar34 = uVar21 + 2;
                    uVar21 = uVar20;
                  } while (*(byte *)((long)puVar17 + lVar30) == pbVar26[lVar34]);
                  if (uVar40 == uVar20) goto LAB_0048afec;
                }
                puVar17 = (uint *)((long)puVar17 + uVar40 + 5);
                uVar40 = uVar40 + 1 & 3;
                if (uVar40 == 0) goto LAB_0048ade4;
                puVar17 = (uint *)((long)puVar17 + (4 - uVar40));
                bVar7 = (byte)puVar17[1];
                uVar13 = *puVar17;
              }
              if (uVar40 == 0) {
LAB_0048b2a0:
                uVar13 = *(uint *)(uVar15 + (long)(int)uVar13 * -4);
              }
              else {
                bVar6 = *(byte *)((long)puVar17 + 5);
                uVar36 = (uint)bVar6;
                bVar31 = pbVar26[1];
                uVar35 = (uint)bVar31;
                uVar37 = (uint)bVar31;
                uVar20 = 0;
                uVar42 = uVar36;
                if (uVar37 == bVar6) {
                  do {
                    uVar21 = uVar20 + 1;
                    if (uVar40 <= uVar21) {
                      if (uVar40 == uVar21) goto LAB_0048b2a0;
                      uVar37 = (uint)pbVar27[uVar21];
                      uVar42 = (uint)*(byte *)((long)puVar17 + uVar20 + 6);
                      break;
                    }
                    bVar29 = *(byte *)((long)puVar17 + uVar20 + 6);
                    lVar30 = uVar20 + 2;
                    uVar37 = (uint)pbVar26[lVar30];
                    uVar20 = uVar21;
                    uVar42 = (uint)bVar29;
                  } while (bVar29 == pbVar26[lVar30]);
                }
                if (uVar37 < uVar42) goto LAB_0048afcc;
                bVar29 = *(byte *)((long)puVar17 + uVar40 + 5);
                uVar42 = (uint)bVar29;
                if (bVar29 == bVar31) {
                  uVar20 = 0;
                  do {
                    uVar21 = uVar20 + 1;
                    if (uVar40 == uVar21) goto LAB_0048af0c;
                    bVar31 = pbVar26[uVar20 + 2];
                    bVar29 = *(byte *)((long)puVar17 + uVar21 + uVar40 + 5);
                    uVar20 = uVar21;
                  } while (bVar29 == bVar31);
                }
                uVar42 = uVar35;
                if (bVar29 < bVar31) goto LAB_0048afcc;
LAB_0048af0c:
                uVar20 = 0;
                uVar21 = uVar20;
                if (bVar6 == uVar42) {
                  do {
                    uVar20 = uVar21 + 1;
                    bVar7 = *(byte *)((long)puVar17 + uVar21 + 6);
                    uVar36 = (uint)bVar7;
                    lVar30 = uVar21 + 2;
                    uVar35 = (uint)pbVar26[lVar30];
                    uVar21 = uVar20;
                  } while (bVar7 == pbVar26[lVar30]);
                }
                lVar30 = 0;
                while( true ) {
                  lVar30 = (long)(int)(uVar35 - uVar36) + lVar30 * 0x100;
                  if (uVar40 <= uVar20 + 1) break;
                  uVar36 = (uint)*(byte *)((long)puVar17 + uVar20 + 6);
                  uVar35 = (uint)pbVar26[uVar20 + 2];
                  uVar20 = uVar20 + 1;
                }
                uVar13 = *(uint *)(uVar15 + (lVar30 - (int)uVar13) * 4);
              }
              bVar7 = *(byte *)(lVar2 + (int)(iVar9 + (uVar13 >> 0x18) * uVar5));
              pbVar26 = pbVar27 + uVar40;
              goto joined_r0x0048af88;
            }
LAB_0048ada4:
            bVar7 = *(byte *)(lVar2 + (int)(iVar9 + (uVar13 >> 0x18) * uVar5));
            pbVar26 = pbVar27;
joined_r0x0048af88:
            uVar13 = uVar13 & 0xffffff;
            if ((bVar7 >> 1 & 1) == 0) {
              uVar40 = uVar19 + 1;
              local_98 = uVar19;
              uVar37 = uVar14;
              break;
            }
            uVar19 = uVar19 + 1;
            local_98 = uVar19;
            uVar42 = uVar14;
            uVar14 = uVar13;
          }
          if (uVar18 < local_98) {
            pbVar43 = pbVar26;
            uVar44 = uVar18;
            local_80 = pbVar23;
            if (local_98 < uVar40) {
              local_b8 = local_98 - 1;
              local_68 = uVar13;
              if (local_b8 <= uVar18) goto LAB_0048ac80;
            }
            else {
              local_b8 = local_98;
              uVar37 = uVar13;
            }
            local_b8 = local_b8 - 1;
          }
          else {
            if (local_98 == uVar40 || local_98 < uVar18) goto LAB_0048b404;
            uVar37 = uVar13;
          }
        }
        else {
          uVar40 = uVar18;
          if (local_b8 == uVar44) {
            if (uVar18 <= local_98) {
LAB_0048b404:
              if (local_64 != 0) {
                return 1;
              }
              if ((iVar9 == 0) && (uVar38 = FUN_00400fc0(param_1,param_2), (int)uVar38 == 0)) {
                return uVar38;
              }
              local_90 = local_90 + 1;
              if (uVar33 == local_90) {
                return 0;
              }
              goto LAB_0048a778;
            }
            uVar44 = 0xffffffffffffffff;
            uVar37 = local_68;
          }
          else {
            if (uVar44 < local_b8) {
              lVar30 = 0;
              pbVar26 = local_80;
              do {
                while( true ) {
                  pbVar27 = pbVar26 + 1;
                  uVar42 = *(uint *)(uVar4 + (ulong)*pbVar26 * 4);
                  if (-1 < (long)(int)uVar42) break;
                  puVar17 = (uint *)(lVar24 - (int)uVar42);
LAB_0048aae0:
                  bVar7 = (byte)puVar17[1];
                  uVar42 = *puVar17;
                  while (uVar18 = (ulong)bVar7, -1 < (int)uVar42) {
                    if (uVar18 == 0) {
                      uVar19 = 0;
LAB_0048ad88:
                      pbVar26 = pbVar27 + uVar19;
                      goto LAB_0048aabc;
                    }
                    if (pbVar26[1] == *(byte *)((long)puVar17 + 5)) {
                      uVar20 = 0;
                      do {
                        uVar19 = uVar20 + 1;
                        if (uVar18 <= uVar19) break;
                        lVar34 = uVar20 + 6;
                        lVar11 = uVar20 + 2;
                        uVar20 = uVar19;
                      } while (*(byte *)((long)puVar17 + lVar34) == pbVar26[lVar11]);
                      if (uVar18 == uVar19) goto LAB_0048ad88;
                    }
                    puVar17 = (uint *)((long)puVar17 + uVar18 + 5);
                    uVar18 = uVar18 + 1 & 3;
                    if (uVar18 == 0) goto LAB_0048aae0;
                    puVar17 = (uint *)((long)puVar17 + (4 - uVar18));
                    bVar7 = (byte)puVar17[1];
                    uVar42 = *puVar17;
                  }
                  if (uVar18 == 0) {
LAB_0048b238:
                    uVar42 = *(uint *)(uVar15 + (long)(int)uVar42 * -4);
                  }
                  else {
                    bVar6 = *(byte *)((long)puVar17 + 5);
                    uVar35 = (uint)bVar6;
                    bVar31 = pbVar26[1];
                    uVar37 = (uint)bVar31;
                    uVar13 = (uint)bVar31;
                    uVar19 = 0;
                    uVar14 = uVar35;
                    if (bVar6 == uVar13) {
                      do {
                        uVar20 = uVar19 + 1;
                        if (uVar18 <= uVar20) {
                          if (uVar18 == uVar20) goto LAB_0048b238;
                          uVar13 = (uint)pbVar27[uVar20];
                          uVar14 = (uint)*(byte *)((long)puVar17 + uVar19 + 6);
                          break;
                        }
                        uVar13 = (uint)pbVar26[uVar19 + 2];
                        bVar29 = *(byte *)((long)puVar17 + uVar19 + 6);
                        uVar19 = uVar20;
                        uVar14 = (uint)bVar29;
                      } while (bVar29 == uVar13);
                    }
                    if (uVar13 < uVar14) goto LAB_0048ad68;
                    bVar29 = *(byte *)((long)puVar17 + uVar18 + 5);
                    uVar14 = (uint)bVar29;
                    if (bVar29 == bVar31) {
                      uVar19 = 0;
                      do {
                        uVar20 = uVar19 + 1;
                        if (uVar18 == uVar20) goto LAB_0048ac04;
                        bVar31 = pbVar26[uVar19 + 2];
                        bVar29 = *(byte *)((long)puVar17 + uVar20 + uVar18 + 5);
                        uVar19 = uVar20;
                      } while (bVar29 == bVar31);
                    }
                    uVar14 = uVar37;
                    if (bVar29 < bVar31) goto LAB_0048ad68;
LAB_0048ac04:
                    uVar19 = 0;
                    uVar20 = uVar19;
                    if (bVar6 == uVar14) {
                      do {
                        uVar19 = uVar20 + 1;
                        bVar7 = *(byte *)((long)puVar17 + uVar20 + 6);
                        uVar35 = (uint)bVar7;
                        lVar34 = uVar20 + 2;
                        uVar37 = (uint)pbVar26[lVar34];
                        uVar20 = uVar19;
                      } while (bVar7 == pbVar26[lVar34]);
                    }
                    lVar34 = 0;
                    while( true ) {
                      lVar34 = (long)(int)(uVar37 - uVar35) + lVar34 * 0x100;
                      if (uVar18 <= uVar19 + 1) break;
                      uVar35 = (uint)*(byte *)((long)puVar17 + uVar19 + 6);
                      uVar37 = (uint)pbVar26[uVar19 + 2];
                      uVar19 = uVar19 + 1;
                    }
                    uVar42 = *(uint *)(uVar15 + (lVar34 - (int)uVar42) * 4);
                  }
                  pbVar26 = pbVar27 + uVar18;
                  lVar30 = lVar30 + 1;
                  if (lVar30 == local_b8 - uVar44) goto LAB_0048ac74;
                }
                pbVar26 = pbVar27;
LAB_0048aabc:
                lVar30 = lVar30 + 1;
              } while (lVar30 != local_b8 - uVar44);
LAB_0048ac74:
              uVar42 = uVar42 & 0xffffff;
            }
            local_b8 = local_b8 - 1;
            pbVar26 = pbVar23;
            uVar37 = uVar42;
          }
        }
LAB_0048ac80:
        uVar42 = uVar37 + 1;
        uVar14 = (uint)*(byte *)(lVar3 + (int)uVar37);
        if (iVar9 != 0) {
          iVar22 = 0;
          do {
            iVar22 = iVar22 + 1;
            iVar1 = uVar14 + uVar42;
            uVar42 = iVar1 + 1;
            uVar14 = (uint)*(byte *)(lVar3 + iVar1);
          } while (iVar22 != iVar9);
        }
        pbVar23 = pbVar43;
        uVar18 = uVar40;
      } while (uVar14 == 0);
    }
    else {
      uVar41 = 0;
    }
    if (local_64 == 0) {
      return 0xffffffff;
    }
    bVar12 = (*(byte *)(lVar2 + lVar8 + local_90) & 4) != 0;
    if (bVar12 && local_78 != uVar41) {
      return (ulong)(-(uint)(local_78 <= uVar41) | 1);
    }
    lVar30 = (long)(int)uVar28;
    lVar34 = (long)(int)uVar42;
    pbVar23 = (byte *)(lVar3 + lVar30);
    do {
      if ((uint)*pbVar23 != (uint)pbVar23[lVar34 - lVar30]) {
        uVar13 = (uint)*pbVar23 - (uint)pbVar23[lVar34 - lVar30];
        goto LAB_0048b398;
      }
      local_64 = local_64 - 1;
      uVar14 = uVar14 - 1;
      uVar28 = uVar28 + 1;
      uVar42 = uVar42 + 1;
      pbVar23 = pbVar23 + 1;
    } while (0 < (int)local_64 && 0 < (int)uVar14);
    if (bVar12 && local_64 != uVar14) {
      uVar13 = local_64 - uVar14;
LAB_0048b398:
      if (uVar13 != 0) {
        return (ulong)uVar13;
      }
    }
    local_20 = pbVar25;
    local_18 = uVar16;
    if (local_64 == 0) goto LAB_0048a7ec;
    local_78 = 0;
  } while( true );
LAB_0048b1dc:
  puVar17 = (uint *)((long)puVar17 + ((ulong)bVar7 * 2 - ((ulong)bVar7 * 2 + 1 & 3)) + 9);
  goto LAB_0048b050;
LAB_0048ad30:
  puVar17 = (uint *)((long)puVar17 + ((ulong)bVar7 * 2 - ((ulong)bVar7 * 2 + 1 & 3)) + 9);
  goto LAB_0048a850;
LAB_0048afcc:
  puVar17 = (uint *)((long)puVar17 + ((ulong)bVar7 * 2 - ((ulong)bVar7 * 2 + 1 & 3)) + 9);
  goto LAB_0048ade4;
LAB_0048ad68:
  puVar17 = (uint *)((long)puVar17 + ((ulong)bVar7 * 2 - ((ulong)bVar7 * 2 + 1 & 3)) + 9);
  goto LAB_0048aae0;
}

