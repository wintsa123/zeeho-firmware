// 功能：SingletonInstanceInfo：设置 ScriptApi。
// rea decompile_all
// name: QQmlType::SingletonInstanceInfo::setScriptApi
// address: 0x2d8588
// body: available
// range: 0x2d8588-0x2d866b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlType::SingletonInstanceInfo::setScriptApi(QQmlEngine*, QJSValue const&) */

void __thiscall
QQmlType::SingletonInstanceInfo::setScriptApi
          (SingletonInstanceInfo *this,QQmlEngine *param_1,QJSValue *param_2)

{
  SingletonInstanceInfo *pSVar1;
  char cVar2;
  long *plVar3;
  QHashData *this_00;
  long *plVar4;
  QQmlEngine *local_18 [2];
  undefined4 local_4;
  
  pSVar1 = this + 0x28;
  local_18[0] = param_1;
  FUN_002dfd60(pSVar1);
  plVar3 = (long *)FUN_002dff44(pSVar1,local_18,&local_4);
  this_00 = (QHashData *)*plVar3;
  if (this_00 == *(QHashData **)(this + 0x28)) {
    cVar2 = QHashData::willGrow(this_00);
    if (cVar2 != '\0') {
      plVar3 = (long *)FUN_002dfef4(pSVar1,local_18,local_4);
    }
    plVar4 = (long *)QHashData::allocateNode((int)*(undefined8 *)(this + 0x28));
    if (plVar4 != (long *)0x0) {
      *plVar4 = *plVar3;
      *(undefined4 *)(plVar4 + 1) = local_4;
      plVar4[2] = (long)local_18[0];
      QJSValue::QJSValue((QJSValue *)(plVar4 + 3),param_2);
    }
    *plVar3 = (long)plVar4;
    *(int *)(*(long *)(this + 0x28) + 0x14) = *(int *)(*(long *)(this + 0x28) + 0x14) + 1;
  }
  else {
    QJSValue::operator=((QJSValue *)(this_00 + 0x18),param_2);
  }
  return;
}

