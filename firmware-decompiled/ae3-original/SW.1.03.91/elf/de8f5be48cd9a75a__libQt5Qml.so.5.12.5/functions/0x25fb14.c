// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QString::append 的调用。
// rea decompile_all
// name: FUN_0025fb14
// address: 0x25fb14
// body: available
// range: 0x25fb14-0x25fd23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0025fb14(undefined8 param_1,Value *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  TypedArray *pTVar4;
  long lVar5;
  undefined8 uVar6;
  String *this;
  long *plVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  long *local_38;
  undefined *local_30;
  undefined8 *local_28;
  Value *local_20;
  int *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  plVar7 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar7 + 1;
  local_38 = plVar7;
  if ((param_2 == (Value *)0x0) ||
     (pTVar4 = QV4::Value::as<QV4::TypedArray>(param_2), pTVar4 == (TypedArray *)0x0)) {
    lVar9 = 0;
  }
  else {
    lVar9 = *(long *)pTVar4;
  }
  *plVar7 = lVar9;
  lVar5 = FUN_00262ab8(&local_38);
  if ((lVar5 == 0) || (*(long *)(*(long *)(lVar9 + 0x18) + 0x18) == 0)) {
    uVar6 = QV4::ExecutionEngine::throwTypeError(local_10);
  }
  else {
    iVar3 = FUN_00262a80(plVar7);
    local_30 = &DAT_0038f940;
    local_28 = &QArrayData::shared_null;
    FUN_00223574(&local_20,&local_10);
    puVar10 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar10 + 1;
    *puVar10 = 0;
    for (iVar8 = 0; iVar8 != iVar3; iVar8 = iVar8 + 1) {
      if (*(long *)(*(long *)(*plVar7 + 0x18) + 0x18) == 0) {
        uVar6 = QV4::ExecutionEngine::throwTypeError(local_10);
        goto LAB_0025fc38;
      }
      if (iVar8 != 0) {
        QString::append((QString *)&local_28);
      }
      uVar6 = FUN_0022361c(plVar7,iVar8,0,0);
      *(undefined8 *)local_20 = uVar6;
      uVar6 = QV4::Runtime::method_callElement
                        (local_10,local_20,(Value *)(*(long *)(local_10 + 0x420) + 0x100),
                         (Value *)0x0,0);
      *(undefined8 *)local_20 = uVar6;
      this = (String *)FUN_0021e0e8(local_20,local_10);
      *puVar10 = this;
      if (local_10[0x10] != (ExecutionEngine)0x0) {
        uVar6 = 0;
        goto LAB_0025fc38;
      }
      if (3 < *(uint *)(this + 0x18)) {
        QV4::Heap::String::simplifyString(this);
      }
      local_18 = *(int **)(this + 8);
      if ((*local_18 != 0) && (*local_18 != -1)) {
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_18,0x10);
          if (bVar2) {
            *local_18 = *local_18 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
      QString::append((QString *)&local_28);
      FUN_001be5ec(&local_18);
    }
    uVar6 = QV4::ExecutionEngine::newString(local_10,(QString *)&local_28);
LAB_0025fc38:
    FUN_001be5ec((QString *)&local_28);
    FUN_001be5ec(&local_30);
  }
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar6;
}

