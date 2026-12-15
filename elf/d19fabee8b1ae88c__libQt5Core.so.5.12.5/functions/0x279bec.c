// 功能：功能未能确认；可见对 QUrl::scheme、QUrl::isLocalFile 的调用。
// rea decompile_all
// name: QFileSelector::select
// address: 0x279bec
// body: available
// range: 0x279bec-0x279ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFileSelector::select(QUrl const&) const */

void QFileSelector::select(QUrl *param_1)

{
  QChar *pQVar1;
  undefined4 *puVar2;
  char cVar3;
  byte bVar4;
  undefined8 uVar5;
  QString *pQVar6;
  QUrl *in_x1;
  QString *extraout_x1;
  QUrl *in_x8;
  QString *pQVar7;
  QChar *local_30;
  undefined4 *local_28;
  undefined4 *local_20;
  undefined4 *local_18;
  undefined4 *local_10;
  QChar *local_8;
  
  pQVar7 = *(QString **)(param_1 + 8);
  QUrl::scheme();
  cVar3 = QString::operator==((QString *)&local_8,3,&DAT_0041f156);
  if (cVar3 == '\0') {
                    /* try { // try from 00279c44 to 00279c47 has its CatchHandler @ 00279ec8 */
    bVar4 = QUrl::isLocalFile(in_x1);
    bVar4 = bVar4 ^ 1;
  }
  else {
    bVar4 = 0;
  }
  FUN_00198570((QString *)&local_8);
  if (bVar4 == 0) {
    QUrl::QUrl((QUrl *)&local_30,in_x1);
                    /* try { // try from 00279cac to 00279ce7 has its CatchHandler @ 00279f4c */
    QUrl::scheme();
    cVar3 = QString::operator==((QString *)&local_20,3,&DAT_0041f156);
    FUN_00198570((QString *)&local_20);
    if (cVar3 == '\0') {
      pQVar6 = (QString *)&local_28;
      local_28 = &QArrayData::shared_null;
                    /* try { // try from 00279dac to 00279dc7 has its CatchHandler @ 00279f44 */
      cVar3 = QUrl::hasFragment((QUrl *)&local_30);
      if (cVar3 != '\0') {
        QUrl::fragment((QString *)&local_18,(QUrl *)&local_30,0);
        puVar2 = local_28;
        local_28 = local_18;
        local_18 = puVar2;
        FUN_00198570((QString *)&local_18);
      }
      local_20 = &QArrayData::shared_null;
                    /* try { // try from 00279dec to 00279e2b has its CatchHandler @ 00279f3c */
      cVar3 = QUrl::hasQuery((QUrl *)&local_30);
      if (cVar3 != '\0') {
        QUrl::query((QUrl *)&local_10,(QUrl *)&local_30,0);
        puVar2 = local_20;
        local_20 = local_10;
        local_10 = puVar2;
        FUN_00198570((QUrl *)&local_10);
      }
      QUrl::toLocalFile();
                    /* try { // try from 00279e38 to 00279e3b has its CatchHandler @ 00279f34 */
      QFileSelectorPrivate::select(pQVar7);
                    /* try { // try from 00279e44 to 00279e47 has its CatchHandler @ 00279f10 */
      QUrl::fromLocalFile((QUrl *)&local_10,extraout_x1);
      pQVar1 = local_30;
      local_30 = local_8;
      local_8 = pQVar1;
      QUrl::~QUrl((QUrl *)&local_8);
      FUN_00198570((QUrl *)&local_10);
      FUN_00198570((QString *)&local_18);
      if (local_28 != &QArrayData::shared_null) {
                    /* try { // try from 00279eac to 00279ec3 has its CatchHandler @ 00279f3c */
        QUrl::setFragment((QUrl *)&local_30,pQVar6,0);
      }
      if (local_20 != &QArrayData::shared_null) {
        QUrl::setQuery((QUrl *)&local_30,(QString *)&local_20,0);
      }
      FUN_00198570((QString *)&local_20);
    }
    else {
      QUrl::path((QUrl *)&local_10);
                    /* try { // try from 00279cfc to 00279cff has its CatchHandler @ 00279edc */
      QString::QString((QString *)&local_18,local_10[1] + 1,0);
      local_8 = (QChar *)((long)local_18 + *(long *)(local_18 + 4));
      QAbstractConcatenable::appendLatin1To(":",1,local_8);
      local_8 = local_8 + 2;
      FUN_0019d45c((QUrl *)&local_10,(QString *)&local_8);
      FUN_00198570((QUrl *)&local_10);
                    /* try { // try from 00279d4c to 00279d4f has its CatchHandler @ 00279f08 */
      QFileSelectorPrivate::select(pQVar7);
                    /* try { // try from 00279d5c to 00279d6f has its CatchHandler @ 00279ef4 */
      uVar5 = QString::remove((QString *)&local_8,0,1);
      QUrl::setPath((QUrl *)&local_30,uVar5,2);
      FUN_00198570((QString *)&local_8);
      pQVar6 = (QString *)&local_18;
    }
    FUN_00198570(pQVar6);
    *(QChar **)in_x8 = local_30;
    local_30 = (QChar *)0x0;
    QUrl::~QUrl((QUrl *)&local_30);
  }
  else {
    QUrl::QUrl(in_x8,in_x1);
  }
  return;
}

