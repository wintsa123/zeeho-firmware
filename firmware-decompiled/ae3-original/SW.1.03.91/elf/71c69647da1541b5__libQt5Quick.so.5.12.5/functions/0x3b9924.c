// 功能：功能未能确认；可见对 QQuickItem::clip、QRect::contains 的调用。
// rea decompile_all
// name: FUN_003b9924
// address: 0x3b9924
// body: available
// range: 0x3b9924-0x3b9a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_003b9924(long *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  QQuickItem *this;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  undefined1 auVar8 [16];
  long local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined1 local_10 [16];
  
  this = (QQuickItem *)FUN_003ba11c();
  cVar1 = QQuickItem::clip(this);
  if (cVar1 != '\0') {
    local_10 = (**(code **)(*param_1 + 0x70))(param_1);
    local_18 = param_2;
    uStack_14 = param_3;
    cVar1 = QRect::contains((QPoint *)local_10,SUB81(&local_18,0));
    if (cVar1 == '\0') {
      return (long *)0x0;
    }
  }
  uVar3 = FUN_003ba11c(param_1);
  FUN_003b98ec(&local_20,uVar3,1);
  iVar6 = (*(int *)(local_20 + 0xc) - *(int *)(local_20 + 8)) + -1;
  lVar7 = (long)iVar6;
  do {
    if (iVar6 < 0) {
      plVar5 = (long *)0x0;
LAB_003b9a78:
      FUN_002be904(&local_20);
      return plVar5;
    }
    plVar4 = (long *)QAccessible::queryAccessibleInterface
                               (*(QObject **)
                                 (local_20 + (*(int *)(local_20 + 8) + lVar7) * 8 + 0x10));
    plVar5 = (long *)(**(code **)(*plVar4 + 0x38))(plVar4,param_2,param_3);
    if (plVar5 != (long *)0x0) goto LAB_003b9a78;
    uVar2 = (**(code **)(*plVar4 + 0x80))(plVar4);
    if ((uVar2 >> 0x11 & 1) == 0) {
      auVar8 = (**(code **)(*plVar4 + 0x70))(plVar4);
      local_18 = param_2;
      uStack_14 = param_3;
      local_10 = auVar8;
      cVar1 = QRect::contains((QPoint *)local_10,SUB81(&local_18,0));
      if (cVar1 != '\0') {
        plVar5 = plVar4;
        goto LAB_003b9a78;
      }
    }
    iVar6 = iVar6 + -1;
    lVar7 = lVar7 + -1;
  } while( true );
}

