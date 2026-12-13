// 功能：功能未能确认；可见对 QOpenGLVertexArrayObject::isCreated、QOpenGLVertexArrayObject::bind 的调用。
// rea decompile_all
// name: QOpenGL2PaintEngineEx::ensureActive
// address: 0x3acc90
// body: available
// range: 0x3acc90-0x3acd87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGL2PaintEngineEx::ensureActive() */

void __thiscall QOpenGL2PaintEngineEx::ensureActive(QOpenGL2PaintEngineEx *this)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = *(long *)(this + 0x18);
  lVar4 = *(long *)(lVar3 + 0x228);
  cVar1 = QOpenGLVertexArrayObject::isCreated((QOpenGLVertexArrayObject *)(lVar3 + 0x3a0));
  if (cVar1 != '\0') {
    QOpenGLVertexArrayObject::bind((QOpenGLVertexArrayObject *)(lVar3 + 0x3a0));
  }
  if ((((byte)this[0x14] & 1) != 0) &&
     (lVar4 = *(long *)(lVar4 + 8), *(QOpenGL2PaintEngineEx **)(lVar4 + 0xe8) != this)) {
    *(QOpenGL2PaintEngineEx **)(lVar4 + 0xe8) = this;
    *(undefined1 *)(lVar3 + 0x3d0) = 1;
  }
  if (*(char *)(lVar3 + 0x3d0) == '\0') {
    return;
  }
  (**(code **)(**(long **)(lVar3 + 0x218) + 0x40))();
  FUN_003ab784(lVar3,2);
  (**(code **)(*(long *)(lVar3 + 0x200) + 0x170))
            (0,0,*(undefined4 *)(lVar3 + 0x220),*(undefined4 *)(lVar3 + 0x224));
  *(undefined1 *)(lVar3 + 0x3d0) = 0;
  QOpenGLEngineShaderManager::setDirty(*(QOpenGLEngineShaderManager **)(lVar3 + 0x210));
  FUN_003acc2c(lVar3);
  *(undefined8 *)(lVar3 + 0x500) = 0xffffffffffffffff;
  *(undefined8 *)(lVar3 + 0x508) = 0xffffffffffffffff;
  *(undefined8 *)(lVar3 + 0x510) = 0xffffffffffffffff;
  uVar2 = FUN_003b0e98(this);
                    /* WARNING: Could not recover jumptable at 0x003acd74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x168))(this,uVar2);
  return;
}

