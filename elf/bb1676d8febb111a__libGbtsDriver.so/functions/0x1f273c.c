// 功能：功能未能确认；可见将 2 写入 DAT_004bc659 的操作。
// rea decompile_all
// name: FUN_001f273c
// address: 0x1f273c
// body: available
// range: 0x1f273c-0x1f286b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001f273c(uint param_1)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  
  DAT_0047f440 = -1;
  lVar2 = (*DAT_004bc530)();
  bVar1 = false;
  while( true ) {
    while( true ) {
      if (bVar1) {
        return 1;
      }
      DAT_0047f440 = (*DAT_004bc4f8)(DAT_0047f444);
      if (((DAT_0047f440 != -0x5b && DAT_0047f440 != -0x56) && (DAT_0047f440 != -0x55)) &&
         (DAT_0047f440 != -0x59)) break;
      if (DAT_004bc658 == '\0') {
        if (DAT_0047f440 != -0x5b && DAT_0047f440 != -0x56) {
          DAT_004bc659 = 2;
        }
        else {
          DAT_004bc659 = 0;
        }
        DAT_004bc658 = '\x01';
        bVar1 = true;
      }
      else {
        bVar1 = true;
      }
    }
    if ((param_1 != 0) && (lVar3 = (*DAT_004bc530)(), (ulong)param_1 < (ulong)(lVar3 - lVar2)))
    break;
    (*DAT_004bc520)(1);
  }
  return 0;
}

