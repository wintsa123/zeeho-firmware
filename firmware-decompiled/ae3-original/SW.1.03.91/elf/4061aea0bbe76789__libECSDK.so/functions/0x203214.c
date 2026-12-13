// 功能：功能未能确认；可见对 CarbitECSDK::RVMirror::RVMirror 的调用。
// rea decompile_all
// name: FUN_00203214
// address: 0x203214
// body: available
// range: 0x203214-0x2032b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00203214(void)

{
  RVMirror *pRVar1;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  local_20[0] = auStack_10;
  FUN_00203138(local_20,"");
                    /* try { // try from 00203248 to 0020324b has its CatchHandler @ 002032b4 */
  pRVar1 = operator_new(0x230);
                    /* try { // try from 00203268 to 0020326b has its CatchHandler @ 002032d8 */
  CarbitECSDK::RVMirror::RVMirror(pRVar1,local_20,0,0,0,0);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  (*(code *)**(undefined8 **)pRVar1)(pRVar1,0);
  (**(code **)(*(long *)pRVar1 + 0x78))(pRVar1);
  return;
}

