// 功能：功能未能确认；可见对 QFileInfo::isDir、QFileInfo::size 的调用。
// rea decompile_all
// name: FUN_00251330
// address: 0x251330
// body: available
// range: 0x251330-0x2516d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00251330(uint *param_1,QString *param_2,QString *param_3)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  QString *extraout_x1;
  QString *extraout_x1_00;
  QString *extraout_x1_01;
  QString *extraout_x1_02;
  QDateTime aQStack_10 [8];
  undefined8 local_8;
  
  if ((*param_1 >> 2 & 1) != 0) {
    cVar4 = QFileInfo::isDir((QFileInfo *)(param_2 + 0x10));
    cVar5 = QFileInfo::isDir((QFileInfo *)(param_3 + 0x10));
    if (cVar4 != cVar5) {
      uVar6 = QFileInfo::isDir((QFileInfo *)(param_2 + 0x10));
      goto LAB_00251384;
    }
  }
  if ((*param_1 >> 5 & 1) != 0) {
    cVar4 = QFileInfo::isDir((QFileInfo *)(param_2 + 0x10));
    cVar5 = QFileInfo::isDir((QFileInfo *)(param_3 + 0x10));
    if (cVar4 != cVar5) {
      uVar6 = QFileInfo::isDir((QFileInfo *)(param_2 + 0x10));
      return uVar6 & 0xff ^ 1;
    }
  }
  uVar6 = *param_1 & 0x83;
  if (uVar6 == 2) {
    lVar8 = QFileInfo::size((QFileInfo *)(param_3 + 0x10));
    lVar9 = QFileInfo::size((QFileInfo *)(param_2 + 0x10));
    lVar8 = lVar8 - lVar9;
  }
  else if (uVar6 == 0x80) {
    uVar1 = *param_1 & 0x10;
    if (*(undefined4 **)(param_2 + 8) == &QArrayData::shared_null) {
      if (uVar1 == 0) {
        QFileInfo::suffix();
      }
      else {
        QFileInfo::suffix();
                    /* try { // try from 00251510 to 00251513 has its CatchHandler @ 002516fc */
        QString::toLower_helper((QString *)aQStack_10,extraout_x1_00);
      }
      uVar10 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_2 + 8) = local_8;
      local_8 = uVar10;
      FUN_00198570(&local_8);
      if (uVar1 != 0) {
        FUN_00198570(aQStack_10);
      }
    }
    if (*(undefined4 **)(param_3 + 8) == &QArrayData::shared_null) {
      if (uVar1 == 0) {
        QFileInfo::suffix();
      }
      else {
        QFileInfo::suffix();
                    /* try { // try from 00251578 to 0025157b has its CatchHandler @ 00251710 */
        QString::toLower_helper((QString *)aQStack_10,extraout_x1_01);
      }
      uVar10 = *(undefined8 *)(param_3 + 8);
      *(undefined8 *)(param_3 + 8) = local_8;
      local_8 = uVar10;
      FUN_00198570(&local_8);
      if (uVar1 != 0) {
        FUN_00198570(aQStack_10);
      }
    }
    if ((*param_1 >> 6 & 1) == 0) {
      iVar7 = QString::compare(param_2 + 8,param_3 + 8,1);
    }
    else {
      iVar7 = QString::localeAwareCompare(param_2 + 8,param_3 + 8);
    }
    lVar8 = (long)iVar7;
  }
  else if (uVar6 == 1) {
    QFileInfo::lastModified();
                    /* try { // try from 002513d4 to 002513d7 has its CatchHandler @ 002516f4 */
    QFileInfo::lastModified();
                    /* try { // try from 0025142c to 00251447 has its CatchHandler @ 002516d8 */
    QDateTime::setTimeSpec(aQStack_10,1);
    QDateTime::setTimeSpec((QDateTime *)&local_8,1);
    lVar8 = QDateTime::msecsTo(aQStack_10,(QDateTime *)&local_8);
    QDateTime::~QDateTime((QDateTime *)&local_8);
    QDateTime::~QDateTime(aQStack_10);
  }
  else {
    lVar8 = 0;
  }
  bVar2 = lVar8 == 0;
  bVar3 = uVar6 != 3;
  if (bVar3 && bVar2) {
    uVar6 = *param_1 & 0x10;
    if (*(undefined4 **)param_2 == &QArrayData::shared_null) {
      if (uVar6 == 0) {
        QFileInfo::fileName();
      }
      else {
        QFileInfo::fileName();
                    /* try { // try from 002514b0 to 002514b3 has its CatchHandler @ 00251714 */
        QString::toLower_helper((QString *)aQStack_10,extraout_x1);
      }
      uVar10 = *(undefined8 *)param_2;
      *(undefined8 *)param_2 = local_8;
      local_8 = uVar10;
      FUN_00198570(&local_8);
      if (uVar6 != 0 && (bVar3 && bVar2)) {
        FUN_00198570(aQStack_10);
      }
    }
    if (*(undefined4 **)param_3 == &QArrayData::shared_null) {
      if (uVar6 == 0) {
        QFileInfo::fileName();
      }
      else {
        QFileInfo::fileName();
                    /* try { // try from 00251650 to 00251653 has its CatchHandler @ 00251718 */
        QString::toLower_helper((QString *)aQStack_10,extraout_x1_02);
      }
      uVar10 = *(undefined8 *)param_3;
      *(undefined8 *)param_3 = local_8;
      local_8 = uVar10;
      FUN_00198570(&local_8);
      if (uVar6 != 0 && (bVar3 && bVar2)) {
        FUN_00198570(aQStack_10);
      }
    }
    if ((*param_1 >> 6 & 1) == 0) {
      iVar7 = QString::compare(param_2,param_3,1);
    }
    else {
      iVar7 = QString::localeAwareCompare(param_2,param_3);
    }
    lVar8 = (long)iVar7;
  }
  if ((*param_1 >> 3 & 1) != 0) {
    return (uint)(0 < lVar8);
  }
  uVar6 = (uint)((ulong)lVar8 >> 0x3f);
LAB_00251384:
  return uVar6 & 0xff;
}

