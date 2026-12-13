// 功能：功能未能确认；可见对 QMessageLogger::warning、exists 的调用。
// rea decompile_all
// name: QFile::copy
// address: 0x259bb4
// body: available
// range: 0x259bb4-0x25a083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFile::copy(QString const&) */

char __thiscall QFile::copy(QFile *this,QString *param_1)

{
  long *plVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  long *plVar7;
  QDir *this_00;
  QString *pQVar8;
  undefined8 uVar9;
  longlong lVar10;
  long lVar11;
  code *pcVar12;
  long local_1038;
  undefined8 local_1028;
  QFileInfo aQStack_1020 [8];
  QString aQStack_1018 [8];
  QTemporaryFile aQStack_1010 [8];
  long *local_1008;
  long local_1000 [3];
  char *local_fe8;
  
  plVar1 = *(long **)(this + 8);
  (**(code **)(*(long *)this + 0xe0))((QString *)local_1000);
  iVar5 = *(int *)(local_1000[0] + 4);
  FUN_00198570((QString *)local_1000);
  if (iVar5 == 0) {
    local_1000[0] = 2;
    local_1000[1] = 0;
    local_1000[2] = 0;
    local_fe8 = "default";
    QMessageLogger::warning((char *)local_1000,"QFile::copy: Empty or null file name");
    return '\0';
  }
  cVar2 = exists(param_1);
  if (cVar2 != '\0') {
    FUN_0025a1b0((QString *)local_1000,"Destination file exists",0,0xffffffff);
                    /* try { // try from 00259c90 to 00259c93 has its CatchHandler @ 0025a084 */
    FUN_0025a3a4(plVar1,0xe,(QString *)local_1000);
    FUN_00198570((QString *)local_1000);
    return '\0';
  }
  QFileDevice::unsetError((QFileDevice *)this);
  (**(code **)(*(long *)this + 0x70))(this);
  iVar5 = QFileDevice::error((QFileDevice *)this);
  if (iVar5 != 0) {
    return '\0';
  }
  plVar7 = (long *)(**(code **)(*plVar1 + 0x30))(plVar1);
  cVar2 = (**(code **)(*plVar7 + 0x58))(plVar7,param_1);
  if (cVar2 != '\0') goto LAB_00259cec;
  cVar2 = (**(code **)(*(long *)this + 0x68))(this,1);
  if (cVar2 == '\0') {
    FUN_0025a1b0(aQStack_1010,"Cannot open %1 for input",0,0xffffffff);
                    /* try { // try from 00259d44 to 00259d47 has its CatchHandler @ 0025a0ac */
    QString::arg((QString *)local_1000,aQStack_1010,plVar1 + 0x1f,0,0x20);
                    /* try { // try from 00259d54 to 00259d57 has its CatchHandler @ 0025a098 */
    FUN_0025a3a4(plVar1,0xe,(QString *)local_1000);
    FUN_00198570((QString *)local_1000);
    FUN_00198570(aQStack_1010);
    return '\0';
  }
  local_1028 = QString::fromLatin1_helper("%1/qt_temp.XXXXXX",0x11);
                    /* try { // try from 00259d90 to 00259d93 has its CatchHandler @ 0025a148 */
  QFileInfo::QFileInfo(aQStack_1020,param_1);
  pQVar8 = aQStack_1018;
                    /* try { // try from 00259da0 to 00259da3 has its CatchHandler @ 0025a0ec */
  QFileInfo::path();
                    /* try { // try from 00259db8 to 00259dbb has its CatchHandler @ 0025a0e4 */
  QString::arg((QString *)local_1000,&local_1028,pQVar8,0,0x20);
                    /* try { // try from 00259dc4 to 00259dc7 has its CatchHandler @ 0025a0b4 */
  QTemporaryFile::QTemporaryFile(aQStack_1010,(QString *)local_1000);
  FUN_00198570((QString *)local_1000);
  FUN_00198570(pQVar8);
  QFileInfo::~QFileInfo(aQStack_1020);
                    /* try { // try from 00259de8 to 00259dfb has its CatchHandler @ 0025a140 */
  this_00 = (QDir *)QTemporaryFile::open(aQStack_1010,3);
  if (((ulong)this_00 & 0xff) == 0) {
    QDir::tempPath(this_00);
                    /* try { // try from 00259e10 to 00259e13 has its CatchHandler @ 0025a110 */
    QString::arg((QString *)local_1000,&local_1028,pQVar8,0,0x20);
                    /* try { // try from 00259e1c to 00259e1f has its CatchHandler @ 0025a0f4 */
    QTemporaryFile::setFileTemplate(aQStack_1010,(QString *)local_1000);
    FUN_00198570((QString *)local_1000);
    FUN_00198570(pQVar8);
                    /* try { // try from 00259e38 to 00259e73 has its CatchHandler @ 0025a140 */
    cVar3 = QTemporaryFile::open(aQStack_1010,3);
    if (cVar3 != '\0') goto LAB_00259e90;
    QFileDevice::close((QFileDevice *)aQStack_1010);
    (**(code **)(*(long *)this + 0x70))(this);
    FUN_0025a1b0((QString *)local_1000,"Cannot open for output",0,0xffffffff);
                    /* try { // try from 00259e80 to 00259e83 has its CatchHandler @ 0025a118 */
    FUN_0025a3a4(plVar1,0xe,(QString *)local_1000);
    pQVar8 = (QString *)local_1000;
LAB_00259e88:
    FUN_00198570(pQVar8);
    cVar4 = cVar2;
  }
  else {
LAB_00259e90:
                    /* try { // try from 00259e9c to 00259f67 has its CatchHandler @ 0025a140 */
    plVar7 = (long *)(**(code **)(*plVar1 + 0x30))(plVar1);
    pcVar12 = *(code **)(*plVar7 + 0xf8);
    uVar9 = (**(code **)(*local_1008 + 0x30))();
    cVar3 = (*pcVar12)(plVar7,uVar9);
    if (cVar3 == '\0') {
      local_1038 = 0;
      do {
        cVar4 = (**(code **)(*(long *)this + 0x90))(this);
        cVar3 = '\0';
        if (cVar4 != '\0') goto LAB_00259f84;
        lVar10 = QIODevice::read((QIODevice *)this,(char *)local_1000,0x1000);
        if (lVar10 < 1) {
          cVar3 = '\0';
          goto LAB_00259f84;
        }
        local_1038 = local_1038 + lVar10;
        lVar11 = QIODevice::write((QIODevice *)aQStack_1010,(char *)local_1000,lVar10);
      } while (lVar10 == lVar11);
      (**(code **)(*(long *)this + 0x70))(this);
      FUN_0025a1b0(pQVar8,"Failure to write block",0,0xffffffff);
                    /* try { // try from 00259f74 to 00259f77 has its CatchHandler @ 0025a134 */
      FUN_0025a3a4(plVar1,0xe,pQVar8);
      FUN_00198570(pQVar8);
      cVar3 = cVar2;
LAB_00259f84:
                    /* try { // try from 00259f90 to 00259f93 has its CatchHandler @ 0025a140 */
      lVar11 = (**(code **)(*(long *)this + 0x80))(this);
      cVar4 = cVar2;
      if ((local_1038 == lVar11) && (cVar4 = cVar3, cVar3 == '\0')) goto LAB_00259ed0;
    }
    else {
LAB_00259ed0:
      (**(code **)(*(long *)plVar1[0x1b] + 0x28))();
                    /* try { // try from 0025a004 to 0025a037 has its CatchHandler @ 0025a140 */
      cVar3 = QTemporaryFile::rename(aQStack_1010,param_1);
      if (cVar3 == '\0') {
        (**(code **)(*(long *)this + 0x70))(this);
        FUN_0025a1b0(pQVar8,"Cannot create %1 for output",0,0xffffffff);
                    /* try { // try from 0025a04c to 0025a04f has its CatchHandler @ 0025a13c */
        QString::arg((QString *)local_1000,pQVar8,param_1,0,0x20);
                    /* try { // try from 0025a05c to 0025a05f has its CatchHandler @ 0025a138 */
        FUN_0025a3a4(plVar1,0xe,(QString *)local_1000);
        FUN_00198570((QString *)local_1000);
        goto LAB_00259e88;
      }
                    /* try { // try from 0025a078 to 0025a07b has its CatchHandler @ 0025a140 */
      QTemporaryFile::setAutoRemove(aQStack_1010,false);
      cVar4 = '\0';
    }
  }
  QTemporaryFile::~QTemporaryFile(aQStack_1010);
  FUN_00198570(&local_1028);
  if (cVar4 != '\0') {
    return '\0';
  }
  uVar6 = (**(code **)(*(long *)this + 0xf0))(this);
  setPermissions(param_1,uVar6);
  (**(code **)(*(long *)this + 0x70))(this);
LAB_00259cec:
  QFileDevice::unsetError((QFileDevice *)this);
  return cVar2;
}

