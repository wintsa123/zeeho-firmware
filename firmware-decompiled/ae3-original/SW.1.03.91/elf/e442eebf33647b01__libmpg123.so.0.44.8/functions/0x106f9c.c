// 功能：功能未能确认；可见对 mpg123_fmt_all 的调用。
// rea decompile_all
// name: mpg123_new_pars
// address: 0x106f9c
// body: available
// range: 0x106f9c-0x10702b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * mpg123_new_pars(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = malloc(0x160);
  if (puVar1 == (undefined4 *)0x0) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = 7;
    }
  }
  else {
    *puVar1 = 0;
    *(undefined8 *)(puVar1 + 2) = 0x8040;
    *(undefined8 *)(puVar1 + 4) = 0;
    *(undefined8 *)(puVar1 + 6) = 0;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 10) = 0;
    *(undefined8 *)(puVar1 + 0xc) = 0;
    *(undefined8 *)(puVar1 + 0x4a) = 0;
    *(undefined8 *)(puVar1 + 0x4e) = 0x400;
    *(undefined8 *)(puVar1 + 0x50) = 1000;
    *(undefined8 *)(puVar1 + 0x52) = 4;
    *(undefined8 *)(puVar1 + 0x4c) = 0x3ff0000000000000;
    mpg123_fmt_all();
    *(undefined8 *)(puVar1 + 0x54) = 5;
    *(undefined8 *)(puVar1 + 0x56) = 0x1000;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = 0;
    }
  }
  return puVar1;
}

