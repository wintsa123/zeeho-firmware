// 功能：QMetaObjectBuilder：添加 Property。
// rea decompile_all
// name: QMetaObjectBuilder::addProperty
// address: 0x2dc6f4
// body: available
// range: 0x2dc6f4-0x2dc923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaObjectBuilder::addProperty(QMetaProperty const&) */

undefined1  [16] __thiscall
QMetaObjectBuilder::addProperty(QMetaObjectBuilder *this,QMetaProperty *param_1)

{
  long lVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  undefined1 auVar6 [16];
  undefined8 local_30;
  int local_28;
  undefined4 uStack_24;
  QByteArray local_20 [16];
  QByteArray local_10 [16];
  
  pcVar5 = (char *)QMetaProperty::name(param_1);
  QByteArray::QByteArray(local_20,pcVar5,-1);
                    /* try { // try from 002dc730 to 002dc747 has its CatchHandler @ 002dc940 */
  pcVar5 = (char *)QMetaProperty::typeName(param_1);
  QByteArray::QByteArray(local_10,pcVar5,-1);
                    /* try { // try from 002dc758 to 002dc75b has its CatchHandler @ 002dc924 */
  auVar6 = addProperty(this,local_20,local_10,-1);
  local_30 = auVar6._0_8_;
  local_28 = auVar6._8_4_;
  uStack_24 = auVar6._12_4_;
  FUN_00198484(local_10);
  FUN_00198484(local_20);
  bVar2 = (bool)QMetaProperty::isReadable(param_1);
  QMetaPropertyBuilder::setReadable((QMetaPropertyBuilder *)&local_30,bVar2);
  bVar2 = (bool)QMetaProperty::isWritable(param_1);
  QMetaPropertyBuilder::setWritable((QMetaPropertyBuilder *)&local_30,bVar2);
  bVar2 = (bool)QMetaProperty::isResettable(param_1);
  QMetaPropertyBuilder::setResettable((QMetaPropertyBuilder *)&local_30,bVar2);
  bVar2 = (bool)QMetaProperty::isDesignable(param_1,(QObject *)0x0);
  QMetaPropertyBuilder::setDesignable((QMetaPropertyBuilder *)&local_30,bVar2);
  bVar2 = (bool)QMetaProperty::isScriptable(param_1,(QObject *)0x0);
  QMetaPropertyBuilder::setScriptable((QMetaPropertyBuilder *)&local_30,bVar2);
  bVar2 = (bool)QMetaProperty::isStored(param_1,(QObject *)0x0);
  QMetaPropertyBuilder::setStored((QMetaPropertyBuilder *)&local_30,bVar2);
  bVar2 = (bool)QMetaProperty::isEditable(param_1,(QObject *)0x0);
  QMetaPropertyBuilder::setEditable((QMetaPropertyBuilder *)&local_30,bVar2);
  bVar2 = (bool)QMetaProperty::isUser(param_1,(QObject *)0x0);
  QMetaPropertyBuilder::setUser((QMetaPropertyBuilder *)&local_30,bVar2);
  bVar2 = (bool)QMetaProperty::hasStdCppSet(param_1);
  QMetaPropertyBuilder::setStdCppSet((QMetaPropertyBuilder *)&local_30,bVar2);
  bVar2 = (bool)QMetaProperty::isEnumType(param_1);
  QMetaPropertyBuilder::setEnumOrFlag((QMetaPropertyBuilder *)&local_30,bVar2);
  bVar2 = (bool)QMetaProperty::isConstant(param_1);
  QMetaPropertyBuilder::setConstant((QMetaPropertyBuilder *)&local_30,bVar2);
  bVar2 = (bool)QMetaProperty::isFinal(param_1);
  QMetaPropertyBuilder::setFinal((QMetaPropertyBuilder *)&local_30,bVar2);
  iVar4 = QMetaProperty::revision(param_1);
  QMetaPropertyBuilder::setRevision((QMetaPropertyBuilder *)&local_30,iVar4);
  cVar3 = QMetaProperty::hasNotifySignal(param_1);
  if (cVar3 != '\0') {
    local_20 = (QByteArray  [16])QMetaProperty::notifySignal(param_1);
    QMetaMethod::methodSignature();
                    /* try { // try from 002dc8bc to 002dc8bf has its CatchHandler @ 002dc948 */
    iVar4 = indexOfMethod(this,local_10);
    FUN_00198484(local_10);
    if (iVar4 == -1) {
      local_10 = (QByteArray  [16])addMethod(this,(QMetaMethod *)local_20);
      iVar4 = QMetaMethodBuilder::index((QMetaMethodBuilder *)local_10);
    }
    lVar1 = *(long *)(*(long *)(this + 8) + 0x48) + (long)local_28 * 0x20;
    *(uint *)(lVar1 + 0x10) = *(uint *)(lVar1 + 0x10) | 0x400000;
    *(int *)(lVar1 + 0x14) = iVar4;
  }
  auVar6._8_4_ = local_28;
  auVar6._0_8_ = local_30;
  auVar6._12_4_ = uStack_24;
  return auVar6;
}

