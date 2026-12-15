// 功能：功能未能确认；可见对 QQuickControlPrivate::handleRelease、QQuickItem::childItems 的调用。
// rea decompile_all
// name: FUN_001b51c4
// address: 0x1b51c4
// body: available
// range: 0x1b51c4-0x1b5293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b51c4(QPointF *param_1)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  QQuickPageIndicator *this;
  long local_10 [2];
  
  this = *(QQuickPageIndicator **)(param_1 + 8);
  QQuickControlPrivate::handleRelease(param_1);
  if (param_1[0x1e0] != (QPointF)0x0) {
    if ((*(long *)(param_1 + 0x1f0) != 0) &&
       ((*(ulong *)(param_1 + 0x1d0) & 0xfffffffffffffffc) != 0)) {
      QQuickItem::childItems();
      iVar2 = *(int *)(local_10[0] + 8);
      if (*(int *)(local_10[0] + 0xc) - iVar2 < 1) {
LAB_001b528c:
        iVar2 = -1;
      }
      else {
        lVar1 = local_10[0] + 0x10;
        plVar3 = (long *)(lVar1 + ((long)iVar2 + -1) * 8);
        do {
          plVar3 = plVar3 + 1;
          if (plVar3 == (long *)(lVar1 + (long)*(int *)(local_10[0] + 0xc) * 8)) goto LAB_001b528c;
        } while (*plVar3 != *(long *)(param_1 + 0x1f0));
        iVar2 = (int)((ulong)((long)plVar3 - (lVar1 + (long)iVar2 * 8)) >> 3);
      }
      QQuickPageIndicator::setCurrentIndex(this,iVar2);
      FUN_001a18dc(local_10);
    }
    local_10[0] = 0;
    local_10[1] = 0;
    FUN_001b5064(param_1,0,local_10);
  }
  return;
}

