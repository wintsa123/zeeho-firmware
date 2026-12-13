// 功能：QXmlStreamWriter：写入 CurrentToken。
// rea decompile_all
// name: QXmlStreamWriter::writeCurrentToken
// address: 0x323764
// body: available
// range: 0x323764-0x323a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QXmlStreamWriter::writeCurrentToken(QXmlStreamReader const&) */

void __thiscall
QXmlStreamWriter::writeCurrentToken(QXmlStreamWriter *this,QXmlStreamReader *param_1)

{
  long lVar1;
  char cVar2;
  undefined4 uVar3;
  QString *pQVar4;
  long lVar5;
  long local_48;
  QString aQStack_40 [8];
  QString aQStack_38 [8];
  long local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  long local_20;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  uVar3 = QXmlStreamReader::tokenType(param_1);
  switch(uVar3) {
  case 0:
    break;
  default:
    local_20 = 2;
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,"QXmlStreamWriter: writeCurrentToken() with invalid state.");
    break;
  case 2:
    writeStartDocument(this);
    break;
  case 3:
    writeEndDocument(this);
    break;
  case 4:
    QXmlStreamReader::namespaceUri();
    QStringRef::toString();
                    /* try { // try from 0032380c to 0032381f has its CatchHandler @ 00323aa4 */
    QXmlStreamReader::name();
    QStringRef::toString();
                    /* try { // try from 0032382c to 0032382f has its CatchHandler @ 00323a8c */
    writeStartElement((QString *)this,aQStack_40);
    FUN_00198570(aQStack_38);
    FUN_00198570(aQStack_40);
    QXmlStreamReader::namespaceDeclarations();
    for (lVar5 = 0; (int)lVar5 < *(int *)(local_48 + 4); lVar5 = lVar5 + 1) {
      lVar1 = local_48 + *(long *)(local_48 + 0x10) + lVar5 * 0x28;
      local_30 = lVar1 + 0x10;
      local_28 = *(undefined4 *)(lVar1 + 0x18);
      uStack_24 = *(undefined4 *)(lVar1 + 0x1c);
                    /* try { // try from 0032388c to 0032388f has its CatchHandler @ 00323ae8 */
      QStringRef::toString();
      local_18 = *(undefined8 *)(lVar1 + 8);
      local_20 = lVar1;
                    /* try { // try from 003238a4 to 003238a7 has its CatchHandler @ 00323ad0 */
      QStringRef::toString();
                    /* try { // try from 003238b4 to 003238b7 has its CatchHandler @ 00323aac */
      writeNamespace(this,aQStack_40,aQStack_38);
      FUN_00198570(aQStack_38);
      FUN_00198570(aQStack_40);
    }
                    /* try { // try from 003238d8 to 003238db has its CatchHandler @ 00323ae8 */
    QXmlStreamReader::attributes();
                    /* try { // try from 003238e4 to 003238e7 has its CatchHandler @ 00323ad8 */
    writeAttributes(this,(QXmlStreamAttributes *)&local_20);
    FUN_00327be4((QXmlStreamAttributes *)&local_20);
    FUN_00327e9c(&local_48);
    break;
  case 5:
    writeEndElement(this);
    break;
  case 6:
    cVar2 = QXmlStreamReader::isCDATA(param_1);
    pQVar4 = (QString *)&local_30;
    if (cVar2 == '\0') {
      QXmlStreamReader::text();
      QStringRef::toString();
                    /* try { // try from 00323960 to 00323963 has its CatchHandler @ 00323af4 */
      writeCharacters(this,pQVar4);
    }
    else {
      QXmlStreamReader::text();
      QStringRef::toString();
                    /* try { // try from 00323940 to 00323943 has its CatchHandler @ 00323af0 */
      writeCDATA(this,pQVar4);
    }
    goto LAB_003239f8;
  case 7:
    QXmlStreamReader::text();
    QStringRef::toString();
                    /* try { // try from 00323990 to 00323993 has its CatchHandler @ 00323af8 */
    writeComment(this,(QString *)&local_30);
    goto LAB_003239f4;
  case 8:
    QXmlStreamReader::text();
    QStringRef::toString();
                    /* try { // try from 003239c0 to 003239c3 has its CatchHandler @ 00323b0c */
    writeDTD(this,(QString *)&local_30);
    goto LAB_003239f4;
  case 9:
    QXmlStreamReader::name();
    QStringRef::toString();
                    /* try { // try from 003239f0 to 003239f3 has its CatchHandler @ 00323b10 */
    writeEntityReference(this,(QString *)&local_30);
LAB_003239f4:
    pQVar4 = (QString *)&local_30;
LAB_003239f8:
    FUN_00198570(pQVar4);
    break;
  case 10:
    pQVar4 = aQStack_40;
    QXmlStreamReader::processingInstructionTarget();
    QStringRef::toString();
                    /* try { // try from 00323a2c to 00323a3f has its CatchHandler @ 00323b18 */
    QXmlStreamReader::processingInstructionData();
    QStringRef::toString();
                    /* try { // try from 00323a4c to 00323a4f has its CatchHandler @ 00323b14 */
    writeProcessingInstruction(this,pQVar4,aQStack_38);
    FUN_00198570(aQStack_38);
    goto LAB_003239f8;
  }
  return;
}

