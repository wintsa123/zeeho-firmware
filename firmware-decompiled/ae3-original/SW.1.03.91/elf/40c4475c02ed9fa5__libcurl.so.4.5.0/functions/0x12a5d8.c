// 功能：功能未能确认；可见对 __errno_location、poll 的调用。
// rea decompile_all
// name: FUN_0012a5d8
// address: 0x12a5d8
// body: available
// range: 0x12a5d8-0x12a6a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012a5d8(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  
  if (param_1 != 0) {
    if (param_1 < 0) {
      piVar2 = __errno_location();
      *piVar2 = 0x16;
      return -1;
    }
    auVar3 = FUN_0010af94();
    iVar1 = param_1;
    do {
      iVar1 = poll((pollfd *)0x0,0,iVar1);
      if (iVar1 != -1) {
        return -(uint)(iVar1 != 0);
      }
      piVar2 = __errno_location();
      if (*piVar2 != 0) {
        if (DAT_00161cc4 != 0) {
          return -1;
        }
        if (*piVar2 != 4) {
          return -1;
        }
      }
      auVar4 = FUN_0010af94();
      iVar1 = FUN_0010afdc(auVar4._0_8_,auVar4._8_8_,auVar3._0_8_,auVar3._8_8_);
      iVar1 = param_1 - iVar1;
    } while (0 < iVar1);
  }
  return 0;
}

