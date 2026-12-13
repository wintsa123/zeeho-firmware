// 功能：功能未能确认；函数体调用了 FUN_00277f14。
// rea decompile_all
// name: FUN_002785bc
// address: 0x2785bc
// body: available
// range: 0x2785bc-0x278687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002785bc(long *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  short *psVar6;
  
  FUN_00277f14();
  lVar4 = *param_1;
  psVar6 = (short *)(lVar4 + *(long *)(lVar4 + 0x10));
  iVar5 = 0;
  bVar2 = true;
  bVar3 = true;
  do {
    if (psVar6 == (short *)(lVar4 + *(long *)(lVar4 + 0x10) + (long)*(int *)(lVar4 + 4) * 2)) {
      return 1 < iVar5 - 1U;
    }
    if (*psVar6 == 0x2f) {
      if (iVar5 - 1U < 2) {
        return false;
      }
      if (!bVar2) {
        return false;
      }
      bVar3 = false;
LAB_00278654:
      iVar5 = 0;
      bVar1 = bVar2;
      bVar2 = bVar3;
    }
    else if (bVar3) {
      if (*psVar6 != 0x2e) {
        bVar2 = false;
        goto LAB_00278654;
      }
      iVar5 = iVar5 + 1;
      bVar1 = iVar5 < 3;
      bVar2 = bVar3;
    }
    else {
      bVar1 = false;
    }
    psVar6 = psVar6 + 1;
    bVar3 = bVar1;
  } while( true );
}

