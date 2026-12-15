// 功能：析构 QQuickShaderEffectSource 对象。
// rea decompile_all
// name: QQuickShaderEffectSource::~QQuickShaderEffectSource
// address: 0x3784f8
// body: available
// range: 0x3784f8-0x3785bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3785b8 to 0x20c7e0 QQuickItem::~QQuickItem (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickShaderEffectSource::~QQuickShaderEffectSource() */

void __thiscall QQuickShaderEffectSource::~QQuickShaderEffectSource(QQuickShaderEffectSource *this)

{
  undefined8 uVar1;
  long lVar2;
  QQuickWindow *pQVar3;
  undefined8 *puVar4;
  QQuickItemPrivate *this_00;
  
  *(undefined ***)this = &PTR_metaObject_0043ed20;
  *(undefined ***)(this + 0x10) = &PTR__QQuickShaderEffectSource_0043eea0;
  *(undefined ***)(this + 0x20) = &PTR__QQuickShaderEffectSource_0043eed0;
  lVar2 = QQuickItem::window((QQuickItem *)this);
  if (lVar2 != 0) {
    pQVar3 = (QQuickWindow *)QQuickItem::window((QQuickItem *)this);
    puVar4 = operator_new(0x20);
    *(undefined4 *)(puVar4 + 1) = 0;
    uVar1 = *(undefined8 *)(this + 0x28);
    puVar4[2] = *(undefined8 *)(this + 0x30);
    puVar4[3] = uVar1;
    *puVar4 = &PTR_FUN_00423570;
    QQuickWindow::scheduleRenderJob(pQVar3,puVar4,1);
  }
  if (*(long *)(this + 0x40) != 0) {
    this_00 = *(QQuickItemPrivate **)(*(long *)(this + 0x40) + 8);
    QQuickItemPrivate::removeItemChangeListener(this_00,this + 0x20,1);
    QQuickItemPrivate::derefFromEffectItem(this_00,(bool)((byte)this[0x78] >> 1 & 1));
    lVar2 = QQuickItem::window((QQuickItem *)this);
    if (lVar2 != 0) {
      QQuickItemPrivate::derefWindow(this_00);
    }
  }
  QQuickItem::~QQuickItem((QQuickItem *)this);
  return;
}

