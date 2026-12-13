// 功能：功能未能确认；可见对 QMessageLogger::warning、QByteArray::QByteArray 的调用。
// rea decompile_all
// name: QCoreApplication::applicationFilePath
// address: 0x2ca990
// body: available
// range: 0x2ca990-0x2cad57 inclusive
// range: 0x2cad74-0x2cae57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCoreApplication::applicationFilePath() */

void __thiscall QCoreApplication::applicationFilePath(QCoreApplication *this)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  __pid_t _Var6;
  QCoreApplication *pQVar7;
  undefined8 *puVar8;
  QString *pQVar9;
  QDir *this_00;
  undefined4 *puVar10;
  ulong uVar11;
  QString *extraout_x1;
  QString *extraout_x1_00;
  QString *extraout_x1_01;
  ulong uVar12;
  undefined8 *in_x8;
  long lVar13;
  QFileInfo aQStack_58 [8];
  undefined4 *local_50;
  undefined4 *local_48;
  undefined4 *puStack_40;
  undefined4 *local_38;
  undefined4 *local_30;
  long local_28;
  undefined4 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (self == 0) {
    local_20 = (undefined4 *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,
               "QCoreApplication::applicationFilePath: Please instantiate the QApplication object first"
              );
    *in_x8 = &QArrayData::shared_null;
    return;
  }
  lVar13 = *(long *)(self + 8);
  if (**(int **)(lVar13 + 0x78) != 0) {
    if (((DAT_005047c8 & 1) == 0) && (iVar5 = __cxa_guard_acquire(), iVar5 != 0)) {
                    /* try { // try from 002caa50 to 002caa53 has its CatchHandler @ 002cae58 */
      QByteArray::QByteArray
                ((QByteArray *)&DAT_005047d0,(char *)**(undefined8 **)(lVar13 + 0x80),-1);
      __cxa_guard_release(&DAT_005047c8);
      __cxa_atexit(FUN_00198484,&DAT_005047d0,&PTR_LOOP_005027c0);
    }
    if ((char *)**(undefined8 **)(lVar13 + 0x80) == (char *)0x0) {
      iVar5 = DAT_005047d0[1];
    }
    else {
      iVar5 = qstrcmp((QByteArray *)&DAT_005047d0,(char *)**(undefined8 **)(lVar13 + 0x80));
    }
    if (iVar5 != 0) {
      FUN_002ccae4();
      QByteArray::QByteArray((QByteArray *)&local_20,(char *)**(undefined8 **)(lVar13 + 0x80),-1);
      puVar10 = DAT_005047d0;
      DAT_005047d0 = local_20;
      local_20 = puVar10;
      FUN_00198484((QByteArray *)&local_20);
    }
  }
  if (QCoreApplicationPrivate::cachedApplicationFilePath != (undefined8 *)0x0) {
    *in_x8 = *QCoreApplicationPrivate::cachedApplicationFilePath;
    FUN_001945ac();
    return;
  }
  local_28 = QString::fromLatin1_helper("/proc/%1/exe",0xc);
  _Var6 = getpid();
  iVar5 = 0;
                    /* try { // try from 002cab34 to 002cab37 has its CatchHandler @ 002cae8c */
  QString::arg((QString *)&local_20,(QDir *)&local_28,(long)_Var6,0,10,0x20);
                    /* try { // try from 002cab44 to 002cab47 has its CatchHandler @ 002cae70 */
  QFileInfo::QFileInfo(aQStack_58,(QString *)&local_20);
  FUN_00198570((QString *)&local_20);
  FUN_00198570((QDir *)&local_28);
                    /* try { // try from 002cab5c to 002cab8f has its CatchHandler @ 002caf14 */
  pQVar7 = (QCoreApplication *)QFileInfo::exists(aQStack_58);
  if ((((ulong)pQVar7 & 0xff) == 0) ||
     (pQVar7 = (QCoreApplication *)QFileInfo::isSymLink(aQStack_58), ((ulong)pQVar7 & 0xff) == 0)) {
    arguments(pQVar7);
    iVar2 = *(int *)(local_28 + 8);
    iVar3 = *(int *)(local_28 + 0xc);
    pQVar7 = (QCoreApplication *)FUN_0019e79c((QDir *)&local_28);
    if (iVar3 != iVar2) {
                    /* try { // try from 002cabe4 to 002cabe7 has its CatchHandler @ 002caf14 */
      arguments(pQVar7);
      puVar8 = (undefined8 *)FUN_0019a460((QDir *)&local_28,0);
      puVar10 = (undefined4 *)*puVar8;
      if (puVar10 == &QArrayData::shared_null) {
        pQVar9 = (QString *)0x0;
      }
      else {
        pQVar9 = (QString *)((long)puVar10 + *(long *)(puVar10 + 4));
      }
                    /* try { // try from 002cac14 to 002cac17 has its CatchHandler @ 002caec4 */
      QString::toLocal8Bit_helper(pQVar9,(QChar *)(ulong)(uint)puVar10[1],iVar5);
                    /* try { // try from 002cac28 to 002cac2b has its CatchHandler @ 002caea4 */
      cVar4 = QByteArray::isNull((QByteArray *)&local_20);
      if (cVar4 == '\0') {
        lVar13 = (long)local_20 + *(long *)(local_20 + 4);
        if (lVar13 == 0) {
          uVar11 = 0;
        }
        else {
          uVar12 = 0;
          do {
            uVar11 = uVar12 & 0xffffffff;
            if ((uint)local_20[1] <= (uint)uVar12) break;
            pcVar1 = (char *)(lVar13 + uVar12);
            uVar12 = uVar12 + 1;
          } while (*pcVar1 != '\0');
        }
                    /* try { // try from 002cacc8 to 002caccb has its CatchHandler @ 002caea4 */
        FUN_0019e758(&local_50,lVar13,uVar11);
      }
      else {
        local_50 = &QArrayData::shared_null;
      }
      FUN_00198484((QString *)&local_20);
      FUN_0019e79c((QDir *)&local_28);
      local_48 = &QArrayData::shared_null;
      if ((local_50[1] == 0) || (*(short *)((long)local_50 + *(long *)(local_50 + 4)) != 0x2f)) {
                    /* try { // try from 002cac88 to 002cac8b has its CatchHandler @ 002caf0c */
        this_00 = (QDir *)QString::indexOf((QString *)&local_50,0x2f,0,1);
        if ((int)this_00 == -1) {
          local_20 = &QListData::shared_null;
                    /* try { // try from 002cacfc to 002cacff has its CatchHandler @ 002caedc */
          QStandardPaths::findExecutable((QString *)&local_50,(QStringList *)&local_20);
          puVar10 = local_48;
          local_48 = local_38;
          local_38 = puVar10;
          FUN_00198570(&local_38);
          FUN_0019e79c((QString *)&local_20);
          pQVar9 = extraout_x1_01;
        }
        else {
          QDir::currentPath(this_00);
                    /* try { // try from 002cad34 to 002cad37 has its CatchHandler @ 002cad58 */
          QDir::QDir((QDir *)&local_28,(QString *)&local_20);
          FUN_00198570((QString *)&local_20);
                    /* try { // try from 002cad50 to 002cad53 has its CatchHandler @ 002caecc */
          QDir::absoluteFilePath((QString *)&local_28);
          puVar10 = local_48;
          local_48 = puStack_40;
          puStack_40 = puVar10;
          FUN_00198570(&puStack_40);
          QDir::~QDir((QDir *)&local_28);
          pQVar9 = extraout_x1_00;
        }
      }
      else {
        QString::operator=((QString *)&local_48,(QString *)&local_50);
        pQVar9 = extraout_x1;
      }
                    /* try { // try from 002cad1c to 002cad2b has its CatchHandler @ 002caf0c */
      QDir::cleanPath((QDir *)&local_48,pQVar9);
      puVar10 = local_48;
      local_48 = local_30;
      local_30 = puVar10;
      FUN_00198570(&local_30);
                    /* try { // try from 002cadd4 to 002cadd7 has its CatchHandler @ 002caf0c */
      QFileInfo::QFileInfo((QFileInfo *)&local_28,(QString *)&local_48);
                    /* try { // try from 002caddc to 002cadf3 has its CatchHandler @ 002caf04 */
      cVar4 = QFileInfo::exists((QFileInfo *)&local_28);
      if (cVar4 != '\0') {
        QFileInfo::canonicalFilePath();
                    /* try { // try from 002cadf8 to 002cadfb has its CatchHandler @ 002caeec */
        QCoreApplicationPrivate::setApplicationFilePath((QString *)&local_20);
        FUN_00198570((QString *)&local_20);
        *in_x8 = *QCoreApplicationPrivate::cachedApplicationFilePath;
        FUN_001945ac();
        QFileInfo::~QFileInfo((QFileInfo *)&local_28);
        FUN_00198570((QString *)&local_48);
        FUN_00198570((QString *)&local_50);
        goto LAB_002cabb8;
      }
      QFileInfo::~QFileInfo((QFileInfo *)&local_28);
      FUN_00198570((QString *)&local_48);
      FUN_00198570((QString *)&local_50);
    }
    *in_x8 = &QArrayData::shared_null;
  }
  else {
    QFileInfo::canonicalFilePath();
                    /* try { // try from 002cab98 to 002cab9b has its CatchHandler @ 002cae94 */
    QCoreApplicationPrivate::setApplicationFilePath((QString *)&local_20);
    FUN_00198570((QString *)&local_20);
    *in_x8 = *QCoreApplicationPrivate::cachedApplicationFilePath;
    FUN_001945ac();
  }
LAB_002cabb8:
  QFileInfo::~QFileInfo(aQStack_58);
  return;
}

