// 功能：功能未能确认；可见对 Value::asBool、OurFeatures::all 的调用。
// rea decompile_all
// name: Json::CharReaderBuilder::newCharReader
// address: 0x17ff28
// body: available
// range: 0x17ff28-0x18006f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::CharReaderBuilder::newCharReader() const */

undefined8 * __thiscall Json::CharReaderBuilder::newCharReader(CharReaderBuilder *this)

{
  undefined1 uVar1;
  undefined1 uVar2;
  Value *pVVar3;
  Value *pVVar4;
  undefined8 *puVar5;
  OurFeatures local_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  ulong local_8;
  
  pVVar4 = (Value *)(this + 8);
  pVVar3 = (Value *)Value::operator[](pVVar4,"collectComments");
  uVar1 = Value::asBool(pVVar3);
  _local_10 = OurFeatures::all();
  pVVar3 = (Value *)Value::operator[](pVVar4,"allowComments");
  uVar2 = Value::asBool(pVVar3);
  _local_10 = CONCAT71(_uStack_f,uVar2);
  pVVar3 = (Value *)Value::operator[](pVVar4,"strictRoot");
  uVar2 = Value::asBool(pVVar3);
  _local_10 = CONCAT11(uVar2,local_10);
  pVVar3 = (Value *)Value::operator[](pVVar4,"allowDroppedNullPlaceholders");
  uVar2 = Value::asBool(pVVar3);
  _local_10 = CONCAT12(uVar2,_local_10);
  pVVar3 = (Value *)Value::operator[](pVVar4,"allowNumericKeys");
  uVar2 = Value::asBool(pVVar3);
  _local_10 = CONCAT13(uVar2,_local_10);
  pVVar3 = (Value *)Value::operator[](pVVar4,"allowSingleQuotes");
  uVar2 = Value::asBool(pVVar3);
  _local_10 = CONCAT14(uVar2,_local_10);
  pVVar3 = (Value *)Value::operator[](pVVar4,"stackLimit");
  local_8 = Value::asUInt(pVVar3);
  local_8 = local_8 & 0xffffffff;
  pVVar3 = (Value *)Value::operator[](pVVar4,"failIfExtra");
  uVar2 = Value::asBool(pVVar3);
  _local_10 = CONCAT15(uVar2,_local_10);
  pVVar3 = (Value *)Value::operator[](pVVar4,"rejectDupKeys");
  uVar2 = Value::asBool(pVVar3);
  _local_10 = CONCAT16(uVar2,_local_10);
  pVVar4 = (Value *)Value::operator[](pVVar4,"allowSpecialFloats");
  uVar2 = Value::asBool(pVVar4);
  _local_10 = CONCAT17(uVar2,_local_10);
  puVar5 = operator_new(0x138);
  *(undefined1 *)(puVar5 + 1) = uVar1;
  *puVar5 = &PTR__OurCharReader_001cf338;
                    /* try { // try from 0018005c to 0018005f has its CatchHandler @ 00180070 */
  OurReader::OurReader((OurReader *)(puVar5 + 2),&local_10);
  return puVar5;
}

