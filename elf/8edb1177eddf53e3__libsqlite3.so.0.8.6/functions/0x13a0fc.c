// 功能：功能未能确认；可见调用方 sqlite3_blob_open。
// rea decompile_all
// name: FUN_0013a0fc
// address: 0x13a0fc
// body: available
// range: 0x13a0fc-0x13a18b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0013a0fc(long *param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = *param_1;
  plVar1 = (long *)FUN_00125068(lVar3,0x120);
  if (plVar1 != (long *)0x0) {
    memset(plVar1 + 0xd,0,0xb8);
    lVar2 = *(long *)(lVar3 + 8);
    *plVar1 = lVar3;
    if (lVar2 != 0) {
      *(long **)(lVar2 + 8) = plVar1;
    }
    plVar1[1] = 0;
    plVar1[2] = lVar2;
    *(long **)(lVar3 + 8) = plVar1;
    plVar1[3] = (long)param_1;
    *(undefined4 *)((long)plVar1 + 0x24) = 0x16bceaa5;
    param_1[2] = (long)plVar1;
    FUN_0013a0f4(plVar1,0x3d,0,1);
  }
  return plVar1;
}

