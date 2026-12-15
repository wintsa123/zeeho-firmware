// 功能：QMetaObjectBuilder：添加 Constructor。
// rea decompile_all
// name: QMetaObjectBuilder::addConstructor
// address: 0x2dc4ac
// body: available
// range: 0x2dc4ac-0x2dc563 inclusive
// range: 0x2dc590-0x2dc5d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaObjectBuilder::addConstructor(QMetaMethod const&) */

undefined1  [16] __thiscall
QMetaObjectBuilder::addConstructor(QMetaObjectBuilder *this,QMetaMethod *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined1 auVar4 [16];
  QByteArray aQStack_18 [8];
  QMetaMethodBuilder local_10 [16];
  
  QMetaMethod::methodSignature();
                    /* try { // try from 002dc4dc to 002dc4df has its CatchHandler @ 002dc564 */
  local_10 = (QMetaMethodBuilder  [16])addConstructor(this,aQStack_18);
  FUN_00198484(aQStack_18);
  pcVar3 = (char *)QMetaMethod::typeName(param_1);
  QByteArray::QByteArray(aQStack_18,pcVar3,-1);
                    /* try { // try from 002dc510 to 002dc513 has its CatchHandler @ 002dc578 */
  QMetaMethodBuilder::setReturnType(local_10,aQStack_18);
  FUN_00198484(aQStack_18);
  QMetaMethod::parameterNames();
                    /* try { // try from 002dc530 to 002dc533 has its CatchHandler @ 002dc57c */
  QMetaMethodBuilder::setParameterNames(local_10,(QList *)aQStack_18);
  FUN_00219bb8(aQStack_18);
  pcVar3 = (char *)QMetaMethod::tag(param_1);
  QByteArray::QByteArray(aQStack_18,pcVar3,-1);
                    /* try { // try from 002dc55c to 002dc55f has its CatchHandler @ 002dc58c */
  QMetaMethodBuilder::setTag(local_10,aQStack_18);
  FUN_00198484(aQStack_18);
  uVar1 = QMetaMethod::access(param_1);
  QMetaMethodBuilder::setAccess(local_10,uVar1);
  iVar2 = QMetaMethod::attributes(param_1);
  QMetaMethodBuilder::setAttributes(local_10,iVar2);
  auVar4[0] = local_10[0];
  auVar4[1] = local_10[1];
  auVar4[2] = local_10[2];
  auVar4[3] = local_10[3];
  auVar4[4] = local_10[4];
  auVar4[5] = local_10[5];
  auVar4[6] = local_10[6];
  auVar4[7] = local_10[7];
  auVar4[8] = local_10[8];
  auVar4[9] = local_10[9];
  auVar4[10] = local_10[10];
  auVar4[0xb] = local_10[0xb];
  auVar4[0xc] = local_10[0xc];
  auVar4[0xd] = local_10[0xd];
  auVar4[0xe] = local_10[0xe];
  auVar4[0xf] = local_10[0xf];
  return auVar4;
}

