// 功能：QMimeData：设置 数据。
// rea decompile_all
// name: QMimeData::setData
// address: 0x2e0fb0
// body: available
// range: 0x2e0fb0-0x2e1167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMimeData::setData(QString const&, QByteArray const&) */

void __thiscall QMimeData::setData(QMimeData *this,QString *param_1,QByteArray *param_2)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_38;
  long local_30;
  undefined4 *local_28;
  long local_20;
  QUrl aQStack_18 [8];
  QVariant aQStack_10 [16];
  
  uVar3 = *(undefined8 *)(this + 8);
  cVar1 = QString::operator==(param_1,0xd,"text/uri-list");
  if (cVar1 == '\0') {
    ::QVariant::QVariant(aQStack_10,param_2);
                    /* try { // try from 002e1158 to 002e115b has its CatchHandler @ 002e11d4 */
    FUN_002e0c14(uVar3,param_1,aQStack_10);
    ::QVariant::~QVariant(aQStack_10);
  }
  else {
    local_38 = *(undefined8 *)param_2;
    FUN_001945ac();
                    /* try { // try from 002e100c to 002e103b has its CatchHandler @ 002e11cc */
    cVar1 = QByteArray::endsWith((QByteArray *)&local_38,'\0');
    if (cVar1 != '\0') {
      QByteArray::chop((QByteArray *)&local_38,1);
    }
    QByteArray::split((char)(QByteArray *)&local_38);
    lVar2 = 0;
    local_28 = &QListData::shared_null;
    while( true ) {
      if (*(int *)(local_30 + 0xc) - *(int *)(local_30 + 8) <= (int)lVar2) break;
                    /* try { // try from 002e1084 to 002e1087 has its CatchHandler @ 002e11c4 */
      QByteArray::trimmed_helper
                ((QByteArray *)(local_30 + 0x10 + (lVar2 + *(int *)(local_30 + 8)) * 8));
      if (*(int *)(local_20 + 4) != 0) {
                    /* try { // try from 002e10a0 to 002e10a3 has its CatchHandler @ 002e11ac */
        QUrl::fromEncoded(aQStack_18,&local_20,0);
                    /* try { // try from 002e10ac to 002e10af has its CatchHandler @ 002e11a4 */
        ::QVariant::QVariant(aQStack_10,aQStack_18);
                    /* try { // try from 002e10b8 to 002e10bb has its CatchHandler @ 002e1168 */
        FUN_0028f284(&local_28,aQStack_10);
        ::QVariant::~QVariant(aQStack_10);
        QUrl::~QUrl(aQStack_18);
      }
      lVar2 = lVar2 + 1;
      FUN_00198484(&local_20);
    }
                    /* try { // try from 002e10ec to 002e10ef has its CatchHandler @ 002e11c4 */
    ::QVariant::QVariant(aQStack_10,(QList *)&local_28);
                    /* try { // try from 002e10fc to 002e10ff has its CatchHandler @ 002e11b4 */
    FUN_002e0c14(uVar3,param_1,aQStack_10);
    ::QVariant::~QVariant(aQStack_10);
    FUN_0028de74((QList *)&local_28);
    FUN_00219bb8(&local_30);
    FUN_00198484((QByteArray *)&local_38);
  }
  return;
}

