// 功能：QQuickPathView：设置 当前索引。
// rea decompile_all
// name: QQuickPathView::setCurrentIndex
// address: 0x36c500
// body: available
// range: 0x36c500-0x36c6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x36c558 to 0x20c680 QQuickPathView::currentIndexChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x36c654 to 0x2128d0 QQuickPathView::currentItemChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPathView::setCurrentIndex(int) */

void __thiscall QQuickPathView::setCurrentIndex(QQuickPathView *this,int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  undefined8 uVar8;
  
  lVar6 = *(long *)(this + 8);
  cVar3 = QQuickItem::isComponentComplete((QQuickItem *)this);
  if (cVar3 == '\0') {
    if (*(int *)(lVar6 + 0x150) != param_1) {
      *(int *)(lVar6 + 0x150) = param_1;
      currentIndexChanged(this);
      return;
    }
  }
  else {
    iVar1 = *(int *)(lVar6 + 0x3a0);
    iVar7 = 0;
    if (iVar1 != 0) {
      iVar7 = 0;
      if (iVar1 != 0) {
        iVar7 = param_1 / iVar1;
      }
      iVar7 = (param_1 - iVar7 * iVar1) + iVar1;
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = iVar7 / iVar1;
      }
      iVar7 = iVar7 - iVar2 * iVar1;
    }
    lVar4 = FUN_002375c8(lVar6 + 0x2f8);
    if ((lVar4 != 0) &&
       ((lVar4 = lVar6 + 0x158, *(int *)(lVar6 + 0x150) != iVar7 ||
        (lVar5 = FUN_002375c8(lVar4), lVar5 == 0)))) {
      lVar5 = FUN_002375c8(lVar4);
      if (lVar5 != 0) {
        uVar8 = FUN_002375c8(lVar4);
        lVar5 = FUN_003706d8(uVar8,0);
        if (lVar5 != 0) {
          FUN_00370644(lVar5,0);
        }
        uVar8 = FUN_002375c8(lVar4);
        FUN_0036b26c(lVar6,uVar8);
      }
      iVar1 = *(int *)(lVar6 + 0x150);
      lVar5 = FUN_002375c8(lVar4);
      FUN_002534e4(lVar4,0);
      *(int *)(lVar6 + 0x150) = iVar7;
      *(undefined4 *)(lVar6 + 0x318) = 1;
      if (*(int *)(lVar6 + 0x3a0) != 0) {
        FUN_0036c3a8(lVar6);
        if (((*(byte *)(lVar6 + 0x1b8) >> 3 & 1) != 0) && (*(int *)(lVar6 + 0x398) == 2)) {
          FUN_0036bebc(lVar6,*(undefined4 *)(lVar6 + 0x150),1);
        }
        uVar8 = FUN_0036b410((double)*(int *)(lVar6 + 0x150),lVar6);
        *(undefined8 *)(lVar6 + 0x168) = uVar8;
        FUN_0036b720(lVar6);
      }
      if (*(int *)(lVar6 + 0x150) != iVar1) {
        currentIndexChanged(this);
      }
      lVar6 = FUN_002375c8(lVar4);
      if (lVar5 != lVar6) {
        currentItemChanged(this);
        return;
      }
    }
  }
  return;
}

