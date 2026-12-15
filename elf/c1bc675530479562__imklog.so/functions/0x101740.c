// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00101740
// address: 0x101740
// body: available
// range: 0x101740-0x10183b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 953f0f19321c953773483d81f8db5043aff7343cadf9b0443c298d406a57962d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00101740(void)

{
  if (DAT_001145d0 != 0) {
    (*DAT_00114198)(&DAT_001145d0);
  }
  if (DAT_001145d8 != 0) {
    (*DAT_00114198)(&DAT_001145d8);
  }
  (*DAT_001143c0)("imklog.c",&DAT_00102b77,0,&DAT_001141d0);
  (*DAT_001143c0)("imklog.c",&DAT_00102b85,0,&DAT_00114430);
  (*DAT_001143c0)("imklog.c","datetime",0,&DAT_001144d0);
  (*DAT_001143c0)("imklog.c",&DAT_00102b92,0,&DAT_00114178);
  (*DAT_001143c0)("imklog.c","errmsg",0,&DAT_00114538);
  return 0;
}

