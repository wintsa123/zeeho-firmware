// 功能：QOpenGLFramebufferObject：设置 Attachment。
// rea decompile_all
// name: QOpenGLFramebufferObject::setAttachment
// address: 0x39e84c
// body: available
// range: 0x39e84c-0x39e8df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x39e8c4 to 0x39e3c8 FUN_0039e3c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLFramebufferObject::setAttachment(QOpenGLFramebufferObject::Attachment) */

void __thiscall QOpenGLFramebufferObject::setAttachment(QOpenGLFramebufferObject *this,int param_2)

{
  char cVar1;
  long lVar2;
  uint uVar3;
  long *plVar4;
  
  plVar4 = *(long **)(this + 8);
  if ((int)plVar4[7] != param_2) {
    cVar1 = isValid(this);
    if ((cVar1 != '\0') && (lVar2 = QOpenGLContext::currentContext(), lVar2 != 0)) {
      if (*plVar4 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)(*plVar4 + 0x10);
      }
      QOpenGLFunctions::glBindFramebuffer((QOpenGLFunctions *)(plVar4 + 8),0x8d40,uVar3);
      *(undefined1 *)(*(long *)(lVar2 + 8) + 0xf0) = 1;
      FUN_0039e3c8(plVar4,lVar2,param_2);
      return;
    }
  }
  return;
}

