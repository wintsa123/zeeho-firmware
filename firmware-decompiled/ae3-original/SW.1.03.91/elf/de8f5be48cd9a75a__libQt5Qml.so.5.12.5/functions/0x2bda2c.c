// 功能：QQmlVMEMetaObject：读取 PropertyAsList。
// rea decompile_all
// name: QQmlVMEMetaObject::readPropertyAsList
// address: 0x2bda2c
// body: available
// range: 0x2bda2c-0x2bdb57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlVMEMetaObject::readPropertyAsList(int) const */

undefined8 __thiscall QQmlVMEMetaObject::readPropertyAsList(QQmlVMEMetaObject *this,int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *local_18;
  QVariant aQStack_10 [16];
  
  plVar4 = (long *)propertyAndMethodStorageAsMemberData(this);
  if (plVar4 == (long *)0x0) {
    return 0;
  }
  lVar9 = *(long *)(this + 0x60);
  lVar5 = *plVar4;
  puVar7 = *(undefined8 **)(lVar9 + 8);
  *(undefined8 **)(lVar9 + 8) = puVar7 + 1;
  puVar6 = (undefined8 *)FUN_0024cac8(lVar5 + 0x10 + (long)param_1 * 8);
  if (puVar6 == (undefined8 *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *puVar6;
  }
  *puVar7 = uVar8;
  cVar1 = FUN_001c05cc(puVar7);
  if (cVar1 != '\0') {
    iVar2 = ::QVariant::userType();
    iVar3 = FUN_00242998();
    if (iVar2 == iVar3) goto LAB_002bdb20;
  }
  local_18 = &QListData::shared_null;
  iVar2 = FUN_00242998();
  ::QVariant::QVariant(aQStack_10,iVar2,&local_18,0);
  FUN_0025a410(&local_18);
  local_18 = (undefined8 *)
             QV4::ExecutionEngine::newVariantObject(*(ExecutionEngine **)(this + 0x60),aQStack_10);
  puVar6 = (undefined8 *)FUN_002becb8(&local_18);
  uVar8 = 0;
  if (puVar6 != (undefined8 *)0x0) {
    uVar8 = *puVar6;
  }
  *puVar7 = uVar8;
  *(undefined8 *)(*plVar4 + (ulong)(uint)param_1 * 8 + 0x10) = uVar8;
  ::QVariant::~QVariant(aQStack_10);
LAB_002bdb20:
  uVar8 = ::QVariant::data();
  *(undefined8 **)(lVar9 + 8) = puVar7;
  return uVar8;
}

