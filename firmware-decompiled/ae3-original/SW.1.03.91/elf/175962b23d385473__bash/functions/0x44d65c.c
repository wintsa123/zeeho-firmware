// 功能：功能未能确认；可见对 lseek64 的调用。
// rea decompile_all
// name: sync_buffered_stream
// address: 0x44d65c
// body: available
// range: 0x44d65c-0x44d6c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 sync_buffered_stream(int param_1)

{
  undefined8 uVar1;
  int *piVar2;
  
  if (DAT_004b22e0 == 0) {
    return 0xffffffff;
  }
  piVar2 = *(int **)(DAT_004b22e0 + (long)param_1 * 8);
  if (piVar2 == (int *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (*(long *)(piVar2 + 6) - *(long *)(piVar2 + 10) != 0) {
      lseek64(*piVar2,-(*(long *)(piVar2 + 6) - *(long *)(piVar2 + 10)),1);
    }
    uVar1 = 0;
    piVar2[6] = 0;
    piVar2[7] = 0;
    piVar2[10] = 0;
    piVar2[0xb] = 0;
  }
  return uVar1;
}

