// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_0042e9c4
// address: 0x42e9c4
// body: available
// range: 0x42e9c4-0x42ea87 inclusive
// range: 0x42eac0-0x42ead3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042e9c4(undefined8 param_1)

{
  int iVar1;
  void *pvVar2;
  
  if (((DAT_004bcce0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_004bcce0), iVar1 != 0)) {
                    /* try { // try from 0042ea28 to 0042ea2b has its CatchHandler @ 0042eaa0 */
    pvVar2 = operator_new(0x140);
                    /* try { // try from 0042ea34 to 0042ea37 has its CatchHandler @ 0042ea88 */
    FUN_0042e25c(pvVar2);
                    /* try { // try from 0042ea44 to 0042ea47 has its CatchHandler @ 0042eaa0 */
    FUN_004480b8(&DAT_004bccd0,pvVar2);
    __cxa_guard_release(&DAT_004bcce0);
    __cxa_atexit(FUN_0042a6c8,&DAT_004bccd0,&DAT_004b5470);
  }
  FUN_0044745c(param_1,&DAT_004bccd0);
  return param_1;
}

