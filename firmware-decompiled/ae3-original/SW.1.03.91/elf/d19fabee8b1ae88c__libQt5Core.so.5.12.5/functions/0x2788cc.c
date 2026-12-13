// 功能：功能未能确认；可见对 QFileInfo::QFileInfo、QString::indexOf 的调用。
// rea decompile_all
// name: FUN_002788cc
// address: 0x2788cc
// body: available
// range: 0x2788cc-0x278b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_002788cc(long *param_1,long *param_2)

{
  long lVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  QString *extraout_x1;
  QString *extraout_x1_00;
  QString *pQVar5;
  QString *extraout_x1_01;
  QFileInfo aQStack_40 [8];
  long local_38;
  undefined1 *local_30;
  undefined1 *local_28;
  long local_20;
  QString aQStack_18 [8];
  long local_10 [2];
  
  if (*(int *)(*param_2 + 4) == 0) {
    *param_1 = *param_2;
    FUN_001945ac();
  }
  else {
    QFileInfo::QFileInfo(aQStack_40);
    local_38 = *param_2;
    FUN_001945ac();
    local_28 = QHashData::shared_null;
    local_30 = QHashData::shared_null;
                    /* try { // try from 00278960 to 00278987 has its CatchHandler @ 00278b78 */
    FUN_002787a4(&local_28,param_2);
    iVar3 = 0;
    do {
      iVar3 = QString::indexOf((QString *)&local_38,0x2f,iVar3 + 1);
      if (iVar3 == -1) {
        local_20 = local_38;
        FUN_001945ac();
      }
      else {
                    /* try { // try from 002789dc to 002789df has its CatchHandler @ 00278b78 */
        QString::left((int)(QString *)&local_38);
      }
      plVar4 = (long *)FUN_002696b0(&local_30,(QString *)&local_20,0);
      if ((undefined1 *)*plVar4 == local_30) {
                    /* try { // try from 002789c8 to 002789cb has its CatchHandler @ 00278b70 */
        QFileInfo::setFile(aQStack_40,(QString *)&local_20);
                    /* try { // try from 002789e8 to 002789ff has its CatchHandler @ 00278b70 */
        cVar2 = QFileInfo::isSymLink(aQStack_40);
        if (cVar2 == '\0') {
                    /* try { // try from 00278b28 to 00278b2b has its CatchHandler @ 00278b70 */
          FUN_002787a4(&local_30,(QString *)&local_20);
        }
        else {
          QFileInfo::readLink();
          pQVar5 = extraout_x1;
          if (iVar3 != -1) {
                    /* try { // try from 00278a0c to 00278af3 has its CatchHandler @ 00278b30 */
            cVar2 = QFileInfo::isDir(aQStack_40);
            if ((cVar2 != '\0') && (cVar2 = QString::endsWith(aQStack_18,0x2f,1), cVar2 == '\0')) {
              QString::append(aQStack_18,0x2f);
            }
            QString::midRef((QString *)&local_38,iVar3,-1);
            QString::append(aQStack_18,(QStringRef *)local_10);
            pQVar5 = extraout_x1_00;
          }
          QDir::cleanPath((QDir *)aQStack_18,pQVar5);
          lVar1 = local_38;
          local_38 = local_10[0];
          local_10[0] = lVar1;
          FUN_00198570(local_10);
          plVar4 = (long *)FUN_002696b0(&local_28,(QString *)&local_38,0);
          if ((undefined1 *)*plVar4 != local_28) {
            *param_1 = (long)&QArrayData::shared_null;
            FUN_00198570(aQStack_18);
            FUN_00198570((QString *)&local_20);
            goto LAB_00278ac4;
          }
          FUN_002787a4(&local_28,(QString *)&local_38);
          iVar3 = 0;
          FUN_00198570(aQStack_18);
        }
      }
      FUN_00198570((QString *)&local_20);
    } while (iVar3 != -1);
                    /* try { // try from 00278b18 to 00278b1b has its CatchHandler @ 00278b78 */
    QDir::cleanPath((QDir *)&local_38,extraout_x1_01);
LAB_00278ac4:
    FUN_002081c8(&local_28);
    FUN_002081c8(&local_30);
    FUN_00198570((QString *)&local_38);
    QFileInfo::~QFileInfo(aQStack_40);
  }
  return param_1;
}

