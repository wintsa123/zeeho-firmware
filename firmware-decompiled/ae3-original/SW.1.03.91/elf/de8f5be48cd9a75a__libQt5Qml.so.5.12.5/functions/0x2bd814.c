// 功能：QQmlVMEMetaObject：写入 VarProperty。
// rea decompile_all
// name: QQmlVMEMetaObject::writeVarProperty
// address: 0x2bd814
// body: available
// range: 0x2bd814-0x2bd92f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlVMEMetaObject::writeVarProperty(int, QV4::Value const&) */

void __thiscall
QQmlVMEMetaObject::writeVarProperty(QQmlVMEMetaObject *this,int param_1,Value *param_2)

{
  long *plVar1;
  long lVar2;
  QObjectWrapper *pQVar3;
  undefined8 *local_8;
  
  plVar1 = (long *)propertyAndMethodStorageAsMemberData(this);
  if (plVar1 == (long *)0x0) {
    return;
  }
  lVar2 = FUN_0024cac8(*plVar1 + 0x10 + (long)param_1 * 8);
  if (lVar2 != 0) {
    FUN_0024c504();
  }
  local_8 = (undefined8 *)getQObjectGuardForProperty(this,param_1);
  lVar2 = FUN_0024cac8(param_2);
  if (lVar2 == 0) {
    pQVar3 = QV4::Value::as<QV4::QObjectWrapper>(param_2);
    if ((pQVar3 != (QObjectWrapper *)0x0) &&
       (lVar2 = FUN_002427c4(*(long *)pQVar3 + 0x18), lVar2 != 0)) {
      if (local_8 == (undefined8 *)0x0) {
        local_8 = operator_new(0x30);
        *local_8 = &PTR_FUN_003e79d0;
        local_8[1] = 0;
        *(undefined4 *)(local_8 + 5) = 0xffffffff;
        local_8[2] = 0;
        local_8[3] = 0;
        local_8[4] = 0;
        FUN_002bedd0(this + 0x90);
      }
      goto LAB_002bd87c;
    }
  }
  else {
    FUN_0024c4a8();
  }
  lVar2 = 0;
LAB_002bd87c:
  if (local_8 != (undefined8 *)0x0) {
    local_8[4] = this;
    *(int *)(local_8 + 5) = param_1;
    FUN_002bec2c(local_8,lVar2);
  }
  *(undefined8 *)(*plVar1 + (ulong)(uint)param_1 * 8 + 0x10) = *(undefined8 *)param_2;
  activate(this,*(QObject **)(this + 0x38),param_1 + *(int *)(*(long *)(this + 0x40) + 0x1c),
           (void **)0x0);
  return;
}

