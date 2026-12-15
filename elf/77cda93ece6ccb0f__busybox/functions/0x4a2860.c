// 功能：功能未能确认；可见将 0x7f8 写入 param_1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_004a2860
// address: 0x4a2860
// body: available
// range: 0x4a2860-0x4a2a93 inclusive
// range: 0x4a2a98-0x4a2ac3 inclusive
// range: 0x4a2ac8-0x4a2bbb inclusive
// range: 0x4a2bc0-0x4a2c93 inclusive
// range: 0x4a2c98-0x4a2dcb inclusive
// range: 0x4a2dd0-0x4a2e63 inclusive
// range: 0x4a2e68-0x4a2ef7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4a2ef4 to 0x419e68 FUN_00419e68 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004a2860(ulong *param_1,ulong param_2)

{
  ushort uVar1;
  ulong *puVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  code *pcVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  ulong *puVar20;
  ulong *puVar21;
  ulong local_40;
  long *local_30;
  ulong *local_28;
  ulong local_18;
  ulong *local_10;
  long local_8;
  
  bVar3 = (byte)param_1[4];
  if ((bVar3 & 1) != 0) goto LAB_004a288c;
  uVar10 = (ulong)((uint)param_1[4] >> 0xb);
  if (uVar10 == 0) {
    if ((bVar3 >> 1 & 1) == 0) {
      uVar10 = FUN_004a2590(param_1,param_1[3]);
      if (uVar10 != 0xffffffffffffffff) goto LAB_004a29e0;
LAB_004a2954:
      param_1[3] = (ulong)&DAT_005290e0;
      param_1[4] = 0;
      *(undefined2 *)(param_1 + 4) = 0x7f8;
    }
    else {
      plVar13 = (long *)param_1[3];
      uVar10 = 0;
      if (*plVar13 != 0) {
        do {
          lVar12 = FUN_004a2590(param_1);
          if (lVar12 == -1) goto LAB_004a2954;
          plVar13 = plVar13 + 1;
          uVar10 = uVar10 + lVar12;
        } while (*plVar13 != 0);
LAB_004a29e0:
        if ((uVar10 & 0xffffffffffe00000) == 0) {
          *(uint *)(param_1 + 4) = (uint)param_1[4] & 0x7ff | (int)uVar10 << 0xb;
        }
        else {
          *(uint *)(param_1 + 4) = (uint)param_1[4] & 0x7ff;
        }
        if (uVar10 != 0) goto LAB_004a29fc;
      }
    }
  }
  else {
LAB_004a29fc:
    lVar12 = (uVar10 + 2) * 8;
    local_10 = (ulong *)FUN_00437870(lVar12);
    if (local_10 != (ulong *)0x0) {
      local_10[1] = 0;
      local_8 = FUN_00437870(lVar12);
      if (local_8 != 0) {
        *(undefined8 *)(local_8 + 8) = 0;
      }
      if (((byte)param_1[4] >> 1 & 1) == 0) {
        FUN_004a2718(param_1,&local_10,param_1[3]);
      }
      else {
        plVar13 = (long *)param_1[3];
        if (*plVar13 == 0) goto LAB_004a2ef4;
        do {
          FUN_004a2718(param_1,&local_10);
          plVar13 = plVar13 + 1;
        } while (*plVar13 != 0);
      }
      lVar12 = local_8;
      puVar2 = local_10;
      if ((local_10 != (ulong *)0x0) && (local_10[1] != uVar10)) {
LAB_004a2ef4:
                    /* WARNING: Subroutine does not return */
        FUN_00419e68();
      }
      if (((byte)param_1[4] >> 2 & 1) == 0) {
        if ((param_1[4] & 0x7f8) == 0) {
          pcVar14 = FUN_004a1dc0;
        }
        else {
          pcVar14 = FUN_004a22b8;
        }
      }
      else {
        pcVar14 = FUN_004a24d0;
      }
      if (local_8 == 0) {
        FUN_004a1ed0(param_1,pcVar14,local_10);
      }
      else {
        uVar17 = local_10[1];
        if (uVar17 == 0) {
          lVar5 = 0;
          uVar11 = 0;
        }
        else {
          local_28 = local_10 + 2;
          puVar20 = (ulong *)&DAT_005290d8;
          plVar13 = (long *)(local_8 + 0x10);
          local_40 = 0;
          puVar16 = local_28;
          local_30 = plVar13;
LAB_004a2c68:
          *local_30 = (long)puVar20;
          local_40 = local_40 + 1;
          if (uVar17 != local_40) {
            puVar20 = puVar16;
            if (puVar16 != (ulong *)&DAT_005290d8) {
              do {
                iVar4 = (*pcVar14)(param_1,puVar16[1],*puVar20);
                if (-1 < iVar4) {
                  puVar16 = puVar16 + 1;
                  local_30 = local_30 + 1;
                  goto LAB_004a2c68;
                }
                puVar21 = *(ulong **)((long)puVar20 + (lVar12 - (long)local_28) + 0x10);
                *(undefined8 *)((long)puVar20 + (lVar12 - (long)local_28) + 0x10) = 0;
                puVar20 = puVar21;
              } while (puVar21 != (ulong *)&DAT_005290d8);
            }
            puVar20 = (ulong *)&DAT_005290d8;
            puVar16 = puVar16 + 1;
            local_30 = local_30 + 1;
            goto LAB_004a2c68;
          }
          lVar5 = 0;
          uVar11 = 0;
          uVar15 = 0;
          do {
            if (*plVar13 == 0) {
              lVar18 = lVar5 + 2;
              lVar5 = lVar5 + 1;
              *(ulong *)(lVar12 + lVar18 * 8) = *local_28;
            }
            else {
              lVar18 = uVar11 + 2;
              uVar11 = uVar11 + 1;
              puVar2[lVar18] = *local_28;
            }
            uVar15 = uVar15 + 1;
            plVar13 = plVar13 + 1;
            local_28 = local_28 + 1;
          } while (uVar17 != uVar15);
        }
        puVar2[1] = uVar11;
        *(long *)(lVar12 + 8) = lVar5;
        if (local_10[1] + *(long *)(local_8 + 8) != uVar10) goto LAB_004a2ef4;
        FUN_004a1ed0(param_1,pcVar14);
        lVar12 = local_8;
        puVar2 = local_10;
        lVar5 = *(long *)(local_8 + 8);
        if (lVar5 != 0) {
          lVar18 = local_8 + lVar5 * 8;
          uVar10 = local_10[1];
          do {
            lVar19 = lVar5 + -1;
            uVar17 = *(ulong *)(lVar18 + 8);
            puVar16 = puVar2 + uVar10 + 1;
            while (uVar10 != 0) {
              iVar4 = (*pcVar14)(param_1,*puVar16,uVar17);
              if (iVar4 < 1) {
                puVar2[uVar10 + lVar19 + 2] = uVar17;
                goto joined_r0x004a2e18;
              }
              puVar16[lVar5] = *puVar16;
              puVar16 = puVar16 + -1;
              uVar10 = uVar10 - 1;
            }
            uVar10 = 0;
            puVar2[lVar5 + 1] = uVar17;
joined_r0x004a2e18:
            lVar18 = lVar18 + -8;
            lVar5 = lVar19;
          } while (lVar19 != 0);
          puVar2[1] = puVar2[1] + *(long *)(lVar12 + 8);
        }
        FUN_00437fd0(local_8);
      }
      *local_10 = param_1[3];
      param_1[3] = (ulong)local_10;
      *(byte *)(param_1 + 4) = (byte)param_1[4] | 1;
    }
  }
  if (param_2 < *param_1) {
    return 0;
  }
  bVar3 = (byte)param_1[4];
  if ((bVar3 & 1) == 0) {
    if ((bVar3 >> 1 & 1) == 0) {
      lVar12 = FUN_004a2348(param_1,param_1[3],param_2);
      return lVar12;
    }
    plVar13 = (long *)param_1[3];
    lVar12 = *plVar13;
    while( true ) {
      if (lVar12 == 0) {
        return 0;
      }
      lVar12 = FUN_004a2348(param_1,lVar12,param_2);
      if (lVar12 != 0) break;
      plVar13 = plVar13 + 1;
      lVar12 = *plVar13;
    }
    return lVar12;
  }
LAB_004a288c:
  if ((bVar3 >> 2 & 1) == 0) {
    if (((ushort)param_1[4] & 0x7f8) == 0) {
      uVar11 = param_1[3];
      uVar10 = 0;
      uVar17 = *(ulong *)(uVar11 + 8);
      while (uVar10 < uVar17) {
        uVar8 = uVar10 + uVar17 >> 1;
        lVar5 = *(long *)(uVar11 + (uVar8 + 2) * 8);
        uVar15 = *(ulong *)(lVar5 + 8);
        lVar12 = *(long *)(lVar5 + 0x10);
        uVar9 = uVar8;
        if (param_2 < uVar15) {
          while( true ) {
            if (uVar9 <= uVar10) {
              return 0;
            }
            uVar8 = uVar10 + uVar9 >> 1;
            lVar5 = *(long *)(uVar11 + (uVar8 + 2) * 8);
            uVar15 = *(ulong *)(lVar5 + 8);
            lVar12 = *(long *)(lVar5 + 0x10);
            if (uVar15 <= param_2) break;
            uVar9 = uVar8;
          }
        }
        else {
          uVar9 = uVar17;
        }
        if (param_2 < uVar15 + lVar12) {
          return lVar5;
        }
        uVar17 = uVar9;
        uVar10 = uVar8 + 1;
      }
    }
    else {
      uVar1 = (ushort)param_1[4] >> 3;
      bVar3 = (byte)uVar1;
      uVar6 = FUN_004a2248(uVar1 & 0xff,param_1 + 1,param_1 + 2);
      uVar17 = param_1[3];
      uVar10 = *(ulong *)(uVar17 + 8);
      if (uVar10 != 0) {
        uVar11 = 0;
        do {
          uVar15 = uVar11 + uVar10 >> 1;
          lVar12 = *(long *)(uVar17 + (uVar15 + 2) * 8);
          uVar7 = FUN_004a2008(bVar3,uVar6,lVar12 + 8,&local_18);
          FUN_004a2008(bVar3 & 0xf,0,uVar7,&local_10);
          if (param_2 < local_18) {
            uVar10 = uVar15;
          }
          else {
            if (param_2 < local_18 + (long)local_10) {
              return lVar12;
            }
            uVar11 = uVar15 + 1;
          }
        } while (uVar11 < uVar10);
      }
    }
  }
  else {
    uVar17 = param_1[3];
    uVar10 = *(ulong *)(uVar17 + 8);
    if (uVar10 != 0) {
      uVar11 = 0;
      do {
        uVar15 = uVar11 + uVar10 >> 1;
        lVar12 = *(long *)(uVar17 + (uVar15 + 2) * 8);
        bVar3 = FUN_004a2138((lVar12 + 4) - (long)*(int *)(lVar12 + 4));
        uVar6 = FUN_004a2248(bVar3,param_1 + 1,param_1 + 2);
        uVar6 = FUN_004a2008(bVar3,uVar6,lVar12 + 8,&local_18);
        FUN_004a2008(bVar3 & 0xf,0,uVar6,&local_10);
        if (param_2 < local_18) {
          uVar10 = uVar15;
        }
        else {
          if (param_2 < local_18 + (long)local_10) {
            return lVar12;
          }
          uVar11 = uVar15 + 1;
        }
      } while (uVar11 < uVar10);
    }
  }
  return 0;
}

