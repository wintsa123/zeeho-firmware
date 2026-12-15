// 功能：功能未能确认；可见对 _mcount、atbm_direct_read_reg_32 的调用。
// rea decompile_all
// name: atbm_get_chiptype
// address: 0x14cc48
// body: available
// range: 0x14cc48-0x14ccdb inclusive
// range: 0x14cce0-0x14cd8b inclusive
// range: 0x14cd90-0x14cdb3 inclusive
// range: 0x14cdb8-0x14cdc7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0014cd70) */
/* WARNING: Removing unreachable block (ram,0x0014ccac) */
/* WARNING: Removing unreachable block (ram,0x0014cd60) */
/* WARNING: Removing unreachable block (ram,0x0014cd58) */
/* WARNING: Removing unreachable block (ram,0x0014cd48) */
/* WARNING: Removing unreachable block (ram,0x0014cd38) */
/* WARNING: Removing unreachable block (ram,0x0014cce0) */
/* WARNING: Removing unreachable block (ram,0x0014cce8) */
/* WARNING: Removing unreachable block (ram,0x0014cdb8) */
/* WARNING: Removing unreachable block (ram,0x0014ccf0) */
/* WARNING: Removing unreachable block (ram,0x0014cd28) */
/* WARNING: Removing unreachable block (ram,0x0014ccf8) */
/* WARNING: Removing unreachable block (ram,0x0014cd00) */
/* WARNING: Removing unreachable block (ram,0x0014cd0c) */
/* WARNING: Removing unreachable block (ram,0x0014cd7c) */

void atbm_get_chiptype(long param_1)

{
  _mcount();
  atbm_direct_read_reg_32(param_1,0xacc017c);
  *(undefined4 *)(param_1 + 0x1440) = 0;
  *(undefined4 *)(param_1 + 0x143c) = 0xc;
  *(undefined1 *)(param_1 + 0x1446) = 0;
  atbm_check_chip_config(param_1);
  printk(&DAT_002bf8c8,atbm_log,"atbm_get_chiptype",0,*(undefined4 *)(param_1 + 0x143c));
  return;
}

