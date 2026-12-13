// 功能：功能未能确认；可见对 QFileInfo::isDir、QFileInfo::absoluteDir 的调用。
// rea decompile_all
// name: FUN_0027dfd0
// address: 0x27dfd0
// body: available
// range: 0x27dfd0-0x27e013 inclusive
// range: 0x27e020-0x27e167 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0027dfd0(int *param_1,QFileInfo *param_2)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  QString *pQVar5;
  QString *pQVar6;
  QString *pQVar7;
  long lVar8;
  QDir aQStack_10 [8];
  long local_8;
  
                    /* try { // try from 0027dff4 to 0027dff7 has its CatchHandler @ 0027e168 */
  bVar2 = QFileInfo::isDir(param_2);
  if (bVar2 != 0) {
                    /* try { // try from 0027e00c to 0027e00f has its CatchHandler @ 0027e014 */
    QFileInfo::absoluteDir(param_2);
                    /* try { // try from 0027e034 to 0027e037 has its CatchHandler @ 0027e16c */
    QDir::entryList(&local_8,aQStack_10,7,0xffffffff);
    lVar8 = *(long *)(param_1 + 6);
    if (lVar8 == local_8) {
      bVar2 = 0;
    }
    else if (*(int *)(local_8 + 0xc) - *(int *)(local_8 + 8) ==
             *(int *)(lVar8 + 0xc) - *(int *)(lVar8 + 8)) {
      pQVar5 = (QString *)FUN_00194410(&local_8);
      pQVar6 = (QString *)FUN_00194410(param_1 + 6);
      pQVar7 = (QString *)FUN_00194424(param_1 + 6);
      for (; pQVar7 != pQVar6; pQVar6 = pQVar6 + 8) {
        cVar3 = operator==(pQVar6,pQVar5);
        if (cVar3 == '\0') {
          bVar2 = 0;
          break;
        }
        pQVar5 = pQVar5 + 8;
      }
      bVar2 = bVar2 ^ 1;
    }
    FUN_0019e79c(&local_8);
    QDir::~QDir(aQStack_10);
    if (bVar2 != 0) {
      return bVar2;
    }
  }
  iVar1 = *param_1;
  iVar4 = QFileInfo::ownerId(param_2);
  if (((iVar1 == iVar4) && (iVar1 = param_1[1], iVar4 = QFileInfo::groupId(param_2), iVar1 == iVar4)
      ) && (iVar1 = param_1[2], iVar4 = QFileInfo::permissions(param_2), iVar1 == iVar4)) {
    QFileInfo::lastModified();
                    /* try { // try from 0027e150 to 0027e153 has its CatchHandler @ 0027e180 */
    bVar2 = QDateTime::operator==((QDateTime *)(param_1 + 4),(QDateTime *)&local_8);
    bVar2 = bVar2 ^ 1;
    QDateTime::~QDateTime((QDateTime *)&local_8);
  }
  else {
    bVar2 = 1;
  }
  return bVar2;
}

