// 功能：构造 QXmlStreamReader 对象。
// rea decompile_all
// name: QXmlStreamReader::QXmlStreamReader
// address: 0x323550
// body: available
// range: 0x323550-0x3235d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QXmlStreamReader::QXmlStreamReader(QString const&) */

void __thiscall QXmlStreamReader::QXmlStreamReader(QXmlStreamReader *this,QString *param_1)

{
  void *pvVar1;
  QString *pQVar2;
  undefined8 uVar3;
  undefined8 local_8;
  
  pvVar1 = operator_new(0x278);
                    /* try { // try from 00323578 to 0032357b has its CatchHandler @ 003235d8 */
  FUN_003230b8(pvVar1,this);
  pQVar2 = *(QString **)((long)pvVar1 + 0xb0);
  *(void **)this = pvVar1;
                    /* try { // try from 00323590 to 003235b7 has its CatchHandler @ 003235ec */
  QTextCodec::fromUnicode(pQVar2);
  uVar3 = *(undefined8 *)((long)pvVar1 + 0x48);
  *(undefined8 *)((long)pvVar1 + 0x48) = local_8;
  local_8 = uVar3;
  FUN_00198484(&local_8);
  uVar3 = QTextCodec::makeDecoder(*(QTextCodec **)((long)pvVar1 + 0xb0),0);
  *(undefined8 *)((long)pvVar1 + 0xb8) = uVar3;
  *(byte *)((long)pvVar1 + 0x229) = *(byte *)((long)pvVar1 + 0x229) | 8;
  return;
}

