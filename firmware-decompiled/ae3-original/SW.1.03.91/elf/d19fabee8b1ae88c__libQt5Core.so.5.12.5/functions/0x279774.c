// 功能：功能未能确认；可见对 QFile::exists、QString::reallocData 的调用。
// rea decompile_all
// name: QFileSelectorPrivate::selectionHelper
// address: 0x279774
// body: available
// range: 0x279774-0x279983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFileSelectorPrivate::selectionHelper(QString const&, QString const&, QStringList const&, QChar
   const&) */

void __thiscall
QFileSelectorPrivate::selectionHelper
          (QFileSelectorPrivate *this,QString *param_1,QString *param_2,QStringList *param_3,
          QChar *param_4)

{
  long lVar1;
  uint uVar2;
  short sVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long *in_x8;
  long local_20;
  QString local_18 [8];
  QFileSelectorPrivate *local_10;
  QString *pQStack_8;
  
  lVar5 = FUN_00194410(param_2);
  lVar6 = FUN_00194424(param_2);
  do {
    if (lVar6 == lVar5) {
      local_10 = this;
      pQStack_8 = param_1;
      FUN_002549c8(local_18,(QDir *)&local_10);
                    /* try { // try from 0027994c to 0027994f has its CatchHandler @ 002799bc */
      cVar4 = QFile::exists(local_18);
      FUN_00198570(local_18);
      if (cVar4 == '\0') {
        *in_x8 = (long)&QArrayData::shared_null;
      }
      else {
        local_10 = this;
        pQStack_8 = param_1;
        FUN_002549c8((QDir *)&local_10);
      }
      return;
    }
    local_20 = *(long *)this;
    FUN_001945ac();
    sVar3 = *(short *)param_3;
    if (sVar3 != 0) {
      cVar4 = FUN_0019a450(local_20);
      if ((cVar4 != '\0') || ((*(uint *)(local_20 + 8) & 0x7fffffff) < *(int *)(local_20 + 4) + 2U))
      {
        QString::reallocData((QString *)&local_20,*(int *)(local_20 + 4) + 2,true);
      }
      uVar2 = *(uint *)(local_20 + 4);
      *(uint *)(local_20 + 4) = uVar2 + 1;
      uVar7 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1;
      lVar1 = local_20 + *(long *)(local_20 + 0x10);
      *(short *)(lVar1 + uVar7) = sVar3;
      *(undefined2 *)(lVar1 + uVar7 + 2) = 0;
    }
    local_18[0] = (QString)0x2f;
    local_10 = (QFileSelectorPrivate *)lVar5;
    pQStack_8 = local_18;
                    /* try { // try from 0027984c to 00279877 has its CatchHandler @ 002799b4 */
    FUN_0022f78c((QString *)&local_20,(QDir *)&local_10);
    FUN_001f31ac(local_18,param_2);
                    /* try { // try from 00279880 to 0027988f has its CatchHandler @ 002799ac */
    FUN_0027a170(local_18,lVar5);
    QDir::QDir((QDir *)&local_10,(QString *)&local_20);
                    /* try { // try from 00279894 to 00279897 has its CatchHandler @ 00279984 */
    cVar4 = QDir::exists((QDir *)&local_10);
    QDir::~QDir((QDir *)&local_10);
    if (cVar4 != '\0') {
                    /* try { // try from 002798d4 to 002798d7 has its CatchHandler @ 002799ac */
      selectionHelper((QFileSelectorPrivate *)&local_20,param_1,local_18,param_3,param_4);
      if (*(int *)((long)local_10 + 4) != 0) {
        *in_x8 = (long)local_10;
        local_10 = (QFileSelectorPrivate *)&QArrayData::shared_null;
        FUN_00198570((QDir *)&local_10);
        FUN_0019e79c(local_18);
        FUN_00198570((QString *)&local_20);
        return;
      }
      FUN_00198570((QDir *)&local_10);
    }
    FUN_0019e79c(local_18);
    lVar5 = lVar5 + 8;
    FUN_00198570((QString *)&local_20);
  } while( true );
}

