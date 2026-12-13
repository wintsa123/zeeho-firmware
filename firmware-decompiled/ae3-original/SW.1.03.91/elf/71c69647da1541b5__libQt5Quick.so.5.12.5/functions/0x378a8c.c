// 功能：QQuickShaderEffectSource：设置 SourceRect。
// rea decompile_all
// name: QQuickShaderEffectSource::setSourceRect
// address: 0x378a8c
// body: available
// range: 0x378a8c-0x378b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x378b14 to 0x20b8d0 QQuickShaderEffectSource::sourceRectChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickShaderEffectSource::setSourceRect(QRectF const&) */

void __thiscall
QQuickShaderEffectSource::setSourceRect(QQuickShaderEffectSource *this,QRectF *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  QQuickShaderEffectSource *pQVar3;
  undefined1 auVar4 [16];
  
  pQVar3 = this + 0x48;
  auVar4 = FUN_00378440(*(undefined8 *)param_1,*(undefined8 *)(this + 0x48));
  puVar2 = auVar4._8_8_;
  if (((((auVar4._0_8_ & 0xff) == 0) ||
       (auVar4 = FUN_00378440(puVar2[1],*(undefined8 *)(pQVar3 + 8)), puVar2 = auVar4._8_8_,
       (auVar4._0_8_ & 0xff) == 0)) ||
      (auVar4 = FUN_00378440(puVar2[2],*(undefined8 *)(pQVar3 + 0x10)), puVar2 = auVar4._8_8_,
      (auVar4._0_8_ & 0xff) == 0)) ||
     (auVar4 = FUN_00378440(puVar2[3],*(undefined8 *)(pQVar3 + 0x18)), puVar2 = auVar4._8_8_,
     (auVar4._0_8_ & 0xff) == 0)) {
    uVar1 = puVar2[1];
    *(undefined8 *)(this + 0x48) = *puVar2;
    *(undefined8 *)(this + 0x50) = uVar1;
    uVar1 = puVar2[3];
    *(undefined8 *)(pQVar3 + 0x10) = puVar2[2];
    *(undefined8 *)(pQVar3 + 0x18) = uVar1;
    QQuickItem::update((QQuickItem *)this);
    sourceRectChanged(this);
    return;
  }
  return;
}

