// 功能：功能未能确认；可见对 SBORROW4 的调用。
// rea decompile_all
// name: FUN_001982d0
// address: 0x1982d0
// body: available
// range: 0x1982d0-0x198447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001982d0(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  
  plVar7 = *(long **)(param_2 + 0x28);
  if (plVar7 == (long *)0x0) {
    if (*(int *)(param_2 + 0x1d0) == 0) {
      return 0;
    }
  }
  else if (((int)plVar7[2] != 0) || (*(int *)(param_2 + 0x1d0) == 0)) goto LAB_001982f4;
  FUN_00198088(param_2);
  plVar7 = *(long **)(param_2 + 0x28);
  if (plVar7 == (long *)0x0) {
    return 0;
  }
LAB_001982f4:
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
        if (iVar3 == iVar4) {
          if (*(int *)(lVar8 + 0xc) < iVar2) break;
          if (iVar2 != *(int *)(lVar8 + 0xc)) goto LAB_00198314;
          if (*(int *)(lVar8 + 0x10) <= iVar1) break;
          iVar10 = *(int *)(lVar8 + 0x14);
        }
        else {
LAB_00198314:
          iVar10 = *(int *)(lVar8 + 0x14);
        }
        if (iVar10 < iVar3) {
joined_r0x00198324:
          if ((iVar3 < iVar4) ||
             ((iVar3 == iVar4 &&
              ((iVar2 < *(int *)(lVar8 + 0xc) ||
               ((iVar2 == *(int *)(lVar8 + 0xc) && (iVar1 <= *(int *)(lVar8 + 0x10))))))))) {
            return lVar8;
          }
        }
        else if (iVar3 == iVar10) {
          if (*(int *)(lVar8 + 0x18) < iVar2) goto joined_r0x00198324;
          if (iVar2 == *(int *)(lVar8 + 0x18)) {
            iVar10 = *(int *)(lVar8 + 0x1c);
            goto LAB_00198390;
          }
        }
LAB_0019832c:
        lVar9 = lVar9 + 1;
        lVar8 = lVar8 + 0x48;
        if (lVar9 == lVar11) {
          return 0;
        }
      }
      iVar5 = *(int *)(lVar8 + 0x14);
      bVar6 = SBORROW4(iVar3,iVar5);
      iVar10 = iVar3 - iVar5;
      if (iVar3 < iVar5) {
        return lVar8;
      }
      if (iVar3 != iVar5) {
LAB_0019835c:
        if (iVar10 < 0 == bVar6) goto joined_r0x00198324;
        goto LAB_0019832c;
      }
      iVar5 = *(int *)(lVar8 + 0x18);
      bVar6 = SBORROW4(iVar2,iVar5);
      iVar10 = iVar2 - iVar5;
      if (iVar2 < iVar5) {
        return lVar8;
      }
      if (iVar2 != iVar5) goto LAB_0019835c;
      iVar10 = *(int *)(lVar8 + 0x1c);
      if (iVar1 <= iVar10) {
        return lVar8;
      }
LAB_00198390:
      if (iVar10 <= iVar1) goto joined_r0x00198324;
      lVar9 = lVar9 + 1;
      lVar8 = lVar8 + 0x48;
    } while (lVar9 != lVar11);
  }
  return 0;
}

