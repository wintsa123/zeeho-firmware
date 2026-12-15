// 功能：QQuickItem：设置 Focus。
// rea decompile_all
// name: QQuickItem::setFocus
// address: 0x2ba0d4
// body: available
// range: 0x2ba0d4-0x2ba2cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItem::setFocus(bool, Qt::FocusReason) */

void __thiscall QQuickItem::setFocus(QQuickItem *this,bool param_1,int param_3)

{
  char cVar1;
  QQuickItem *this_00;
  long lVar2;
  QQuickItem *pQVar3;
  QQuickItemPrivate *this_01;
  undefined8 local_b0;
  QQuickItem **local_a8;
  QQuickItem *apQStack_a0 [20];
  
  this_01 = *(QQuickItemPrivate **)(this + 8);
  if ((bool)((byte)this_01[0xa1] >> 5 & 1) == param_1) {
    return;
  }
  if ((*(long *)(this_01 + 0xc0) == 0) && (*(long *)(this_01 + 0xd0) == 0)) {
    local_a8 = apQStack_a0;
    local_b0 = 0x14;
    lVar2 = *(long *)(this_01 + 0xe8);
    cVar1 = isFocusScope(this);
    if ((cVar1 == '\0') && (lVar2 != 0)) {
      QQuickItemPrivate::updateSubFocusItem(*(QQuickItemPrivate **)(lVar2 + 8),this,false);
      *(byte *)(*(long *)(lVar2 + 8) + 0xa1) = *(byte *)(*(long *)(lVar2 + 8) + 0xa1) & 0xdf;
      FUN_002bffe4(&local_b0);
    }
    goto LAB_002ba1f4;
  }
  this_00 = this;
  do {
    this_00 = (QQuickItem *)parentItem(this_00);
    if ((this_00 == (QQuickItem *)0x0) || (cVar1 = isFocusScope(this_00), cVar1 != '\0')) break;
    lVar2 = parentItem(this_00);
  } while (lVar2 != 0);
  if (*(long *)(this_01 + 0xc0) != 0) {
    if (param_3 == 4) {
      return;
    }
    if (param_1 == false) {
      QQuickWindowPrivate::clearFocusInScope
                (*(QQuickWindowPrivate **)(*(long *)(this_01 + 0xc0) + 8),this_00,this,param_3,0);
      return;
    }
    QQuickWindowPrivate::setFocusInScope();
    return;
  }
  local_a8 = apQStack_a0;
  local_b0 = 0x14;
  pQVar3 = *(QQuickItem **)(*(long *)(this_00 + 8) + 0xe8);
  if (pQVar3 == (QQuickItem *)0x0) {
    cVar1 = isFocusScope(this_00);
    if ((cVar1 == '\0') && (cVar1 = hasFocus(this_00), cVar1 != '\0')) {
      pQVar3 = this_00;
      goto LAB_002ba1cc;
    }
  }
  else {
    QQuickItemPrivate::updateSubFocusItem(*(QQuickItemPrivate **)(pQVar3 + 8),this_00,false);
LAB_002ba1cc:
    *(byte *)(*(long *)(pQVar3 + 8) + 0xa1) = *(byte *)(*(long *)(pQVar3 + 8) + 0xa1) & 0xdf;
    FUN_002bffe4(&local_b0);
  }
  QQuickItemPrivate::updateSubFocusItem(this_01,this_00,param_1);
LAB_002ba1f4:
  this_01[0xa1] =
       (QQuickItemPrivate)
       ((byte)this_01[0xa1] & 0xc0 | (byte)this_01[0xa1] & 0x1f | (param_1 & 1U) << 5);
  FUN_002c0048(&local_b0);
  focusChanged(this,param_1);
  QQuickWindowPrivate::notifyFocusChangesRecur(local_a8,local_b0._4_4_ + -1);
  if (local_a8 != apQStack_a0) {
    free(local_a8);
  }
  return;
}

