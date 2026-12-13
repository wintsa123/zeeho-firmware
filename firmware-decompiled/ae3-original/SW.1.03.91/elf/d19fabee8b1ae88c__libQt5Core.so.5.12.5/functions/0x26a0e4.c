// 功能：功能未能确认；可见对 QIODevice::isOpen、QMessageLogger::warning 的调用。
// rea decompile_all
// name: QSaveFile::open
// address: 0x26a0e4
// body: available
// range: 0x26a0e4-0x26a59b inclusive
// range: 0x26a614-0x26a627 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSaveFile::open(QFlags<QIODevice::OpenModeFlag>) */

undefined1 __thiscall QSaveFile::open(QSaveFile *this,uint param_2)

{
  QString *pQVar1;
  QString *this_00;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  QFSFileEngine *this_01;
  undefined8 uVar6;
  undefined8 uVar7;
  int *piVar8;
  long *plVar9;
  long lVar10;
  code *pcVar11;
  undefined1 uVar12;
  QFileInfo aQStack_30 [8];
  long local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  lVar10 = *(long *)(this + 8);
  cVar2 = QIODevice::isOpen((QIODevice *)this);
  if (cVar2 != '\0') {
    local_20 = 2;
    local_18 = 0;
    local_8 = "default";
    local_10 = 0;
    (**(code **)(*(long *)this + 0xe0))(aQStack_30,this);
                    /* try { // try from 0026a158 to 0026a15b has its CatchHandler @ 0026a5b8 */
    FUN_00198520(&local_28,aQStack_30);
                    /* try { // try from 0026a174 to 0026a177 has its CatchHandler @ 0026a59c */
    QMessageLogger::warning
              ((char *)&local_20,"QSaveFile::open: File (%s) already open",
               local_28 + *(long *)(local_28 + 0x10));
    FUN_00198484(&local_28);
    FUN_00198570(aQStack_30);
    return 0;
  }
  QFileDevice::unsetError((QFileDevice *)this);
  *(undefined4 *)(lVar10 + 0x108) = 0;
  if ((param_2 & 3) == 0) {
    local_20 = 2;
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"QSaveFile::open: Open mode not specified");
    return 0;
  }
  if ((param_2 & 0xc5) != 0) {
    local_20 = 2;
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,"QSaveFile::open: Unsupported open mode 0x%x",(ulong)param_2);
    return 0;
  }
  pQVar1 = (QString *)(lVar10 + 0xf8);
  QFileInfo::QFileInfo(aQStack_30,pQVar1);
                    /* try { // try from 0026a240 to 0026a2b3 has its CatchHandler @ 0026a60c */
  cVar2 = QFileInfo::exists(aQStack_30);
  if ((cVar2 != '\0') && (cVar2 = QFileInfo::isWritable(aQStack_30), cVar2 == '\0')) {
    QMetaObject::tr((char *)&staticMetaObject,"Existing file %1 is not writable",0);
                    /* try { // try from 0026a2cc to 0026a2cf has its CatchHandler @ 0026a5e0 */
    QString::arg((QString *)&local_20,&local_28,pQVar1,0,0x20);
                    /* try { // try from 0026a2dc to 0026a2df has its CatchHandler @ 0026a5c0 */
    FUN_0025a3a4(lVar10,2,(QString *)&local_20);
    FUN_00198570((QString *)&local_20);
    FUN_00198570(&local_28);
    *(undefined4 *)(lVar10 + 0x108) = 2;
    uVar12 = 0;
    goto LAB_0026a2f8;
  }
  cVar2 = QFileInfo::isDir(aQStack_30);
  if (cVar2 != '\0') {
    QMetaObject::tr((char *)&staticMetaObject,"Filename refers to a directory",0);
                    /* try { // try from 0026a310 to 0026a313 has its CatchHandler @ 0026a5e8 */
    FUN_0025a3a4(lVar10,2,(QString *)&local_20);
    FUN_00198570((QString *)&local_20);
    uVar12 = 0;
    *(undefined4 *)(lVar10 + 0x108) = 2;
    goto LAB_0026a2f8;
  }
  this_00 = (QString *)(lVar10 + 0x100);
  QString::operator=(this_00,pQVar1);
                    /* try { // try from 0026a340 to 0026a373 has its CatchHandler @ 0026a60c */
  cVar2 = QFileInfo::isSymLink(aQStack_30);
  if (cVar2 != '\0') {
    iVar3 = 0x80;
    while (iVar3 = iVar3 + -1, iVar3 != 0) {
      cVar2 = QFileInfo::isSymLink(aQStack_30);
      if (cVar2 == '\0') {
                    /* try { // try from 0026a620 to 0026a623 has its CatchHandler @ 0026a60c */
        QFileInfo::filePath();
        lVar5 = *(long *)(lVar10 + 0x100);
        *(long *)(lVar10 + 0x100) = local_28;
        local_28 = lVar5;
        FUN_00198570(&local_28);
        break;
      }
      QFileInfo::readLink();
                    /* try { // try from 0026a37c to 0026a37f has its CatchHandler @ 0026a5f4 */
      QFileInfo::setFile(aQStack_30,(QString *)&local_20);
      FUN_00198570((QString *)&local_20);
    }
  }
                    /* try { // try from 0026a3a8 to 0026a3ab has its CatchHandler @ 0026a60c */
  this_01 = operator_new(0x28);
                    /* try { // try from 0026a3b0 to 0026a3b3 has its CatchHandler @ 0026a5f8 */
  QFSFileEngine::QFSFileEngine(this_01);
  *(QString **)(this_01 + 0x10) = this_00;
  this_01[0x22] = (QFSFileEngine)0x0;
  *(undefined ***)this_01 = &PTR_FUN_004f90c0;
  *(undefined4 *)(this_01 + 0x1c) = 1;
  *(QFSFileEngine **)(lVar10 + 0xd8) = this_01;
                    /* try { // try from 0026a3dc to 0026a51b has its CatchHandler @ 0026a60c */
  cVar2 = QFileInfo::exists(aQStack_30);
  uVar4 = 0x1b6;
  if (cVar2 != '\0') {
    uVar4 = 0x180;
  }
  lVar5 = *(long *)(lVar10 + 0xd8);
  *(undefined4 *)(lVar5 + 0x18) = uVar4;
  *(undefined1 *)(lVar5 + 0x20) = 1;
  *(undefined1 *)(lVar5 + 0x21) = 1;
  lVar5 = *(long *)(lVar5 + 8);
  FUN_00277df4((QString *)&local_20);
  uVar6 = *(undefined8 *)(lVar5 + 0x20);
  *(undefined8 *)(lVar5 + 0x20) = local_20;
  uVar7 = *(undefined8 *)(lVar5 + 0x28);
  *(undefined8 *)(lVar5 + 0x28) = local_18;
  *(undefined2 *)(lVar5 + 0x30) = (undefined2)local_10;
  *(undefined2 *)(lVar5 + 0x32) = local_10._2_2_;
  *(undefined2 *)(lVar5 + 0x34) = local_10._4_2_;
  local_20 = uVar6;
  local_18 = uVar7;
  FUN_00198484(&local_18);
  FUN_00198570((QString *)&local_20);
  cVar2 = (**(code **)(**(long **)(lVar10 + 0xd8) + 0x10))(*(long **)(lVar10 + 0xd8),param_2 | 0x20)
  ;
  if (cVar2 != '\0') {
    *(undefined1 *)(lVar10 + 0x10c) = 1;
                    /* try { // try from 0026a568 to 0026a597 has its CatchHandler @ 0026a60c */
    QIODevice::open((QIODevice *)this,param_2);
    cVar2 = QFileInfo::exists(aQStack_30);
    if (cVar2 != '\0') {
      pcVar11 = *(code **)(*(long *)this + 0xf8);
      uVar4 = QFileInfo::permissions(aQStack_30);
      (*pcVar11)(this,uVar4);
    }
LAB_0026a51c:
    uVar12 = 1;
    goto LAB_0026a2f8;
  }
  iVar3 = QAbstractFileEngine::error(*(QAbstractFileEngine **)(lVar10 + 0xd8));
  if ((*(char *)(lVar10 + 0x10d) == '\0') || (iVar3 != 5)) {
LAB_0026a500:
    if (iVar3 == 8) goto LAB_0026a4a8;
  }
  else {
    piVar8 = __errno_location();
    if (*piVar8 == 0xd) {
      if (*(long **)(lVar10 + 0xd8) != (long *)0x0) {
        (**(code **)(**(long **)(lVar10 + 0xd8) + 8))();
      }
      plVar9 = (long *)QAbstractFileEngine::create(this_00);
      lVar5 = *plVar9;
      *(long **)(lVar10 + 0xd8) = plVar9;
      cVar2 = (**(code **)(lVar5 + 0x10))(plVar9,param_2 | 0x20);
      if (cVar2 != '\0') {
        *(undefined1 *)(lVar10 + 0x10c) = 0;
        QIODevice::open((QIODevice *)this,param_2);
        goto LAB_0026a51c;
      }
      iVar3 = QAbstractFileEngine::error(*(QAbstractFileEngine **)(lVar10 + 0xd8));
      goto LAB_0026a500;
    }
LAB_0026a4a8:
    iVar3 = 5;
  }
  QAbstractFileEngine::errorString();
                    /* try { // try from 0026a530 to 0026a533 has its CatchHandler @ 0026a608 */
  FUN_0025a3a4(lVar10,iVar3,(QString *)&local_20);
  FUN_00198570((QString *)&local_20);
  if (*(long **)(lVar10 + 0xd8) != (long *)0x0) {
    (**(code **)(**(long **)(lVar10 + 0xd8) + 8))();
  }
  *(undefined8 *)(lVar10 + 0xd8) = 0;
  uVar12 = 0;
LAB_0026a2f8:
  QFileInfo::~QFileInfo(aQStack_30);
  return uVar12;
}

