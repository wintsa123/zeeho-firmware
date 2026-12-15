// 功能：QXmlStreamWriter：写入 Attribute。
// rea decompile_all
// name: QXmlStreamWriter::writeAttribute
// address: 0x3227dc
// body: available
// range: 0x3227dc-0x322903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QXmlStreamWriter::writeAttribute(QXmlStreamAttribute const&) */

void __thiscall
QXmlStreamWriter::writeAttribute(QXmlStreamWriter *this,QXmlStreamAttribute *param_1)

{
  QString *pQVar1;
  QString aQStack_48 [8];
  QString aQStack_40 [8];
  QString aQStack_38 [8];
  QXmlStreamAttribute *local_30;
  undefined4 local_28;
  int iStack_24;
  QXmlStreamAttribute *local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  QXmlStreamAttribute *local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_10 = param_1 + 0x30;
  if (*(int *)(param_1 + 0x1c) == 0) {
    local_20 = param_1 + 0x20;
    local_18 = *(undefined4 *)(param_1 + 0x28);
    uStack_14 = *(undefined4 *)(param_1 + 0x2c);
    QStringRef::toString();
    local_8 = *(undefined4 *)(param_1 + 0x38);
    uStack_4 = *(undefined4 *)(param_1 + 0x3c);
                    /* try { // try from 0032284c to 0032284f has its CatchHandler @ 00322920 */
    QStringRef::toString();
                    /* try { // try from 0032285c to 0032285f has its CatchHandler @ 00322904 */
    writeAttribute(this,aQStack_38,(QString *)&local_30);
    FUN_00198570((QString *)&local_30);
    pQVar1 = aQStack_38;
  }
  else {
    local_28 = *(undefined4 *)(param_1 + 0x18);
    pQVar1 = aQStack_48;
    local_30 = param_1 + 0x10;
    iStack_24 = *(int *)(param_1 + 0x1c);
    QStringRef::toString();
    local_18 = *(undefined4 *)(param_1 + 8);
    uStack_14 = *(undefined4 *)(param_1 + 0xc);
    local_20 = param_1;
                    /* try { // try from 003228bc to 003228bf has its CatchHandler @ 0032294c */
    QStringRef::toString();
    local_8 = *(undefined4 *)(param_1 + 0x38);
    uStack_4 = *(undefined4 *)(param_1 + 0x3c);
                    /* try { // try from 003228d4 to 003228d7 has its CatchHandler @ 00322944 */
    QStringRef::toString();
                    /* try { // try from 003228e8 to 003228eb has its CatchHandler @ 00322928 */
    writeAttribute(this,pQVar1,aQStack_40,aQStack_38);
    FUN_00198570(aQStack_38);
    FUN_00198570(aQStack_40);
  }
  FUN_00198570(pQVar1);
  return;
}

