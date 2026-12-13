// 功能：调用 QQuickTableViewAttached::viewChanged 处理状态变化。
// rea decompile_all
// name: FUN_00364e98
// address: 0x364e98
// body: available
// range: 0x364e98-0x365007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00364e98(QQuickTableViewAttached *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  int *piVar6;
  undefined1 auStack_8 [8];
  
  if (param_2 == 0) {
    if (param_3 == 1) {
      QQuickTableViewAttached::pooled(param_1);
      return;
    }
    if (param_3 == 2) {
      QQuickTableViewAttached::reused(param_1);
      return;
    }
    if (param_3 == 0) {
      QQuickTableViewAttached::viewChanged(param_1);
      return;
    }
    return;
  }
  if (param_2 != 10) {
    if (param_2 == 0xb) {
      piVar6 = (int *)*param_4;
      if (param_3 != 0) {
        *piVar6 = -1;
        return;
      }
      if (DAT_00450f78 == 0) {
        QMetaObject::normalizedType("QQuickTableView *");
        iVar2 = QMetaType::registerNormalizedType
                          (auStack_8,&DAT_002d1e18,&LAB_002d1e1c,8,0x10c,
                           &QQuickTableView::staticMetaObject);
        FUN_0021778c(auStack_8);
        DAT_00450f78 = iVar2;
      }
      *piVar6 = DAT_00450f78;
      return;
    }
    if (param_2 != 1) {
      return;
    }
    if (param_3 == 0) {
      param_4 = (undefined8 *)*param_4;
      uVar5 = FUN_002375c8(param_1 + 0x10);
      *param_4 = uVar5;
      return;
    }
    return;
  }
  puVar1 = (undefined8 *)param_4[1];
  pcVar4 = (code *)*puVar1;
  if (pcVar4 == QQuickTableViewAttached::viewChanged) {
    if (puVar1[1] == 0) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
  }
  else if (pcVar4 == QQuickTableViewAttached::pooled) {
    if (puVar1[1] != 0) {
      return;
    }
    uVar3 = 1;
    goto LAB_00364f30;
  }
  if (pcVar4 != QQuickTableViewAttached::reused) {
    return;
  }
  if (puVar1[1] != 0) {
    return;
  }
  uVar3 = 2;
LAB_00364f30:
  *(undefined4 *)*param_4 = uVar3;
  return;
}

