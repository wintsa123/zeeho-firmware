// 功能：功能未能确认；可见将 0xffffffffffffffff 写入 param_1 偏移 0x6f40 处的操作。
// rea decompile_all
// name: FUN_00107b40
// address: 0x107b40
// body: available
// range: 0x107b40-0x107c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00107b40(ulong param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  long param3;
  
  if (*(long *)(param_1 + 0x6f50) < 1) {
    return param_1;
  }
  uVar2 = *(ulong *)(param_1 + 0x4e78);
  param3 = *(long *)(param_1 + 0x6f50) * uVar2;
  if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
    if (param3 == param_2) {
      return uVar2;
    }
    uVar1 = fprintf(_stderr,
                    "\nWarning: Real sample count %li differs from given gapless sample count %li. Frankenstein stream?\n"
                    ,param_2,param3);
    if (param3 <= param_2) {
      return (ulong)uVar1;
    }
    if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
      fprintf(_stderr,
              "[src/libmpg123/frame.c:%i] error: End sample count smaller than gapless end! (%li < %li). Disabling gapless mode from now on.\n"
              ,0x354,param_2,*(long *)(param_1 + 0x6f78));
    }
  }
  else if (param3 <= param_2) {
    return uVar2;
  }
  FUN_001077b0(param_1,0xffffffffffffffff,0,0);
  uVar2 = FUN_00107aec(param_1);
  *(undefined8 *)(param_1 + 0x6f40) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x6f60) = 0;
  return uVar2;
}

