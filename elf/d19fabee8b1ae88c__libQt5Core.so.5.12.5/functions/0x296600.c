// 功能：功能未能确认；可见对 qgetenv、QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: FUN_00296600
// address: 0x296600
// body: available
// range: 0x296600-0x2967e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QStringList * FUN_00296600(QStringList *param_1)

{
  QStringList *pQVar1;
  undefined1 auVar2 [16];
  long local_30;
  undefined8 local_28;
  QString aQStack_20 [8];
  QStringList *local_18;
  QString *local_10;
  QString *local_8;
  
  *(undefined4 **)param_1 = &QListData::shared_null;
                    /* try { // try from 00296634 to 00296637 has its CatchHandler @ 00296834 */
  qgetenv("XDG_DATA_DIRS");
                    /* try { // try from 00296644 to 00296647 has its CatchHandler @ 002967e8 */
  FUN_00220fdc(&local_30,&local_18);
  FUN_00198484(&local_18);
  if (*(int *)(local_30 + 4) == 0) {
                    /* try { // try from 00296668 to 0029666b has its CatchHandler @ 0029682c */
    local_18 = (QStringList *)QString::fromLatin1_helper("/usr/local/share",0x10);
                    /* try { // try from 00296678 to 0029667b has its CatchHandler @ 00296804 */
    FUN_001a2948(param_1,&local_18);
    FUN_00198570(&local_18);
                    /* try { // try from 00296690 to 00296693 has its CatchHandler @ 0029682c */
    local_18 = (QStringList *)QString::fromLatin1_helper("/usr/share",10);
                    /* try { // try from 002966a0 to 002966a3 has its CatchHandler @ 0029681c */
    FUN_001a2948(param_1,&local_18);
    FUN_00198570(&local_18);
  }
  else {
                    /* try { // try from 002966e0 to 0029671f has its CatchHandler @ 0029682c */
    QString::split(&local_18,&local_30,0x3a,1);
    FUN_00297ce8(param_1,&local_18);
    FUN_0019e79c(&local_18);
    local_10 = (QString *)0x0;
    local_8 = (QString *)0x0;
    local_18 = param_1;
    FUN_00208348(param_1);
    local_10 = (QString *)FUN_00194410(param_1);
    pQVar1 = local_18;
    FUN_00208348(local_18);
    local_8 = (QString *)(*(long *)pQVar1 + 0x10 + (long)*(int *)(*(long *)pQVar1 + 0xc) * 8);
    while( true ) {
      if (local_10 ==
          (QString *)(*(long *)local_18 + 0x10 + (long)*(int *)(*(long *)local_18 + 0xc) * 8))
      break;
      local_8 = local_10;
      local_28 = *(undefined8 *)local_10;
      local_10 = local_10 + 8;
      FUN_001945ac();
                    /* try { // try from 0029677c to 0029679f has its CatchHandler @ 00296820 */
      auVar2 = QString::startsWith((QString *)&local_28,0x2f,1);
      if ((auVar2._0_8_ & 0xff) == 0) {
        FUN_0027d4c0(&local_18);
      }
      else {
        QDir::cleanPath((QDir *)&local_28,auVar2._8_8_);
        if (local_8 !=
            (QString *)(*(long *)local_18 + 0x10 + (long)*(int *)(*(long *)local_18 + 0xc) * 8)) {
          QString::operator=(local_8,aQStack_20);
        }
        FUN_00198570(aQStack_20);
      }
      FUN_00198570((QDir *)&local_28);
    }
                    /* try { // try from 002967e0 to 002967e3 has its CatchHandler @ 0029682c */
    QtPrivate::QStringList_removeDuplicates(param_1);
  }
  FUN_00198570(&local_30);
  return param_1;
}

