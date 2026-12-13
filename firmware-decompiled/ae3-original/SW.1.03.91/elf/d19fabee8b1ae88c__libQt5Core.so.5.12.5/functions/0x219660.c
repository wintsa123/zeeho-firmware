// 功能：功能未能确认；可见对 QString::toUtf8_helper、QTimeZone::QTimeZone 的调用。
// rea decompile_all
// name: operator>>
// address: 0x219660
// body: available
// range: 0x219660-0x21981b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QTimeZone&) */

QDataStream * operator>>(QDataStream *param_1,QTimeZone *param_2)

{
  QDataStream *pQVar1;
  undefined8 uVar2;
  QString *extraout_x1;
  undefined1 auVar3 [16];
  int local_40;
  int iStack_3c;
  undefined4 *local_38;
  undefined4 *local_30;
  undefined4 *puStack_28;
  undefined4 *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_38 = &QArrayData::shared_null;
                    /* try { // try from 00219698 to 0021969b has its CatchHandler @ 0021986c */
  operator>>(param_1,(QString *)&local_38);
  auVar3 = QString::operator==((QString *)&local_38,0xd,"OffsetFromUtc");
  if ((auVar3._0_8_ & 0xff) == 0) {
                    /* try { // try from 002197e8 to 002197eb has its CatchHandler @ 0021986c */
    QString::toUtf8_helper((QString *)&local_38,auVar3._8_8_);
                    /* try { // try from 002197f4 to 002197f7 has its CatchHandler @ 0021985c */
    QTimeZone::QTimeZone((QTimeZone *)&local_8,(QByteArray *)&local_10);
    uVar2 = *(undefined8 *)param_2;
    *(undefined8 *)param_2 = local_8;
    local_8 = uVar2;
    QTimeZone::~QTimeZone((QTimeZone *)&local_8);
    FUN_00198484((QByteArray *)&local_10);
  }
  else {
    local_30 = &QArrayData::shared_null;
    puStack_28 = &QArrayData::shared_null;
    local_20 = &QArrayData::shared_null;
                    /* try { // try from 002196dc to 00219713 has its CatchHandler @ 00219854 */
    pQVar1 = (QDataStream *)operator>>(param_1,(QString *)&local_38);
    pQVar1 = (QDataStream *)QDataStream::operator>>(pQVar1,&local_40);
    pQVar1 = (QDataStream *)operator>>(pQVar1,(QString *)&local_30);
    pQVar1 = (QDataStream *)operator>>(pQVar1,(QString *)&puStack_28);
    pQVar1 = (QDataStream *)QDataStream::operator>>(pQVar1,&iStack_3c);
    operator>>(pQVar1,(QString *)&local_20);
    QString::toUtf8_helper((QString *)&local_38,extraout_x1);
                    /* try { // try from 00219720 to 00219723 has its CatchHandler @ 0021981c */
    QTimeZone::QTimeZone((QTimeZone *)&local_18,(QByteArray *)&local_8);
    uVar2 = *(undefined8 *)param_2;
    *(undefined8 *)param_2 = local_18;
    local_18 = uVar2;
    QTimeZone::~QTimeZone((QTimeZone *)&local_18);
    FUN_00198484((QByteArray *)&local_8);
                    /* try { // try from 00219748 to 0021975f has its CatchHandler @ 00219854 */
    auVar3 = QTimeZone::isValid(param_2);
    if ((auVar3._0_8_ & 0xff) == 0) {
      QString::toUtf8_helper((QString *)&local_38,auVar3._8_8_);
                    /* try { // try from 0021977c to 0021977f has its CatchHandler @ 00219850 */
      QTimeZone::QTimeZone
                ((QTimeZone *)&local_10,(QByteArray *)&local_8,local_40,(QString *)&local_30,
                 (QString *)&puStack_28,iStack_3c,(QString *)&local_20);
      uVar2 = *(undefined8 *)param_2;
      *(undefined8 *)param_2 = local_10;
      local_10 = uVar2;
      QTimeZone::~QTimeZone((QTimeZone *)&local_10);
      FUN_00198484((QByteArray *)&local_8);
    }
    FUN_00198570((QString *)&local_20);
    FUN_00198570((QString *)&puStack_28);
    FUN_00198570((QString *)&local_30);
  }
  FUN_00198570((QString *)&local_38);
  return param_1;
}

