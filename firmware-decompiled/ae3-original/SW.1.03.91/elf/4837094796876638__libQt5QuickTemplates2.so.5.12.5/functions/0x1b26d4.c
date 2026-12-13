// 功能：功能未能确认；可见对 QQuickItem::childAt、QQuickPopup::isVisible 的调用。
// rea decompile_all
// name: FUN_001b26d4
// address: 0x1b26d4
// body: available
// range: 0x1b26d4-0x1b280f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_001b26d4(long param_1,undefined8 param_2,double *param_3)

{
  char cVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  long *plVar6;
  QQuickPopup *this;
  long local_8;
  
  if (*(int *)(*(long *)(param_1 + 0x160) + 4) == 0) {
LAB_001b2780:
    cVar1 = '\0';
  }
  else {
    lVar2 = QQuickItem::childAt(*param_3,param_3[1]);
    if (lVar2 != 0) {
      FUN_001b204c(&local_8,param_1);
      puVar5 = (undefined8 *)(local_8 + *(long *)(local_8 + 0x10));
      puVar3 = (undefined8 *)FUN_001b3928(&local_8);
      for (; puVar3 != puVar5; puVar5 = puVar5 + 1) {
        this = (QQuickPopup *)*puVar5;
        if (((*(long *)(*(long *)(this + 8) + 0x100) == lVar2) &&
            (cVar1 = QQuickPopup::isVisible(this), cVar1 != '\0')) &&
           (cVar1 = QQuickPopup::isModal(this), cVar1 != '\0')) {
          FUN_001b381c(&local_8);
          goto LAB_001b2780;
        }
      }
      FUN_001b381c(&local_8);
    }
    FUN_001b260c(&local_8,param_1);
    lVar2 = *(long *)(local_8 + 0x10);
    plVar4 = (long *)FUN_001b1a30();
    plVar6 = (long *)(local_8 + lVar2);
    do {
      if (plVar4 == plVar6) {
        cVar1 = '\0';
        goto LAB_001b27e4;
      }
      lVar2 = *plVar6;
      cVar1 = FUN_001a8448(*(undefined8 *)(lVar2 + 8),param_2);
      plVar6 = plVar6 + 1;
    } while (cVar1 == '\0');
    FUN_001b2440(param_1,lVar2);
LAB_001b27e4:
    FUN_001b3860(&local_8);
  }
  return cVar1;
}

