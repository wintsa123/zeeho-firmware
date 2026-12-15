// 功能：功能未能确认；可见对 QString::trimmed_helper、QUrl 的调用。
// rea decompile_all
// name: QUrl::fromUserInput
// address: 0x26f234
// body: available
// range: 0x26f234-0x26f3e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QUrl::fromUserInput(QString const&, QString const&, QFlags<QUrl::UserInputResolutionOption>) */

QUrl * __thiscall QUrl::fromUserInput(QUrl *param_1_00,QUrl *this,QString *param_1,ulong param_2)

{
  char cVar1;
  QString *extraout_x1;
  QString *extraout_x1_00;
  QString *extraout_x1_01;
  QString *pQVar2;
  undefined1 auVar3 [16];
  long local_20;
  QFileInfo aQStack_18 [8];
  undefined8 local_10;
  undefined *local_8;
  
  QString::trimmed_helper((QString *)this);
  if (*(int *)(local_20 + 4) == 0) {
                    /* try { // try from 0026f278 to 0026f29f has its CatchHandler @ 0026f464 */
    QUrl(param_1_00);
  }
  else {
    cVar1 = FUN_0026b004((QUrl *)&local_20);
    if (cVar1 == '\0') {
                    /* try { // try from 0026f314 to 0026f317 has its CatchHandler @ 0026f464 */
      QDir::QDir((QDir *)&local_8,param_1);
                    /* try { // try from 0026f328 to 0026f32b has its CatchHandler @ 0026f414 */
      QFileInfo::QFileInfo(aQStack_18,(QDir *)&local_8,(QString *)this);
      QDir::~QDir((QDir *)&local_8);
                    /* try { // try from 0026f338 to 0026f34f has its CatchHandler @ 0026f45c */
      cVar1 = QFileInfo::exists(aQStack_18);
      if (cVar1 == '\0') {
                    /* try { // try from 0026f380 to 0026f383 has its CatchHandler @ 0026f45c */
        QUrl((QUrl *)&local_10,this,0);
        pQVar2 = extraout_x1_00;
                    /* try { // try from 0026f38c to 0026f3c3 has its CatchHandler @ 0026f454 */
        if ((((param_2 & 1) == 0) ||
            (auVar3 = isRelative((QUrl *)&local_10), pQVar2 = auVar3._8_8_,
            (auVar3._0_8_ & 0xff) == 0)) ||
           (auVar3 = QDir::isRelativePath((QString *)this), pQVar2 = auVar3._8_8_,
           (auVar3._0_8_ & 0xff) == 0)) {
          fromUserInput((QUrl *)&local_20,pQVar2);
        }
        else {
          QFileInfo::absoluteFilePath();
                    /* try { // try from 0026f3d0 to 0026f3d3 has its CatchHandler @ 0026f43c */
          fromLocalFile((QUrl *)&local_8,extraout_x1_01);
          FUN_00198570((QString *)&local_8);
        }
        ~QUrl((QUrl *)&local_10);
      }
      else {
        QFileInfo::absoluteFilePath();
                    /* try { // try from 0026f358 to 0026f35b has its CatchHandler @ 0026f424 */
        fromLocalFile((QUrl *)&local_8,extraout_x1);
        FUN_00198570((QString *)&local_8);
      }
      QFileInfo::~QFileInfo(aQStack_18);
    }
    else {
      QUrl((QUrl *)&local_10);
                    /* try { // try from 0026f2ac to 0026f2af has its CatchHandler @ 0026f40c */
      setHost((QUrl *)&local_10,(QUrl *)&local_20,2);
      local_8 = &DAT_0041abe0;
                    /* try { // try from 0026f2c8 to 0026f2cb has its CatchHandler @ 0026f3e8 */
      setScheme((QUrl *)&local_10,(QString *)&local_8);
      FUN_00198570((QString *)&local_8);
      *(undefined8 *)param_1_00 = local_10;
      local_10 = 0;
      ~QUrl((QUrl *)&local_10);
    }
  }
  FUN_00198570((QUrl *)&local_20);
  return param_1_00;
}

