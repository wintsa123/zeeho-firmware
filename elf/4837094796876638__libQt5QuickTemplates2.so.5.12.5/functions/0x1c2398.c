// 功能：QQuickScrollIndicator：设置 MinimumSize。
// rea decompile_all
// name: QQuickScrollIndicator::setMinimumSize
// address: 0x1c2398
// body: available
// range: 0x1c2398-0x1c241f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickScrollIndicator::setMinimumSize(double) */

void __thiscall QQuickScrollIndicator::setMinimumSize(QQuickScrollIndicator *this,double param_1)

{
  char cVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined8 extraout_d0;
  double dVar4;
  undefined8 local_20;
  double dStack_18;
  undefined8 local_10;
  double dStack_8;
  
  plVar3 = *(long **)(this + 8);
  dVar4 = param_1;
  cVar1 = FUN_001c1db8(plVar3[0x3c]);
  if (cVar1 == '\0') {
    local_20 = FUN_001c1ebc(plVar3);
    plVar3[0x3c] = (long)dVar4;
    dStack_18 = param_1;
    cVar1 = QQuickItem::isComponentComplete();
    if (cVar1 != '\0') {
      (**(code **)(*plVar3 + 0xa0))(plVar3);
    }
    minimumSizeChanged(this);
    uVar2 = FUN_001c1ebc(plVar3);
    local_10 = extraout_d0;
    dStack_8 = param_1;
    FUN_001c2048(uVar2,&local_10,&local_20);
  }
  return;
}

