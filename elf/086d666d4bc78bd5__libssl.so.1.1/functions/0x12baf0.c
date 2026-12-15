// 功能：功能未能确认；可见对 X509_cmp 的调用。
// rea decompile_all
// name: FUN_0012baf0
// address: 0x12baf0
// body: available
// range: 0x12baf0-0x12bb93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012baf0(undefined8 *param_1,X509 *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  if (param_2 == (X509 *)0x0) {
    return 0;
  }
  puVar3 = param_1 + 4;
  puVar2 = puVar3;
  while (((X509 *)*puVar2 != param_2 || (puVar2[1] == 0))) {
    puVar2 = puVar2 + 5;
    if (puVar2 == param_1 + 0x31) {
      while (((puVar3[1] == 0 || ((X509 *)*puVar3 == (X509 *)0x0)) ||
             (iVar1 = X509_cmp((X509 *)*puVar3,param_2), iVar1 != 0))) {
        puVar3 = puVar3 + 5;
        if (puVar3 == param_1 + 0x31) {
          return 0;
        }
      }
      *param_1 = puVar3;
      return 1;
    }
  }
  *param_1 = puVar2;
  return 1;
}

