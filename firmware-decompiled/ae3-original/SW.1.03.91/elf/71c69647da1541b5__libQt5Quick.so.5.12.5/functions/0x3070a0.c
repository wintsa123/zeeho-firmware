// 功能：QQuickTextInput：设置 Padding。
// rea decompile_all
// name: QQuickTextInput::setPadding
// address: 0x3070a0
// body: available
// range: 0x3070a0-0x30717b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x307168 to 0x215060 QQuickTextInput::bottomPaddingChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInput::setPadding(double) */

void __thiscall QQuickTextInput::setPadding(QQuickTextInput *this,double param_1)

{
  char cVar1;
  double *pdVar2;
  QQuickTextInputPrivate *this_00;
  undefined8 uVar3;
  
  this_00 = *(QQuickTextInputPrivate **)(this + 8);
  uVar3 = FUN_0030ba78(this_00);
  cVar1 = FUN_0030225c(uVar3,param_1);
  if (cVar1 == '\0') {
    pdVar2 = (double *)FUN_0030bed8(this_00 + 0x140);
    *pdVar2 = param_1;
    QQuickTextInputPrivate::updateLayout(this_00);
    paddingChanged(this);
    if (((*(ulong *)(this_00 + 0x140) & 0xfffffffffffffffc) == 0) ||
       ((*(byte *)((*(ulong *)(this_00 + 0x140) & 0xfffffffffffffffc) + 0x28) & 1) == 0)) {
      topPaddingChanged(this);
    }
    if (((*(ulong *)(this_00 + 0x140) & 0xfffffffffffffffc) == 0) ||
       ((*(byte *)((*(ulong *)(this_00 + 0x140) & 0xfffffffffffffffc) + 0x28) >> 1 & 1) == 0)) {
      leftPaddingChanged(this);
    }
    if (((*(ulong *)(this_00 + 0x140) & 0xfffffffffffffffc) == 0) ||
       ((*(byte *)((*(ulong *)(this_00 + 0x140) & 0xfffffffffffffffc) + 0x28) >> 2 & 1) == 0)) {
      rightPaddingChanged(this);
    }
    if (((*(ulong *)(this_00 + 0x140) & 0xfffffffffffffffc) == 0) ||
       ((*(byte *)((*(ulong *)(this_00 + 0x140) & 0xfffffffffffffffc) + 0x28) >> 3 & 1) == 0)) {
      bottomPaddingChanged(this);
      return;
    }
  }
  return;
}

