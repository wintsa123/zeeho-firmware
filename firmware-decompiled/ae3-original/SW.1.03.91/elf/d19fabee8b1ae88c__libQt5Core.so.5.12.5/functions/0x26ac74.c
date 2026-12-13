// 功能：QStandardPaths：查找 Executable。
// rea decompile_all
// name: QStandardPaths::findExecutable
// address: 0x26ac74
// body: available
// range: 0x26ac74-0x26aecf inclusive
// range: 0x26aef0-0x26af73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QStandardPaths::findExecutable(QString const&, QStringList const&) */

void QStandardPaths::findExecutable(QString *param_1,QStringList *param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  QDir *pQVar4;
  ulong uVar5;
  QString *pQVar6;
  QString *pQVar7;
  QString *extraout_x1;
  int in_w2;
  undefined8 *in_x8;
  undefined1 local_48 [8];
  long local_40;
  QDir aQStack_38 [8];
  undefined1 auStack_30 [8];
  long local_28;
  QString *local_20;
  undefined1 *puStack_18;
  QString **local_10;
  QString *pQStack_8;
  
  QFileInfo::QFileInfo((QFileInfo *)&local_10,param_1);
                    /* try { // try from 0026acb0 to 0026acb3 has its CatchHandler @ 0026afa0 */
  cVar3 = QFileInfo::isRelative((QFileInfo *)&local_10);
  QFileInfo::~QFileInfo((QFileInfo *)&local_10);
  if (cVar3 == '\0') {
    FUN_0026a748(param_1);
  }
  else {
    FUN_001f31ac(&local_40,param_2);
    uVar1 = *(uint *)(*(long *)param_2 + 8);
    pQVar4 = (QDir *)(ulong)uVar1;
    if (*(uint *)(*(long *)param_2 + 0xc) == uVar1) {
                    /* try { // try from 0026ad24 to 0026ad27 has its CatchHandler @ 0026affc */
      qgetenv("PATH");
                    /* try { // try from 0026ad2c to 0026ad6f has its CatchHandler @ 0026aff4 */
      cVar3 = QByteArray::isNull((QByteArray *)&local_28);
      if (cVar3 != '\0') {
        QByteArray::operator=((QByteArray *)&local_28,"/usr/bin:/bin");
      }
      pQVar6 = (QString *)(local_28 + *(long *)(local_28 + 0x10));
      if (pQVar6 == (QString *)0x0) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = strlen((char *)pQVar6);
      }
      QString::fromLocal8Bit_helper(pQVar6,(char *)(uVar5 & 0xffffffff),in_w2);
                    /* try { // try from 0026ad98 to 0026ad9b has its CatchHandler @ 0026afb4 */
      QString::split(&local_20,(QFileInfo *)&local_10,0x3a,1);
      FUN_00198570((QFileInfo *)&local_10);
                    /* try { // try from 0026adb8 to 0026adeb has its CatchHandler @ 0026afec */
      FUN_0022b534(&local_40,*(int *)(local_20 + 0xc) - *(int *)(local_20 + 8));
      pQVar4 = (QDir *)FUN_00194410(&local_20);
      pQVar6 = local_20 + (long)*(int *)(local_20 + 0xc) * 8 + 0x10;
      pQVar7 = local_20;
      for (; pQVar4 != (QDir *)pQVar6; pQVar4 = pQVar4 + 8) {
        QDir::cleanPath(pQVar4,pQVar7);
                    /* try { // try from 0026ae08 to 0026ae33 has its CatchHandler @ 0026afd0 */
        if ((1 < *(int *)((long)local_10 + 4)) &&
           (cVar3 = QString::endsWith((QString *)&local_10,0x2f,1), cVar3 != '\0')) {
          QString::truncate((QString *)&local_10,*(int *)((long)local_10 + 4) + -1);
        }
        FUN_001a2948(&local_40,(QFileInfo *)&local_10);
        FUN_00198570((QFileInfo *)&local_10);
        pQVar7 = extraout_x1;
      }
      FUN_0019e79c(&local_20);
      pQVar4 = (QDir *)FUN_00198484((QByteArray *)&local_28);
    }
                    /* try { // try from 0026ae58 to 0026ae5b has its CatchHandler @ 0026affc */
    QDir::currentPath(pQVar4);
                    /* try { // try from 0026ae68 to 0026ae6b has its CatchHandler @ 0026aed0 */
    QDir::QDir(aQStack_38,(QString *)&local_10);
    FUN_00198570((QFileInfo *)&local_10);
    pQVar6 = (QString *)FUN_00194410(&local_40);
    iVar2 = *(int *)(local_40 + 0xc);
    while (pQVar6 != (QString *)(local_40 + 0x10 + (long)iVar2 * 8)) {
      local_48[0] = 0x2f;
      local_20 = pQVar6;
      puStack_18 = local_48;
      local_10 = &local_20;
      pQStack_8 = param_1;
                    /* try { // try from 0026aec8 to 0026aecb has its CatchHandler @ 0026af98 */
      FUN_001e8ee8(&local_28,(QFileInfo *)&local_10);
                    /* try { // try from 0026aefc to 0026aeff has its CatchHandler @ 0026af74 */
      QDir::absoluteFilePath((QString *)aQStack_38);
      FUN_00198570(&local_28);
                    /* try { // try from 0026af10 to 0026af13 has its CatchHandler @ 0026af8c */
      FUN_0026a748((QFileInfo *)&local_10,auStack_30);
      pQVar6 = pQVar6 + 8;
      if (*(int *)((long)local_10 + 4) != 0) {
        *in_x8 = local_10;
        FUN_001945ac();
        FUN_00198570((QFileInfo *)&local_10);
        FUN_00198570(auStack_30);
        goto LAB_0026af3c;
      }
      FUN_00198570((QFileInfo *)&local_10);
      FUN_00198570(auStack_30);
    }
    *in_x8 = &QArrayData::shared_null;
LAB_0026af3c:
    QDir::~QDir(aQStack_38);
    FUN_0019e79c(&local_40);
  }
  return;
}

