// 功能：功能未能确认；可见对 QDeadlineTimer::QDeadlineTimer、QFileInfo::QFileInfo 的调用。
// rea decompile_all
// name: QLockFile::tryLock
// address: 0x261c24
// body: available
// range: 0x261c24-0x261e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QLockFile::tryLock(int) */

undefined8 __thiscall QLockFile::tryLock(QLockFile *this,int param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  QDateTime *this_00;
  undefined8 uVar4;
  QString *pQVar5;
  uint uVar6;
  QLockFile aQStack_50 [8];
  QFileInfo aQStack_48 [8];
  QDeadlineTimer aQStack_40 [16];
  undefined8 local_30;
  char *local_28;
  QString *local_20;
  QDateTime *pQStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (param_1 < 0) {
    param_1 = -1;
  }
  uVar6 = 100;
  pQVar5 = *(QString **)this;
  QDeadlineTimer::QDeadlineTimer(aQStack_40,(long)param_1,1);
LAB_00261c74:
  do {
    uVar2 = FUN_00294f90(pQVar5);
    *(undefined4 *)(pQVar5 + 0x10) = uVar2;
    switch(uVar2) {
    case 0:
      pQVar5[0x14] = (QString)0x1;
      return 1;
    case 1:
      if ((pQVar5[0x14] == (QString)0x0) && (cVar1 = FUN_00261a48(pQVar5), cVar1 != '\0')) {
        QFileInfo::QFileInfo(aQStack_48,pQVar5);
                    /* try { // try from 00261ce8 to 00261ceb has its CatchHandler @ 00261e50 */
        this_00 = (QDateTime *)QFileInfo::lastModified();
                    /* try { // try from 00261cf0 to 00261cf3 has its CatchHandler @ 00261e48 */
        QDateTime::currentDateTime(this_00);
                    /* try { // try from 00261cfc to 00261cff has its CatchHandler @ 00261e24 */
        cVar1 = QDateTime::operator<((QDateTime *)&local_20,(QDateTime *)&local_30);
        QDateTime::~QDateTime((QDateTime *)&local_20);
        QDateTime::~QDateTime((QDateTime *)&local_30);
        QFileInfo::~QFileInfo(aQStack_48);
        if (cVar1 != '\0') {
          local_20 = (QString *)0x2;
          pQStack_18 = (QDateTime *)0x0;
          local_8 = "default";
          local_30 = *(undefined8 *)pQVar5;
          local_10 = 0;
          FUN_001945ac();
                    /* try { // try from 00261d48 to 00261d5f has its CatchHandler @ 00261e58 */
          uVar4 = QString::utf16((QString *)&local_30);
          QMessageLogger::info
                    ((char *)&local_20,
                     "QLockFile: Lock file \'%ls\' has a modification time in the future",uVar4);
          FUN_00198570((QDateTime *)&local_30);
        }
        local_30 = CONCAT44(local_30._4_4_,7);
        local_28 = ".rmlock";
        local_20 = pQVar5;
        pQStack_18 = (QDateTime *)&local_30;
        FUN_00261f74(aQStack_48,(QDateTime *)&local_20);
                    /* try { // try from 00261d98 to 00261d9b has its CatchHandler @ 00261e68 */
        QLockFile(aQStack_50,(QString *)aQStack_48);
        FUN_00198570(aQStack_48);
                    /* try { // try from 00261dac to 00261dcf has its CatchHandler @ 00261e74 */
        cVar1 = tryLock(aQStack_50,0);
        if (((cVar1 != '\0') && (cVar1 = FUN_00261a48(pQVar5), cVar1 != '\0')) &&
           (cVar1 = FUN_00295244(pQVar5), cVar1 != '\0')) {
          ~QLockFile(aQStack_50);
          goto LAB_00261c74;
        }
        ~QLockFile(aQStack_50);
      }
      break;
    case 2:
    case 3:
      goto LAB_00261ca4;
    }
    uVar3 = QDeadlineTimer::remainingTime(aQStack_40);
    if (uVar3 == 0) {
LAB_00261ca4:
      return 0;
    }
    if (uVar3 < uVar6) {
      uVar6 = uVar3;
    }
    QThread::msleep((long)(int)uVar6);
    if ((int)uVar6 < 5000) {
      uVar6 = uVar6 << 1;
    }
  } while( true );
}

