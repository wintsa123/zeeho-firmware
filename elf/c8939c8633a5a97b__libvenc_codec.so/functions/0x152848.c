// 功能：功能未能确认；可见对 h265InitHpFilter、h265Init3dFilter 的调用。
// rea decompile_all
// name: h265UpdatePara
// address: 0x152848
// body: available
// range: 0x152848-0x1529c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 h265UpdatePara(long param_1)

{
  h265InitHpFilter(param_1);
  if (*(char *)(param_1 + 0x73b0) == '\0') {
    *(byte *)(param_1 + 0xe6) = *(byte *)(param_1 + 0xe6) & 0xbf;
  }
  else {
    h265Init3dFilter(param_1);
  }
  *(byte *)(param_1 + 0x66fb) =
       *(byte *)(param_1 + 0x66fb) & 0xfc |
       *(byte *)(param_1 + 0x66fb) & 1 | (*(byte *)(param_1 + 0x7639) & 1) << 1;
  if (*(char *)(param_1 + 0x6cd0) != '\0') {
    h265InitClassify(param_1);
  }
  if (*(uint *)(param_1 + 0x7880) < 2) {
    *(undefined4 *)(param_1 + 0x6ce0) = 0;
  }
  if ((*(int *)(param_1 + 0x75ec) != 0) && (*(char *)(param_1 + 0x73b0) == '\0')) {
    h265InitDynamicMe(param_1);
  }
  h265UpdateParaReg(param_1);
  h265UpdateIntraThreshold(param_1);
  if (*(int *)(param_1 + 0x7430) == 1) {
    *(undefined1 *)(param_1 + 0x7424) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x7424) = 0;
  }
  if (*(char *)(param_1 + 0x7424) != '\0') {
    h265UpdateIntraRefresh(param_1,(char)*(undefined4 *)(param_1 + 0x5fac));
  }
  if (*(char *)(param_1 + 0x7618) != '\0') {
    h265UpdateCtuModeCtrl(param_1);
  }
  return 0;
}

