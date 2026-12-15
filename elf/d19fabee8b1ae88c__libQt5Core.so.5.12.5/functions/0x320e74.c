// 功能：功能未能确认；可见对 QTextDecoder 的调用。
// rea decompile_all
// name: FUN_00320e74
// address: 0x320e74
// body: available
// range: 0x320e74-0x320f7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x320f78 to 0x327a54 FUN_00327a54 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00320e74(long param_1)

{
  QTextDecoder *this;
  void *pvVar1;
  
  this = *(QTextDecoder **)(param_1 + 0xb8);
  if (this != (QTextDecoder *)0x0) {
    QTextDecoder::~QTextDecoder(this);
    operator_delete(this);
  }
  free(*(void **)(param_1 + 0x238));
  free(*(void **)(param_1 + 0x240));
  pvVar1 = *(void **)(param_1 + 0x268);
  if (pvVar1 != (void *)0x0) {
    FUN_00320e74(pvVar1);
    operator_delete(pvVar1);
  }
  if (*(void **)(param_1 + 0x250) != (void *)0x0) {
    free(*(void **)(param_1 + 0x250));
  }
  FUN_00198570(param_1 + 0x248);
  FUN_00327ed8(param_1 + 0x160);
  if (*(void **)(param_1 + 0x150) != (void *)0x0) {
    free(*(void **)(param_1 + 0x150));
  }
  FUN_00327e9c(param_1 + 0x148);
  FUN_00327e60(param_1 + 0x140);
  if (*(void **)(param_1 + 0x130) != (void *)0x0) {
    free(*(void **)(param_1 + 0x130));
  }
  if (*(void **)(param_1 + 0x120) != (void *)0x0) {
    free(*(void **)(param_1 + 0x120));
  }
  FUN_00327be4(param_1 + 0xf8);
  FUN_00198570(param_1 + 0xd8);
  FUN_00198570(param_1 + 0xd0);
  if (*(void **)(param_1 + 0x90) != (void *)0x0) {
    free(*(void **)(param_1 + 0x90));
  }
  FUN_00327e18(param_1 + 0x88);
  FUN_00327e18(param_1 + 0x80);
  if (*(void **)(param_1 + 0x70) != (void *)0x0) {
    free(*(void **)(param_1 + 0x70));
  }
  FUN_00198570(param_1 + 0x60);
  FUN_00198484(param_1 + 0x48);
  FUN_00198484(param_1 + 0x40);
  FUN_00327a54(param_1);
  return;
}

