// 功能：QQuickItemPrivate：设置 HasHoverInChild。
// rea decompile_all
// name: QQuickItemPrivate::setHasHoverInChild
// address: 0x2b9c1c
// body: available
// range: 0x2b9c1c-0x2b9d57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemPrivate::setHasHoverInChild(bool) */

void __thiscall QQuickItemPrivate::setHasHoverInChild(QQuickItemPrivate *this,bool param_1)

{
  char cVar1;
  long *plVar2;
  long *plVar3;
  QQuickItemPrivate *this_00;
  long lVar4;
  undefined8 uVar5;
  QQuickItem *this_01;
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  this_01 = *(QQuickItem **)(this + 8);
  if ((param_1) || (((byte)this[0xa4] & 1) == 0)) {
LAB_002b9cb0:
    lVar4 = FUN_002c3f00();
    cVar1 = FUN_0026c2a4(lVar4 + 0x10);
    if (cVar1 != '\0') {
      lVar4 = FUN_002c3f00();
      uStack_8 = *(undefined8 *)(lVar4 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      ::operator<<(aQStack_28,aQStack_30,this_01);
      uVar5 = FUN_002a9d00(aQStack_28,(byte)this[0xa4] & 1);
      uVar5 = FUN_00229d88(uVar5,"->");
      FUN_002a9d00(uVar5,param_1);
      QDebug::~QDebug(aQStack_28);
      QDebug::~QDebug(aQStack_30);
    }
    this[0xa4] = (QQuickItemPrivate)((byte)this[0xa4] & 0xfe | param_1);
    lVar4 = QQuickItem::parentItem(this_01);
    if (lVar4 != 0) {
      setHasHoverInChild(*(QQuickItemPrivate **)(lVar4 + 8),param_1);
    }
  }
  else if (((byte)this[0xa1] >> 2 & 1) == 0) {
    plVar2 = (long *)FUN_00229d14(this + 0xd8);
    plVar3 = (long *)FUN_00229d28(this + 0xd8);
    do {
      if (plVar2 == plVar3) goto LAB_002b9cb0;
      this_00 = *(QQuickItemPrivate **)(*plVar2 + 8);
      if (((byte)this_00[0xa4] & 1) != 0) {
        return;
      }
      if (((byte)this_00[0xa1] >> 2 & 1) != 0) {
        return;
      }
      cVar1 = hasHoverHandlers(this_00);
      plVar2 = plVar2 + 1;
    } while (cVar1 == '\0');
  }
  return;
}

