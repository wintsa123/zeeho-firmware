// 功能：功能未能确认；可见对 QQuickItem::isAncestorOf 的调用。
// rea decompile_all
// name: QQuickOverlay::childMouseEventFilter
// address: 0x1b2a70
// body: available
// range: 0x1b2a70-0x1b2b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickOverlay::childMouseEventFilter(QQuickItem*, QEvent*) */

undefined1 __thiscall
QQuickOverlay::childMouseEventFilter(QQuickOverlay *this,QQuickItem *param_1,QEvent *param_2)

{
  ushort uVar1;
  char cVar2;
  undefined1 uVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long local_8;
  
  uVar6 = *(undefined8 *)(this + 8);
  FUN_001b204c(&local_8,uVar6);
  plVar5 = (long *)(local_8 + *(long *)(local_8 + 0x10));
  plVar4 = (long *)FUN_001b3928(&local_8);
  for (; plVar4 != plVar5; plVar5 = plVar5 + 1) {
    lVar7 = *plVar5;
    lVar8 = *(long *)(lVar7 + 8);
    if ((*(QQuickItem **)(lVar8 + 0x120) == param_1) ||
       (cVar2 = QQuickItem::isAncestorOf(*(QQuickItem **)(lVar8 + 0x120)), cVar2 != '\0')) break;
    if ((*(QQuickItem **)(lVar8 + 0x100) == param_1) ||
       (cVar2 = QQuickItem::isAncestorOf(*(QQuickItem **)(lVar8 + 0x120)), cVar2 == '\0')) {
      uVar1 = *(ushort *)(param_2 + 0x10);
      if (uVar1 == 5) {
LAB_001b2b10:
        uVar3 = FUN_001b2810(uVar6,param_1,param_2,lVar7);
        goto LAB_001b2b6c;
      }
      if (uVar1 < 6) {
        if (uVar1 - 2 < 2) goto LAB_001b2b10;
      }
      else if (uVar1 - 0xc2 < 3) {
        uVar3 = FUN_001b2908(uVar6,param_1,param_2,lVar7);
        goto LAB_001b2b6c;
      }
    }
  }
  uVar3 = 0;
LAB_001b2b6c:
  FUN_001b381c(&local_8);
  return uVar3;
}

