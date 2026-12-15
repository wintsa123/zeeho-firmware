// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、mapFromGlobal 的调用。
// rea decompile_all
// name: QQuickItem::mapFromGlobal
// address: 0x2b7b64
// body: available
// range: 0x2b7b64-0x2b7ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItem::mapFromGlobal(QQmlV4Function*) const */

void QQuickItem::mapFromGlobal(QQmlV4Function *param_1)

{
  Object *pOVar1;
  long *in_x1;
  QVariant *pQVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulong *local_50;
  ulong *local_48;
  QVariant *local_40;
  undefined8 uStack_38;
  QVariant aQStack_30 [16];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10 [2];
  
  pQVar2 = (QVariant *)in_x1[2];
  if ((int)*(undefined8 *)(*in_x1 + 0x28) != 2) {
    QV4::ExecutionEngine::throwTypeError();
    return;
  }
  local_10[0] = *(undefined8 *)(*in_x1 + 0x30);
  uStack_38 = *(undefined8 *)(pQVar2 + 8);
  local_40 = pQVar2;
  FUN_0024cd58(&local_50,&local_40,(QPointF *)local_10);
  if ((int)*(undefined8 *)(*in_x1 + 0x28) < 2) {
    local_10[0] = 0;
  }
  else {
    local_10[0] = *(undefined8 *)(*in_x1 + 0x38);
  }
  FUN_0024cd58(&local_48,&local_40,(QPointF *)local_10);
  if ((*local_50 >> 0x2f < 7) || (*local_48 >> 0x2f < 7)) {
    QV4::ExecutionEngine::throwTypeError();
  }
  else {
    uVar4 = FUN_0024cd04();
    uStack_18 = FUN_0024cd04(local_48);
    local_20 = uVar4;
    local_10[0] = mapFromGlobal((QPointF *)param_1);
    QVariant::QVariant(aQStack_30,(QPointF *)local_10);
    local_10[0] = QV4::ExecutionEngine::fromVariant(pQVar2);
    puVar3 = *(undefined8 **)(local_40 + 8);
    *(undefined8 **)(local_40 + 8) = puVar3 + 1;
    pOVar1 = QV4::Value::as<QV4::Object>((Value *)local_10);
    if (pOVar1 == (Object *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)pOVar1;
    }
    *puVar3 = uVar4;
    *(undefined8 *)in_x1[1] = uVar4;
    QVariant::~QVariant(aQStack_30);
  }
  *(undefined8 *)(local_40 + 8) = uStack_38;
  return;
}

