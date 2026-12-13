// 功能：功能未能确认；可见对 QVariant::type、QVariant::toUrl 的调用。
// rea decompile_all
// name: QMimeData::urls
// address: 0x2e092c
// body: available
// range: 0x2e092c-0x2e0a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMimeData::urls() const */

void QMimeData::urls(void)

{
  int iVar1;
  int iVar2;
  long in_x0;
  QVariant *this;
  undefined8 *in_x8;
  long local_20;
  undefined *local_18;
  QVariant aQStack_10 [16];
  
  local_18 = &DAT_0042b198;
                    /* try { // try from 002e0968 to 002e096b has its CatchHandler @ 002e0a60 */
  FUN_002dfe3c(aQStack_10,*(undefined8 *)(in_x0 + 8),(QUrl *)&local_18,9);
  FUN_00198570((QUrl *)&local_18);
  *in_x8 = &QListData::shared_null;
                    /* try { // try from 002e0984 to 002e099b has its CatchHandler @ 002e0ad0 */
  iVar1 = ::QVariant::type(aQStack_10);
  if (iVar1 == 0x11) {
    ::QVariant::toUrl();
                    /* try { // try from 002e09a4 to 002e09a7 has its CatchHandler @ 002e0a74 */
    FUN_00270f84();
    QUrl::~QUrl((QUrl *)&local_18);
  }
  else {
                    /* try { // try from 002e09d4 to 002e09ef has its CatchHandler @ 002e0ad0 */
    iVar1 = ::QVariant::type(aQStack_10);
    if (iVar1 == 9) {
      ::QVariant::toList();
      for (iVar1 = 0; iVar1 < *(int *)(local_20 + 0xc) - *(int *)(local_20 + 8); iVar1 = iVar1 + 1)
      {
        this = (QVariant *)FUN_002e1328(&local_20,iVar1);
                    /* try { // try from 002e0a18 to 002e0a37 has its CatchHandler @ 002e0ac8 */
        iVar2 = ::QVariant::type(this);
        if (iVar2 == 0x11) {
          FUN_002e1328(&local_20,iVar1);
          ::QVariant::toUrl();
                    /* try { // try from 002e0a40 to 002e0a43 has its CatchHandler @ 002e0aac */
          FUN_00270f84();
          QUrl::~QUrl((QUrl *)&local_18);
        }
      }
      FUN_0028de74(&local_20);
    }
  }
  ::QVariant::~QVariant(aQStack_10);
  return;
}

