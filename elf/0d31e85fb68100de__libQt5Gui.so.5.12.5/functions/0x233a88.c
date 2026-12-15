// 功能：功能未能确认；可见对 destroy、QPlatformOpenGLContext::setContext 的调用。
// rea decompile_all
// name: QOpenGLContext::create
// address: 0x233a88
// body: available
// range: 0x233a88-0x233b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x233b34 to 0x1eb840 QOpenGLContext::isValid (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLContext::create() */

undefined8 __thiscall QOpenGLContext::create(QOpenGLContext *this)

{
  char cVar1;
  QPlatformOpenGLContext *this_00;
  QOpenGLContextGroup *this_01;
  QOpenGLContextGroupPrivate *this_02;
  undefined8 uVar2;
  long lVar3;
  
  lVar3 = *(long *)(this + 8);
  if (*(long *)(lVar3 + 0xa0) != 0) {
    destroy(this);
  }
  this_00 = (QPlatformOpenGLContext *)
            (**(code **)(*QGuiApplicationPrivate::platform_integration + 0x38))
                      (QGuiApplicationPrivate::platform_integration,this);
  *(QPlatformOpenGLContext **)(lVar3 + 0xa0) = this_00;
  if (this_00 == (QPlatformOpenGLContext *)0x0) {
    return 0;
  }
  QPlatformOpenGLContext::setContext(this_00,this);
  (**(code **)(**(long **)(lVar3 + 0xa0) + 0x10))();
  cVar1 = (**(code **)(**(long **)(lVar3 + 0xa0) + 0x40))();
  if (cVar1 == '\0') {
    *(undefined8 *)(lVar3 + 0xa8) = 0;
  }
  if (*(QOpenGLContext **)(lVar3 + 0xa8) == (QOpenGLContext *)0x0) {
    this_01 = operator_new(0x10);
    QOpenGLContextGroup::QOpenGLContextGroup(this_01);
  }
  else {
    this_01 = (QOpenGLContextGroup *)shareGroup(*(QOpenGLContext **)(lVar3 + 0xa8));
  }
  this_02 = *(QOpenGLContextGroupPrivate **)(this_01 + 8);
  *(QOpenGLContextGroup **)(lVar3 + 0xb0) = this_01;
  QOpenGLContextGroupPrivate::addContext(this_02,this);
  uVar2 = isValid(this);
  return uVar2;
}

