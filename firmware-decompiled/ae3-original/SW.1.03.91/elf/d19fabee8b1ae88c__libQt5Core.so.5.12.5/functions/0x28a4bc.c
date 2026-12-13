// 功能：功能未能确认；可见对 QString::fromLatin1_helper、value 的调用。
// rea decompile_all
// name: QSettings::beginReadArray
// address: 0x28a4bc
// body: available
// range: 0x28a4bc-0x28a56b inclusive
// range: 0x28a5ac-0x28a5db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSettings::beginReadArray(QString const&) */

undefined4 __thiscall QSettings::beginReadArray(QSettings *this,QString *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 local_38;
  int local_30 [2];
  char *local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar2 = *(undefined8 *)(this + 8);
  FUN_00286cc0((QVariant *)&local_20,param_1);
  local_10 = local_20;
  FUN_001945ac();
  local_8 = 0xffffffff00000000;
                    /* try { // try from 0028a504 to 0028a507 has its CatchHandler @ 0028a56c */
  FUN_0028a358(uVar2,(QVariant *)&local_10);
  FUN_00198570((QVariant *)&local_10);
  FUN_00198570((QVariant *)&local_20);
  FUN_0019e71c(local_30,"size");
  local_38 = QString::fromLatin1_helper(local_28,local_30[0]);
  local_20 = 0;
  local_18 = 0x80000000;
                    /* try { // try from 0028a558 to 0028a55b has its CatchHandler @ 0028a5a4 */
  value((QString *)this,(QVariant *)&local_38);
                    /* try { // try from 0028a564 to 0028a567 has its CatchHandler @ 0028a588 */
  uVar1 = ::QVariant::toInt((QVariant *)&local_10,(bool *)0x0);
  ::QVariant::~QVariant((QVariant *)&local_10);
  ::QVariant::~QVariant((QVariant *)&local_20);
  FUN_00198570((QVariant *)&local_38);
  return uVar1;
}

