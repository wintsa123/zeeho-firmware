// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_0034cc28
// address: 0x34cc28
// body: available
// range: 0x34cc28-0x34ccf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34ccf0 to 0x1e8c00 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0034cc28(long param_1,long param_2)

{
  byte bVar1;
  byte bVar2;
  undefined8 local_8;
  
  bVar2 = *(byte *)(param_1 + 0x28);
  if (bVar2 == 0xff) {
    FUN_0034cae0(0xff,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18),&local_8);
    return local_8;
  }
  bVar1 = bVar2 & 7;
  if (bVar1 == 2) {
    FUN_0034cae0(bVar2,*(undefined8 *)(param_1 + 0x10),*(long *)(param_1 + 0x18) + param_2 * -2,
                 &local_8);
    return local_8;
  }
  if (bVar1 < 3) {
    if ((bVar2 & 7) == 0) goto LAB_0034ccc4;
  }
  else {
    if (bVar1 == 3) {
      FUN_0034cae0(bVar2,*(undefined8 *)(param_1 + 0x10),*(long *)(param_1 + 0x18) + param_2 * -4,
                   &local_8);
      return local_8;
    }
    if (bVar1 == 4) {
LAB_0034ccc4:
      FUN_0034cae0(bVar2,*(undefined8 *)(param_1 + 0x10),*(long *)(param_1 + 0x18) + param_2 * -8,
                   &local_8);
      return local_8;
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

