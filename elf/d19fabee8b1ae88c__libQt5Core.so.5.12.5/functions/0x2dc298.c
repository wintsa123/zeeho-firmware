// 功能：QMetaObjectBuilder：添加 Method。
// rea decompile_all
// name: QMetaObjectBuilder::addMethod
// address: 0x2dc298
// body: available
// range: 0x2dc298-0x2dc41b inclusive
// range: 0x2dc454-0x2dc4ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaObjectBuilder::addMethod(QMetaMethod const&) */

undefined1  [16] __thiscall
QMetaObjectBuilder::addMethod(QMetaObjectBuilder *this,QMetaMethod *param_1)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  QByteArray aQStack_18 [8];
  undefined1 local_10 [12];
  undefined4 uStack_4;
  
  local_10._0_8_ = 0;
  local_10._8_4_ = 0;
  iVar2 = QMetaMethod::methodType(param_1);
  if (iVar2 == 0) {
    QMetaMethod::methodSignature();
                    /* try { // try from 002dc2dc to 002dc2df has its CatchHandler @ 002dc41c */
    local_10 = addMethod(this,aQStack_18);
  }
  else {
    iVar2 = QMetaMethod::methodType(param_1);
    if (iVar2 == 1) {
      QMetaMethod::methodSignature();
                    /* try { // try from 002dc348 to 002dc34b has its CatchHandler @ 002dc430 */
      local_10 = addSignal(this,aQStack_18);
    }
    else {
      iVar2 = QMetaMethod::methodType(param_1);
      if (iVar2 == 2) {
        QMetaMethod::methodSignature();
                    /* try { // try from 002dc380 to 002dc383 has its CatchHandler @ 002dc434 */
        local_10 = addSlot(this,aQStack_18);
      }
      else {
        iVar2 = QMetaMethod::methodType(param_1);
        if (iVar2 != 3) goto LAB_002dc2f8;
        QMetaMethod::methodSignature();
                    /* try { // try from 002dc3b8 to 002dc3bb has its CatchHandler @ 002dc438 */
        local_10 = addConstructor(this,aQStack_18);
      }
    }
  }
  FUN_00198484(aQStack_18);
LAB_002dc2f8:
  pcVar4 = (char *)QMetaMethod::typeName(param_1);
  QByteArray::QByteArray(aQStack_18,pcVar4,-1);
                    /* try { // try from 002dc31c to 002dc31f has its CatchHandler @ 002dc43c */
  QMetaMethodBuilder::setReturnType((QMetaMethodBuilder *)local_10,aQStack_18);
  FUN_00198484(aQStack_18);
  QMetaMethod::parameterNames();
                    /* try { // try from 002dc3e8 to 002dc3eb has its CatchHandler @ 002dc440 */
  QMetaMethodBuilder::setParameterNames((QMetaMethodBuilder *)local_10,(QList *)aQStack_18);
  FUN_00219bb8(aQStack_18);
  pcVar4 = (char *)QMetaMethod::tag(param_1);
  QByteArray::QByteArray(aQStack_18,pcVar4,-1);
                    /* try { // try from 002dc414 to 002dc417 has its CatchHandler @ 002dc450 */
  QMetaMethodBuilder::setTag((QMetaMethodBuilder *)local_10,aQStack_18);
  FUN_00198484(aQStack_18);
  uVar3 = QMetaMethod::access(param_1);
  QMetaMethodBuilder::setAccess((QMetaMethodBuilder *)local_10,uVar3);
  iVar2 = QMetaMethod::attributes(param_1);
  QMetaMethodBuilder::setAttributes((QMetaMethodBuilder *)local_10,iVar2);
  iVar2 = QMetaMethod::revision(param_1);
  QMetaMethodBuilder::setRevision((QMetaMethodBuilder *)local_10,iVar2);
  auVar1._12_4_ = uStack_4;
  auVar1._0_12_ = local_10;
  return auVar1;
}

