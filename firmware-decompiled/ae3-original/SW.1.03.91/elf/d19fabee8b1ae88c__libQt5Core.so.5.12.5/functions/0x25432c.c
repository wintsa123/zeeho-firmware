// 功能：功能未能确认；可见对 QDirIterator::QDirIterator、QDirIterator::hasNext 的调用。
// rea decompile_all
// name: QDir::entryList
// address: 0x25432c
// body: available
// range: 0x25432c-0x2544af inclusive
// range: 0x254504-0x254513 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDir::entryList(QStringList const&, QFlags<QDir::Filter>, QFlags<QDir::SortFlag>) const */

undefined8 *
QDir::entryList(undefined8 *param_1_00,long *param_1,undefined8 param_3,int param_4,int param_5)

{
  bool bVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  undefined4 *local_20;
  QDirIterator aQStack_18 [8];
  undefined1 auStack_10 [8];
  undefined4 *local_8;
  
  lVar3 = *param_1;
  iVar4 = *(int *)(lVar3 + 0x24);
  if (param_4 == -1) {
    param_4 = iVar4;
    if (param_5 == -1) goto LAB_00254374;
  }
  else {
    if (param_5 == -1) {
LAB_00254374:
      param_5 = *(int *)(lVar3 + 0x20);
    }
    bVar1 = param_4 != iVar4;
    iVar4 = param_4;
    if (bVar1) goto LAB_002543d8;
  }
  if ((*(int *)(lVar3 + 0x20) == param_5) &&
     (cVar2 = FUN_0025487c(param_3,lVar3 + 0x18), cVar2 != '\0')) {
    FUN_00256348(lVar3,param_1);
    FUN_001f31ac(param_1_00,lVar3 + 8);
    return param_1_00;
  }
LAB_002543d8:
  local_20 = &QListData::shared_null;
                    /* try { // try from 002543f4 to 002543f7 has its CatchHandler @ 002544fc */
  FUN_00278024((QFileInfo *)&local_8,lVar3 + 0x30);
                    /* try { // try from 00254410 to 00254413 has its CatchHandler @ 002544b0 */
  QDirIterator::QDirIterator(aQStack_18,(QFileInfo *)&local_8,param_3,iVar4,0);
  FUN_00198570((QFileInfo *)&local_8);
                    /* try { // try from 00254424 to 0025444f has its CatchHandler @ 002544f4 */
  while (cVar2 = QDirIterator::hasNext(aQStack_18), cVar2 != '\0') {
    QDirIterator::next();
    FUN_00198570(auStack_10);
    QDirIterator::fileInfo();
                    /* try { // try from 00254458 to 0025445b has its CatchHandler @ 002544cc */
    FUN_002552a4(&local_20,(QFileInfo *)&local_8);
    QFileInfo::~QFileInfo((QFileInfo *)&local_8);
  }
  local_8 = &QListData::shared_null;
                    /* try { // try from 00254480 to 00254483 has its CatchHandler @ 002544e4 */
  FUN_00256024(param_5,&local_20,(QFileInfo *)&local_8,0);
  *param_1_00 = local_8;
  local_8 = &QListData::shared_null;
  FUN_0019e79c((QFileInfo *)&local_8);
  QDirIterator::~QDirIterator(aQStack_18);
  FUN_00254d0c(&local_20);
  return param_1_00;
}

