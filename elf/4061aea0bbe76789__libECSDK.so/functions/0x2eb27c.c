// 功能：功能未能确认；可见对 Json::Value::asBool、Json::OurFeatures::all 的调用。
// rea decompile_all
// name: FUN_002eb27c
// address: 0x2eb27c
// body: available
// range: 0x2eb27c-0x2eb27f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_002eb27c(long param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  Value *pVVar3;
  Value *pVVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [12];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  pVVar4 = (Value *)(param_1 + 8);
  pVVar3 = (Value *)Json::Value::operator[](pVVar4,"collectComments");
  uVar1 = Json::Value::asBool(pVVar3);
  auVar6 = Json::OurFeatures::all();
  uStack_8 = auVar6._8_4_;
  uStack_10 = auVar6._0_4_;
  uStack_c = auVar6._4_4_;
  pVVar3 = (Value *)Json::Value::operator[](pVVar4,"allowComments");
  uVar2 = Json::Value::asBool(pVVar3);
  uStack_10 = CONCAT31(uStack_10._1_3_,uVar2);
  pVVar3 = (Value *)Json::Value::operator[](pVVar4,"strictRoot");
  uVar2 = Json::Value::asBool(pVVar3);
  uStack_10._0_2_ = CONCAT11(uVar2,uStack_10._0_1_);
  pVVar3 = (Value *)Json::Value::operator[](pVVar4,"allowDroppedNullPlaceholders");
  uVar2 = Json::Value::asBool(pVVar3);
  uStack_10._0_3_ = CONCAT12(uVar2,(undefined2)uStack_10);
  pVVar3 = (Value *)Json::Value::operator[](pVVar4,"allowNumericKeys");
  uVar2 = Json::Value::asBool(pVVar3);
  uStack_10 = CONCAT13(uVar2,(undefined3)uStack_10);
  pVVar3 = (Value *)Json::Value::operator[](pVVar4,"allowSingleQuotes");
  uVar2 = Json::Value::asBool(pVVar3);
  uStack_c = CONCAT31(uStack_c._1_3_,uVar2);
  pVVar3 = (Value *)Json::Value::operator[](pVVar4,"stackLimit");
  uStack_8 = Json::Value::asInt(pVVar3);
  pVVar3 = (Value *)Json::Value::operator[](pVVar4,"failIfExtra");
  uVar2 = Json::Value::asBool(pVVar3);
  uStack_c._0_2_ = CONCAT11(uVar2,(undefined1)uStack_c);
  pVVar3 = (Value *)Json::Value::operator[](pVVar4,"rejectDupKeys");
  uVar2 = Json::Value::asBool(pVVar3);
  uStack_c._0_3_ = CONCAT12(uVar2,(undefined2)uStack_c);
  pVVar4 = (Value *)Json::Value::operator[](pVVar4,"allowSpecialFloats");
  uVar2 = Json::Value::asBool(pVVar4);
  uStack_c = CONCAT13(uVar2,(undefined3)uStack_c);
  puVar5 = operator_new(0x128);
  *(undefined1 *)(puVar5 + 1) = uVar1;
  *puVar5 = &PTR__OurCharReader_004ae300;
  Json::OurReader::OurReader((OurReader *)(puVar5 + 2),(OurFeatures *)&uStack_10);
  return puVar5;
}

