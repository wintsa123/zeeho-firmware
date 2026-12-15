// 功能：功能未能确认；可见对 SBORROW4 的调用。
// rea decompile_all
// name: FUN_00443478
// address: 0x443478
// body: available
// range: 0x443478-0x4434b3 inclusive
// range: 0x4434b8-0x44357b inclusive
// range: 0x443580-0x4435bb inclusive
// range: 0x4435c0-0x443627 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00443478(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  
  plVar7 = *(long **)(param_2 + 0x28);
  if (plVar7 == (long *)0x0) {
    if (*(int *)(param_2 + 0x1d0) == 0) {
      return 0;
    }
    FUN_00443268(param_2);
    plVar7 = *(long **)(param_2 + 0x28);
  }
  else {
    if (((int)plVar7[2] != 0) || (*(int *)(param_2 + 0x1d0) == 0)) goto LAB_00443498;
    FUN_00443268(param_2);
    plVar7 = *(long **)(param_2 + 0x28);
  }
  if (plVar7 == (long *)0x0) {
    return 0;
  }
LAB_00443498:
  lVar11 = plVar7[1];
  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)(param_1 + 0x14);
  if (lVar11 != 0) {
    lVar9 = 0;
    lVar8 = *plVar7;
    do {
      while( true ) {
        iVar4 = *(int *)(lVar8 + 8);
        if (iVar4 < iVar3) break;
        if (iVar3 != iVar4) {
          iVar10 = *(int *)(lVar8 + 0x14);
          if (iVar3 <= iVar10) goto LAB_0044359c;
          if (iVar3 < iVar4) {
            return lVar8;
          }
          goto LAB_004434d0;
        }
        iVar12 = *(int *)(lVar8 + 0xc);
        if (iVar12 < iVar2) break;
        if (iVar2 != iVar12) {
          iVar10 = *(int *)(lVar8 + 0x14);
          if (iVar3 <= iVar10) {
LAB_0044359c:
            if (iVar3 == iVar10) {
              if (iVar2 <= *(int *)(lVar8 + 0x18)) {
                if (iVar2 != *(int *)(lVar8 + 0x18)) goto LAB_004434d0;
                iVar10 = *(int *)(lVar8 + 0x1c);
                goto LAB_00443554;
              }
              goto LAB_00443504;
            }
            goto LAB_004434d0;
          }
          goto LAB_00443514;
        }
        iVar12 = *(int *)(lVar8 + 0x10);
        if (iVar12 <= iVar1) break;
        iVar10 = *(int *)(lVar8 + 0x14);
        if (iVar3 <= iVar10) goto LAB_0044359c;
LAB_00443524:
        if (iVar1 <= iVar12) {
          return lVar8;
        }
LAB_004434d0:
        lVar9 = lVar9 + 1;
        lVar8 = lVar8 + 0x48;
        if (lVar11 == lVar9) {
          return 0;
        }
      }
      iVar12 = *(int *)(lVar8 + 0x14);
      bVar5 = SBORROW4(iVar3,iVar12);
      iVar10 = iVar3 - iVar12;
      bVar6 = iVar3 == iVar12;
      if (iVar3 < iVar12) {
        return lVar8;
      }
      if (!bVar6) {
LAB_00443500:
        if (!bVar6 && iVar10 < 0 == bVar5) {
LAB_00443504:
          if (iVar3 < iVar4) {
            return lVar8;
          }
          if (iVar3 == iVar4) {
            iVar12 = *(int *)(lVar8 + 0xc);
LAB_00443514:
            if (iVar2 < iVar12) {
              return lVar8;
            }
            if (iVar2 == iVar12) {
              iVar12 = *(int *)(lVar8 + 0x10);
              goto LAB_00443524;
            }
          }
        }
        goto LAB_004434d0;
      }
      iVar12 = *(int *)(lVar8 + 0x18);
      bVar5 = SBORROW4(iVar2,iVar12);
      iVar10 = iVar2 - iVar12;
      bVar6 = iVar2 == iVar12;
      if (iVar2 < iVar12) {
        return lVar8;
      }
      if (!bVar6) goto LAB_00443500;
      iVar10 = *(int *)(lVar8 + 0x1c);
      if (iVar1 <= iVar10) {
        return lVar8;
      }
LAB_00443554:
      if (iVar10 <= iVar1) goto LAB_00443504;
      lVar9 = lVar9 + 1;
      lVar8 = lVar8 + 0x48;
    } while (lVar11 != lVar9);
  }
  return 0;
}

