// 功能：功能未能确认；可见对 QQuickShaderEffectSource::QQuickShaderEffectSource、QQuickItemPrivate::setTransparentForPositioner 的调用。
// rea decompile_all
// name: FUN_002bb7e4
// address: 0x2bb7e4
// body: available
// range: 0x2bb7e4-0x2bb927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2bb924 to 0x204fa0 QQuickItemPrivate::addItemChangeListener (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bb7e4(long param_1)

{
  QQuickShaderEffectSource *this;
  QQuickItem *pQVar1;
  undefined8 uVar2;
  
  this = operator_new(0x80);
  QQuickShaderEffectSource::QQuickShaderEffectSource(this,(QQuickItem *)0x0);
  *(QQuickShaderEffectSource **)(param_1 + 0x70) = this;
  QQuickItemPrivate::setTransparentForPositioner(*(QQuickItemPrivate **)(this + 8),true);
  pQVar1 = (QQuickItem *)QQuickItem::parentItem(*(QQuickItem **)(param_1 + 0x18));
  if (pQVar1 != (QQuickItem *)0x0) {
    QQuickItem::setParentItem(*(QQuickItem **)(param_1 + 0x70),pQVar1);
    QQuickItem::stackAfter(*(QQuickItem **)(param_1 + 0x70),*(QQuickItem **)(param_1 + 0x18));
  }
  QQuickShaderEffectSource::setSourceItem
            (*(QQuickShaderEffectSource **)(param_1 + 0x70),*(QQuickItem **)(param_1 + 0x18));
  QQuickShaderEffectSource::setHideSource(*(QQuickShaderEffectSource **)(param_1 + 0x70),true);
  QQuickItem::setSmooth(*(QQuickItem **)(param_1 + 0x70),*(bool *)(param_1 + 0x22));
  QQuickShaderEffectSource::setTextureSize
            (*(QQuickShaderEffectSource **)(param_1 + 0x70),(QSize *)(param_1 + 0x2c));
  QQuickShaderEffectSource::setSourceRect
            (*(QQuickShaderEffectSource **)(param_1 + 0x70),(QRectF *)(param_1 + 0x38));
  QQuickShaderEffectSource::setMipmap
            (*(QQuickShaderEffectSource **)(param_1 + 0x70),*(bool *)(param_1 + 0x21));
  QQuickShaderEffectSource::setWrapMode
            (*(QQuickShaderEffectSource **)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x24));
  QQuickShaderEffectSource::setFormat
            (*(QQuickShaderEffectSource **)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x28));
  QQuickShaderEffectSource::setTextureMirroring
            (*(QQuickShaderEffectSource **)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x78));
  QQuickShaderEffectSource::setSamples
            (*(QQuickShaderEffectSource **)(param_1 + 0x70),*(int *)(param_1 + 0x7c));
  if (*(long *)(param_1 + 0x60) != 0) {
    FUN_002bb5dc(param_1);
  }
  uVar2 = *(undefined8 *)(param_1 + 0x70);
  QQuickItem::isVisible(*(QQuickItem **)(param_1 + 0x18));
  QQuickItem::setVisible(SUB81(uVar2,0));
  FUN_002b4b60(param_1);
  FUN_002b3054(param_1);
  FUN_002b7274(param_1);
  FUN_002b9080(param_1);
  QQuickItemPrivate::addItemChangeListener
            (*(QQuickItemPrivate **)(*(long *)(param_1 + 0x18) + 8),param_1 + 0x10,0x2f);
  return;
}

