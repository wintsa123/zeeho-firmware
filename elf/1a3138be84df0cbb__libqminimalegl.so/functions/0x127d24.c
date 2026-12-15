// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 0xa8 处的操作。
// rea decompile_all
// name: FUN_00127d24
// address: 0x127d24
// body: available
// range: 0x127d24-0x127e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00127d24(long *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  int local_4;
  
  if (param_1 == (long *)0x0) {
    return;
  }
  lVar4 = 0;
  lVar6 = *param_1;
  iVar1 = *(int *)(lVar6 + 0x48);
  do {
    iVar3 = (int)lVar4;
    if (iVar1 <= iVar3) {
      return;
    }
    lVar5 = *(long *)(lVar6 + 0x50);
    plVar7 = *(long **)(lVar5 + lVar4 * 8);
    lVar4 = lVar4 + 1;
  } while (plVar7 != param_1);
  uVar8 = *(undefined8 *)(lVar5 + (long)iVar1 * 8 + -8);
  lVar4 = FUN_001278a4(*(undefined8 *)(lVar6 + 0xb8),8,(long)iVar1,(long)(iVar1 + -1),lVar5,&local_4
                      );
  *(long *)(lVar6 + 0x50) = lVar4;
  if (local_4 == 0) {
    iVar1 = *(int *)(lVar6 + 0x48);
    iVar2 = iVar1 + -1;
    for (lVar5 = (long)(iVar3 + 1); (int)lVar5 < iVar1; lVar5 = lVar5 + 1) {
      if (iVar2 == (int)lVar5) {
        *(undefined8 *)(lVar4 + lVar5 * 8 + -8) = uVar8;
      }
      else {
        *(undefined8 *)(lVar4 + lVar5 * 8 + -8) = *(undefined8 *)(lVar4 + lVar5 * 8);
      }
    }
    *(int *)(lVar6 + 0x48) = iVar2;
    if (plVar7 == *(long **)(lVar6 + 0xa8)) {
      *(undefined8 *)(lVar6 + 0xa8) = 0;
    }
    FUN_00126f44(plVar7);
  }
  return;
}

