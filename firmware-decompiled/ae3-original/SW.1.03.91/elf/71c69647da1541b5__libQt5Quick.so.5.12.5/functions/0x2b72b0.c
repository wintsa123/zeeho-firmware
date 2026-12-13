// 功能：QQuickItemPrivate：设置 EffectiveVisibleRecur。
// rea decompile_all
// name: QQuickItemPrivate::setEffectiveVisibleRecur
// address: 0x2b72b0
// body: available
// range: 0x2b72b0-0x2b7417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemPrivate::setEffectiveVisibleRecur(bool) */

byte __thiscall QQuickItemPrivate::setEffectiveVisibleRecur(QQuickItemPrivate *this,bool param_1)

{
  QQuickItemPrivate QVar1;
  byte bVar2;
  int iVar3;
  long *plVar4;
  byte bVar5;
  int iVar6;
  QQuickItem *this_00;
  code *local_20;
  undefined4 local_18;
  QQuickItem *local_10;
  undefined4 local_8;
  
  QVar1 = this[0xa2];
  if ((!param_1) || (bVar5 = (byte)QVar1 >> 2 & 1, ((byte)QVar1 >> 2 & 1) != 0)) {
    if ((bool)((byte)QVar1 >> 3 & 1) == param_1) {
      bVar5 = 0;
    }
    else {
      this[0xa2] = (QQuickItemPrivate)((byte)QVar1 & 0xf0 | (byte)QVar1 & 7 | param_1 << 3);
      this_00 = *(QQuickItem **)(this + 8);
      dirty(this,0x10000);
      if (*(long *)(this + 0xd0) != 0) {
        dirty(*(QQuickItemPrivate **)(*(long *)(this + 0xd0) + 8),0x400);
      }
      if (*(long *)(this + 0xc0) != 0) {
        QQuickWindowPrivate::removeGrabber
                  (*(QQuickWindowPrivate **)(*(long *)(this + 0xc0) + 8),this_00,true,true);
      }
      iVar6 = 0;
      bVar5 = 0;
      while( true ) {
        iVar3 = FUN_00229c8c(this + 0xd8);
        if (iVar3 <= iVar6) break;
        plVar4 = (long *)FUN_00229cc4(this + 0xd8,iVar6);
        iVar6 = iVar6 + 1;
        bVar2 = setEffectiveVisibleRecur(*(QQuickItemPrivate **)(*plVar4 + 8),param_1);
        bVar5 = bVar5 | bVar2;
      }
      local_20 = (code *)(CONCAT71(local_20._1_7_,(byte)this[0xa2] >> 3) & 0xffffffffffffff01);
      itemChange(this,3,(QAccessibleEvent *)&local_20);
      if (((byte)this[0xa3] >> 4 & 1) != 0) {
        local_18 = 0x8002;
        if (((byte)this[0xa2] & 8) == 0) {
          local_18 = 0x8003;
        }
        local_20 = QFontMetricsF::leading;
        local_8 = 0xffffffff;
        local_10 = this_00;
        QAccessible::updateAccessibility((QAccessibleEvent *)&local_20);
        QAccessibleEvent::~QAccessibleEvent((QAccessibleEvent *)&local_20);
      }
      QQuickItem::visibleChanged(this_00);
      if (bVar5 == 0) {
        bVar5 = 1;
      }
      else {
        QQuickItem::visibleChildrenChanged(this_00);
      }
    }
  }
  return bVar5;
}

