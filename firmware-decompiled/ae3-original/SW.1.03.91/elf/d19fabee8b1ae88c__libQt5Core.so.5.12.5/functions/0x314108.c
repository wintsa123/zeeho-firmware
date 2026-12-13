// 功能：QJsonObject：按下标访问元素。
// rea decompile_all
// name: QJsonObject::operator[]
// address: 0x314108
// body: available
// range: 0x314108-0x31418f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJsonObject::operator[](QString const&) */

undefined1  [16] __thiscall QJsonObject::operator[](QJsonObject *this,QString *param_1)

{
  ulong uVar1;
  ulong extraout_x1;
  undefined1 auVar2 [16];
  char local_19;
  QJsonValue aQStack_18 [24];
  
  local_19 = '\0';
  if (*(long *)(this + 8) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_0030eb18(*(long *)(this + 8),param_1,&local_19);
  }
  if (local_19 == '\0') {
    QJsonValue::QJsonValue(aQStack_18);
                    /* try { // try from 00314154 to 00314157 has its CatchHandler @ 00314190 */
    insert(this,param_1,aQStack_18);
    QJsonValue::~QJsonValue(aQStack_18);
    uVar1 = extraout_x1 & 0xffffffff;
  }
  auVar2._8_8_ = (uVar1 & 0x7fffffff) << 1 | 1;
  auVar2._0_8_ = this;
  return auVar2;
}

