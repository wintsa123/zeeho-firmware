// 功能：功能未能确认；可见对 isValid、QOpenGLContext::currentContext 的调用。
// rea decompile_all
// name: QOpenGLFramebufferObject::bind
// address: 0x39eca0
// body: available
// range: 0x39eca0-0x39ed6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLFramebufferObject::bind() */

byte __thiscall QOpenGLFramebufferObject::bind(QOpenGLFramebufferObject *this)

{
  char cVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  ulong uVar6;
  
  cVar1 = isValid(this);
  if (cVar1 != '\0') {
    plVar5 = *(long **)(this + 8);
    lVar3 = QOpenGLContext::currentContext();
    if (lVar3 != 0) {
      if (*plVar5 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(uint *)(*plVar5 + 0x10);
      }
      QOpenGLFunctions::glBindFramebuffer((QOpenGLFunctions *)(plVar5 + 8),0x8d40,uVar4);
      lVar3 = *(long *)(lVar3 + 8);
      *(undefined1 *)(lVar3 + 0xf0) = 1;
      *(QOpenGLFramebufferObject **)(lVar3 + 0xf8) = this;
      iVar2 = QOpenGLFramebufferObjectFormat::samples
                        ((QOpenGLFramebufferObjectFormat *)(plVar5 + 5));
      if (iVar2 == 0) {
        for (uVar6 = 0; lVar3 = plVar5[9], (int)uVar6 < *(int *)(lVar3 + 4); uVar6 = uVar6 + 1) {
          if (*(long *)(lVar3 + uVar6 * 0x18 + *(long *)(lVar3 + 0x10) + 0x10) == 0) {
            FUN_0039ea50(plVar5,uVar6 & 0xffffffff);
          }
        }
      }
      return *(byte *)((long)plVar5 + 0x34) & 1;
    }
  }
  return 0;
}

