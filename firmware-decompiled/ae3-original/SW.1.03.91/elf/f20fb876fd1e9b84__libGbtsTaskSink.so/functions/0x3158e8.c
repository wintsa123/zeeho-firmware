// 功能：清除 all_number。
// rea decompile_all
// name: clear_all_number
// address: 0x3158e8
// body: available
// range: 0x3158e8-0x31595f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void clear_all_number(byte param_1)

{
  long lVar1;
  
  if (hfAppInstData != 0) {
    lVar1 = hfAppInstData + (ulong)param_1 * 0x3b8;
    *(undefined8 *)(lVar1 + 0x177) = 0;
    *(undefined8 *)(lVar1 + 0x17f) = 0;
    *(undefined8 *)(lVar1 + 0x187) = 0;
    *(undefined8 *)(lVar1 + 399) = 0;
    *(undefined8 *)(lVar1 + 0x197) = 0;
    *(undefined8 *)(lVar1 + 0x19f) = 0;
    *(undefined8 *)(lVar1 + 0x1a7) = 0;
    *(undefined8 *)(lVar1 + 0x1af) = 0;
    *(undefined1 *)(lVar1 + 0x1b7) = 0;
    *(undefined8 *)(lVar1 + 0x1bb) = 0;
    *(undefined8 *)(lVar1 + 0x1c3) = 0;
    *(undefined8 *)(lVar1 + 0x1cb) = 0;
    *(undefined8 *)(lVar1 + 0x1d3) = 0;
    *(undefined8 *)(lVar1 + 0x1db) = 0;
    *(undefined8 *)(lVar1 + 0x1e3) = 0;
    *(undefined8 *)(lVar1 + 0x1eb) = 0;
    *(undefined8 *)(lVar1 + 499) = 0;
    *(undefined1 *)(lVar1 + 0x1fb) = 0;
    *(undefined8 *)(lVar1 + 0x1ff) = 0;
    *(undefined8 *)(lVar1 + 0x207) = 0;
    *(undefined8 *)(lVar1 + 0x20f) = 0;
    *(undefined8 *)(lVar1 + 0x217) = 0;
    *(undefined8 *)(lVar1 + 0x21f) = 0;
    *(undefined8 *)(lVar1 + 0x227) = 0;
    *(undefined8 *)(lVar1 + 0x22f) = 0;
    *(undefined8 *)(lVar1 + 0x237) = 0;
    *(undefined1 *)(lVar1 + 0x23f) = 0;
  }
  return;
}

