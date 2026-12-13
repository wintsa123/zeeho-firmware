// 功能：析构 QQuickApplicationWindow 对象。
// rea decompile_all
// name: QQuickApplicationWindow::~QQuickApplicationWindow
// address: 0x192df0
// body: available
// range: 0x192df0-0x192ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x192ec4 to 0x194680 FUN_00194680 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickApplicationWindow::~QQuickApplicationWindow() */

void __thiscall QQuickApplicationWindow::~QQuickApplicationWindow(QQuickApplicationWindow *this)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x38);
  *(undefined ***)this = &PTR_metaObject_00212e98;
  *(undefined ***)(this + 0x10) = &PTR__QQuickApplicationWindow_00212fd0;
  *(undefined ***)(this + 0x28) = &PTR__QQuickApplicationWindow_00213010;
  FUN_00191030(lVar1,0);
  QObject::disconnect((QObject *)this,"2activeFocusItemChanged()",(QObject *)this,
                      "1_q_updateActiveFocus()");
  if (*(long *)(lVar1 + 0x20) != 0) {
    QQuickItemPrivate::removeItemChangeListener
              (*(undefined8 *)(*(long *)(lVar1 + 0x20) + 8),lVar1,0x305);
  }
  if (*(long *)(lVar1 + 0x28) != 0) {
    QQuickItemPrivate::removeItemChangeListener
              (*(undefined8 *)(*(long *)(lVar1 + 0x28) + 8),lVar1,0x305);
  }
  if (*(long *)(lVar1 + 0x30) != 0) {
    QQuickItemPrivate::removeItemChangeListener
              (*(undefined8 *)(*(long *)(lVar1 + 0x30) + 8),lVar1,0x305);
  }
  if (*(long *)(this + 0x38) != 0) {
    *(undefined8 *)(this + 0x38) = 0;
    FUN_00194898();
  }
  FUN_00194898(*(undefined8 *)(this + 0x38));
  FUN_00194680(this);
  return;
}

