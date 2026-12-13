// 功能：QBezier：添加 IfClose。
// rea decompile_all
// name: QBezier::addIfClose
// address: 0x2e5dfc
// body: available
// range: 0x2e5dfc-0x2e5ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBezier::addIfClose(double*, double) const */

void __thiscall QBezier::addIfClose(QBezier *this,double *param_1,double param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  QBezier aQStack_80 [64];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_40 = *(undefined8 *)this;
  uStack_38 = *(undefined8 *)(this + 8);
  local_30 = *(undefined8 *)(this + 0x10);
  uStack_28 = *(undefined8 *)(this + 0x18);
  dVar1 = (double)QLineF::length();
  local_40 = *(undefined8 *)(this + 0x10);
  uStack_38 = *(undefined8 *)(this + 0x18);
  local_30 = *(undefined8 *)(this + 0x20);
  uStack_28 = *(undefined8 *)(this + 0x28);
  dVar2 = (double)QLineF::length();
  local_40 = *(undefined8 *)(this + 0x20);
  uStack_38 = *(undefined8 *)(this + 0x28);
  local_30 = *(undefined8 *)(this + 0x30);
  uStack_28 = *(undefined8 *)(this + 0x38);
  dVar3 = (double)QLineF::length();
  dVar3 = dVar3 + dVar2 + dVar1 + 0.0;
  local_40 = *(undefined8 *)this;
  uStack_38 = *(undefined8 *)(this + 8);
  local_30 = *(undefined8 *)(this + 0x30);
  uStack_28 = *(undefined8 *)(this + 0x38);
  dVar1 = (double)QLineF::length();
  if (dVar3 - dVar1 <= param_2) {
    *param_1 = *param_1 + dVar3;
  }
  else {
    FUN_002e66b8(this,aQStack_80,(QBezier *)&local_40);
    addIfClose(aQStack_80,param_1,param_2);
    addIfClose((QBezier *)&local_40,param_1,param_2);
  }
  return;
}

