// 功能：功能未能确认；可见对 SUB41 的调用。
// rea decompile_all
// name: QQuickPopup::overlayEvent
// address: 0x1b7f64
// body: available
// range: 0x1b7f64-0x1b7fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b7fac to 0x1b7e18 FUN_001b7e18 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1b7fc8 to 0x1b7da4 FUN_001b7da4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPopup::overlayEvent(QQuickItem*, QEvent*) */

undefined1  [16] __thiscall
QQuickPopup::overlayEvent(QQuickPopup *this,QQuickItem *param_1,QEvent *param_2)

{
  ushort uVar1;
  ulong uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  
  uVar1 = *(ushort *)(param_2 + 0x10);
  uVar3 = (uint)uVar1;
  if (uVar1 < 8) {
    if (4 < uVar1) {
LAB_001b7fb0:
      uVar2 = (ulong)*(byte *)(*(long *)(this + 8) + 0x79);
      if (*(byte *)(*(long *)(this + 8) + 0x79) != 0) {
        param_1 = (QQuickItem *)(ulong)((byte)param_2[0x12] | 4);
        param_2[0x12] = SUB41((byte)param_2[0x12] | 4,0);
      }
      goto LAB_001b7fc4;
    }
    if (uVar3 - 2 < 2) {
      auVar4 = FUN_001b7da4();
      return auVar4;
    }
  }
  else {
    if (uVar3 == 0x1f) goto LAB_001b7fb0;
    if ((0x1e < uVar3) && (uVar1 - 0xc2 < 3)) {
      auVar4 = FUN_001b7e18();
      return auVar4;
    }
  }
  uVar2 = 0;
LAB_001b7fc4:
  auVar4._8_8_ = param_1;
  auVar4._0_8_ = uVar2;
  return auVar4;
}

