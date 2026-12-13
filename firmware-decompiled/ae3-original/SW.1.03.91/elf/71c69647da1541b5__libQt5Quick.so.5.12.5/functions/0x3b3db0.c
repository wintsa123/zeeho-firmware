// 功能：功能未能确认；可见对 QQuickItemPrivate::refFromEffectItem、QQuickItem::window 的调用。
// rea decompile_all
// name: QQuickDesignerSupport::refFromEffectItem
// address: 0x3b3db0
// body: available
// range: 0x3b3db0-0x3b3f73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QQuickDesignerSupport::refFromEffectItem(QQuickItem*, bool) */

void QQuickDesignerSupport::refFromEffectItem(QQuickItem *param_1,bool param_2)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  bool in_w2;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 in_d1;
  QQuickItem *local_38 [2];
  long *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  
  local_38[0] = (QQuickItem *)(ulong)param_2;
  if (local_38[0] != (QQuickItem *)0x0) {
    QQuickItemPrivate::refFromEffectItem(*(QQuickItemPrivate **)(local_38[0] + 8),in_w2);
    lVar4 = QQuickItem::window(local_38[0]);
    QQuickWindowPrivate::updateDirtyNode(*(QQuickItem **)(lVar4 + 8));
    plVar5 = (long *)FUN_003b424c(param_1,local_38,0);
    if (*plVar5 == *(long *)param_1) {
      lVar4 = QQuickItem::window(local_38[0]);
      lVar6 = *(long *)(*(long *)(lVar4 + 8) + 0x200);
      lVar4 = *(long *)(lVar6 + 0x10);
      if ((lVar4 == 0) || (*(int *)(lVar4 + 4) == 0)) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1000,0x3b3f74);
        (*pcVar8)();
      }
      local_28 = (long *)(**(code **)(**(long **)(lVar6 + 0x18) + 0x98))();
      uVar9 = QQuickItem::size(local_38[0]);
      (**(code **)(*local_28 + 0xd0))(local_28,1);
      uVar1 = *(ulong *)(*(long *)(local_38[0] + 8) + 0x70) & 0xfffffffffffffffc;
      if (uVar1 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(undefined8 *)(uVar1 + 0x90);
      }
      (**(code **)(*local_28 + 0xa8))(local_28,uVar7);
      local_20 = 0;
      uStack_18 = 0;
      local_10 = uVar9;
      (**(code **)(*local_28 + 0xb0))(local_28,&local_20);
      plVar5 = local_28;
      pcVar8 = *(code **)(*local_28 + 0xb8);
      uVar2 = FUN_00248730(uVar9);
      uVar3 = FUN_00248730(in_d1);
      local_20 = CONCAT44(uVar3,uVar2);
      (*pcVar8)(plVar5,&local_20);
      (**(code **)(*local_28 + 0xd8))(local_28,1);
      (**(code **)(*local_28 + 0xe0))(local_28,0x1908);
      (**(code **)(*local_28 + 0xe8))(local_28,0);
      FUN_003b4288(param_1,local_38,&local_28);
    }
  }
  return;
}

