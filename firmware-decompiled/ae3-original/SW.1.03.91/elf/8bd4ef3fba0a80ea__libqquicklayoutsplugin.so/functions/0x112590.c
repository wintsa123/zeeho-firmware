// 功能：功能未能确认；可见对 QQuickItemPrivate::QQuickItemPrivate 的调用。
// rea decompile_all
// name: FUN_00112590
// address: 0x112590
// body: available
// range: 0x112590-0x11266f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a66521f03e09b05c8e184a440ce9e8d58b69de8af1c4ab1662ba0fadc9f05b11
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00112590(undefined8 *param_1,undefined8 param_2)

{
  QQuickItemPrivate *this;
  
  this = operator_new(0x160);
  QQuickItemPrivate::QQuickItemPrivate(this);
  this[0x158] = (QQuickItemPrivate)0x0;
  this[0x140] = (QQuickItemPrivate)((byte)this[0x140] & 0xfe | 2);
  *(undefined8 **)(this + 0x148) = &QHashData::shared_null;
  *(undefined ***)this = &PTR_FUN_00128588;
  *(undefined8 *)(this + 0x150) = 0xffffffff00000000;
  FUN_0010f1d4(param_1,this,param_2);
  *param_1 = &PTR_LAB_00128610;
  param_1[2] = &PTR_LAB_001287e8;
  param_1[4] = &PTR_LAB_00128818;
  param_1[6] = &QListData::shared_null;
  param_1[7] = &QArrayData::shared_null;
  param_1[8] = 0xbff0000000000000;
  param_1[9] = 0xbff0000000000000;
  param_1[10] = 0xbff0000000000000;
  param_1[0xb] = 0xbff0000000000000;
  param_1[0xc] = 0xbff0000000000000;
  param_1[0xd] = 0xbff0000000000000;
  param_1[0xe] = 0xbff0000000000000;
  param_1[0xf] = 0xbff0000000000000;
  return;
}

