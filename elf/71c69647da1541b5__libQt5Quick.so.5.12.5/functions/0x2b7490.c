// 功能：QQuickItemPrivate：设置 EffectiveEnableRecur。
// rea decompile_all
// name: QQuickItemPrivate::setEffectiveEnableRecur
// address: 0x2b7490
// body: available
// range: 0x2b7490-0x2b75df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemPrivate::setEffectiveEnableRecur(QQuickItem*, bool) */

void __thiscall
QQuickItemPrivate::setEffectiveEnableRecur(QQuickItemPrivate *this,QQuickItem *param_1,bool param_2)

{
  QQuickItemPrivate QVar1;
  int iVar2;
  long *plVar3;
  QQuickItem *pQVar4;
  QQuickItem *this_00;
  int iVar5;
  QQuickWindowPrivate *this_01;
  
  QVar1 = this[0xa2];
  if (((!param_2) || (((byte)QVar1 >> 4 & 1) != 0)) && ((bool)((byte)QVar1 >> 5 & 1) != param_2)) {
    this_00 = *(QQuickItem **)(this + 8);
    this[0xa2] = (QQuickItemPrivate)((byte)QVar1 & 0xc0 | (byte)QVar1 & 0x1f | param_2 << 5);
    if (*(long *)(this + 0xc0) != 0) {
      this_01 = *(QQuickWindowPrivate **)(*(long *)(this + 0xc0) + 8);
      QQuickWindowPrivate::removeGrabber(this_01,this_00,true,true);
      if (((param_1 != (QQuickItem *)0x0) && (((byte)this[0xa2] >> 5 & 1) == 0)) &&
         (((byte)this[0xa1] >> 6 & 1) != 0)) {
        QQuickWindowPrivate::clearFocusInScope(this_01,param_1,this_00,7,3);
      }
    }
    for (iVar5 = 0; iVar2 = FUN_00229c8c(this + 0xd8), iVar5 < iVar2; iVar5 = iVar5 + 1) {
      plVar3 = (long *)FUN_00229cc4(this + 0xd8,iVar5);
      if (((byte)this[0xa0] >> 2 & 1) == 0) {
        pQVar4 = param_1;
      }
      else {
        pQVar4 = this_00;
        if (param_1 == (QQuickItem *)0x0) {
          pQVar4 = (QQuickItem *)0x0;
        }
      }
      setEffectiveEnableRecur(*(QQuickItemPrivate **)(*plVar3 + 8),pQVar4,param_2);
    }
    if (((*(long *)(this + 0xc0) != 0) && (param_1 != (QQuickItem *)0x0)) &&
       ((((byte)this[0xa2] >> 5 & 1) != 0 && (((byte)this[0xa1] >> 5 & 1) != 0)))) {
      QQuickWindowPrivate::setFocusInScope
                (*(QQuickWindowPrivate **)(*(long *)(this + 0xc0) + 8),param_1,this_00,7,3);
    }
    itemChange(this,10);
    QQuickItem::enabledChanged(this_00);
  }
  return;
}

