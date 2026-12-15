// 功能：功能未能确认；可见对 QFileInfo::QFileInfo、QFileInfo::path 的调用。
// rea decompile_all
// name: QFileSelectorPrivate::select
// address: 0x2799c8
// body: available
// range: 0x2799c8-0x279a57 inclusive
// range: 0x279a74-0x279a8f inclusive
// range: 0x279aa0-0x279b87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFileSelectorPrivate::select(QString const&) const */

void QFileSelectorPrivate::select(QString *param_1)

{
  bool bVar1;
  QString *in_x1;
  QChar *in_x4;
  undefined8 *in_x8;
  undefined2 local_40 [4];
  QFileInfo aQStack_38 [8];
  undefined4 *local_30;
  long local_28;
  long local_20;
  undefined4 *local_18;
  QString aQStack_10 [8];
  undefined2 *local_8;
  
  QFileInfo::QFileInfo(aQStack_38,in_x1);
                    /* try { // try from 00279a08 to 00279a0b has its CatchHandler @ 00279bbc */
  QFileInfo::path();
  bVar1 = *(int *)(local_28 + 4) != 0;
  if (bVar1) {
                    /* try { // try from 00279a50 to 00279a53 has its CatchHandler @ 00279a58 */
    QFileInfo::path();
                    /* try { // try from 00279a88 to 00279a8b has its CatchHandler @ 00279a90 */
    QString::QString((QString *)&local_18,*(int *)(local_20 + 4) + 1,0);
    local_8 = (undefined2 *)((long)local_18 + *(long *)(local_18 + 4));
    FUN_0019d45c(&local_20,(QString *)&local_8);
    *local_8 = 0x2f;
  }
  else {
    local_18 = &QArrayData::shared_null;
  }
                    /* try { // try from 00279a3c to 00279a3f has its CatchHandler @ 00279bb4 */
  QFileInfo::fileName();
                    /* try { // try from 00279ad8 to 00279adb has its CatchHandler @ 00279bac */
  QFileSelector::allSelectors();
  local_40[0] = 0x2b;
                    /* try { // try from 00279afc to 00279aff has its CatchHandler @ 00279b88 */
  selectionHelper((QFileSelectorPrivate *)&local_18,aQStack_10,(QString *)&local_8,
                  (QStringList *)local_40,in_x4);
  FUN_0019e79c((QString *)&local_8);
  FUN_00198570(aQStack_10);
  FUN_00198570((QFileSelectorPrivate *)&local_18);
  if (bVar1) {
    FUN_00198570(&local_20);
  }
  FUN_00198570(&local_28);
  if (local_30[1] == 0) {
    *in_x8 = *(undefined8 *)in_x1;
    FUN_001945ac();
  }
  else {
    *in_x8 = local_30;
    local_30 = &QArrayData::shared_null;
  }
  FUN_00198570(&local_30);
  QFileInfo::~QFileInfo(aQStack_38);
  return;
}

