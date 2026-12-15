// 功能：QQuickFlickable：设置 Rebound。
// rea decompile_all
// name: QQuickFlickable::setRebound
// address: 0x3251c8
// body: available
// range: 0x3251c8-0x3252e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickFlickable::setRebound(QQuickTransition*) */

void __thiscall QQuickFlickable::setRebound(QQuickFlickable *this,QQuickTransition *param_1)

{
  QQuickTransitionManager *pQVar1;
  long lVar2;
  undefined8 local_8;
  
  lVar2 = *(long *)(this + 8);
  if (param_1 != (QQuickTransition *)0x0) {
    if (*(long *)(lVar2 + 400) == 0) {
      local_8 = QString::fromLatin1_helper("x",1);
      pQVar1 = operator_new(0x40);
      QQuickTransitionManager::QQuickTransitionManager(pQVar1);
      *(undefined ***)pQVar1 = &PTR_FUN_00423120;
      *(QQuickFlickable **)(pQVar1 + 0x20) = this;
      *(undefined8 *)(pQVar1 + 0x28) = 0;
      *(undefined8 **)(pQVar1 + 0x18) = &QListData::shared_null;
      *(undefined8 *)(pQVar1 + 0x30) = local_8;
      FUN_0021a4f0();
      pQVar1[0x38] = (QQuickTransitionManager)0x0;
      *(QQuickTransitionManager **)(lVar2 + 400) = pQVar1;
      FUN_0021a56c(&local_8);
    }
    if (*(long *)(lVar2 + 0x2a0) == 0) {
      local_8 = QString::fromLatin1_helper("y",1);
      pQVar1 = operator_new(0x40);
      QQuickTransitionManager::QQuickTransitionManager(pQVar1);
      *(undefined ***)pQVar1 = &PTR_FUN_00423120;
      *(QQuickFlickable **)(pQVar1 + 0x20) = this;
      *(undefined8 *)(pQVar1 + 0x28) = 0;
      *(undefined8 **)(pQVar1 + 0x18) = &QListData::shared_null;
      *(undefined8 *)(pQVar1 + 0x30) = local_8;
      FUN_0021a4f0();
      pQVar1[0x38] = (QQuickTransitionManager)0x0;
      *(QQuickTransitionManager **)(lVar2 + 0x2a0) = pQVar1;
      FUN_0021a56c(&local_8);
    }
  }
  if (*(QQuickTransition **)(lVar2 + 0x538) != param_1) {
    *(QQuickTransition **)(lVar2 + 0x538) = param_1;
    reboundChanged(this);
  }
  return;
}

