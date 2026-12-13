// 功能：功能未能确认；可见对 Time_minutes、Exception_throw 的调用。
// rea decompile_all
// name: FUN_00444104
// address: 0x444104
// body: available
// range: 0x444104-0x4441ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00444104(ulong param_1,long param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = Time_minutes((long)((double)param_1 / 1000.0));
  uVar2 = uVar1 - param_3;
  if ((int)uVar2 < 0) {
    uVar2 = uVar2 + 0x3c;
  }
  if (uVar1 == uVar2) {
    if (0x3a < (int)uVar1) {
      uVar2 = 0;
      goto LAB_00444198;
    }
    uVar2 = uVar1 + 1;
  }
  if (0x3b < uVar2) {
    Exception_throw(&AssertException,"_deltaMinute","src/system/Link.c",0xce,
                    "start >= 0 && start < 60");
  }
LAB_00444198:
  if (0x3b < uVar1) {
    Exception_throw(&AssertException,"_deltaMinute","src/system/Link.c",0xcf,
                    "stop >= 0 && stop < 60");
  }
  return *(long *)(param_2 + (long)(int)uVar1 * 8 + 0x10) -
         *(long *)(param_2 + (long)(int)uVar2 * 8 + 0x10);
}

