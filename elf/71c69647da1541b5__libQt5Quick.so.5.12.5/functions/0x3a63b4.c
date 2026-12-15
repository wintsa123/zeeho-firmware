// 功能：功能未能确认；可见对 QOpenGLFramebufferObject::blitFramebuffer、QMutex::lock 的调用。
// rea decompile_all
// name: FUN_003a63b4
// address: 0x3a63b4
// body: available
// range: 0x3a63b4-0x3a64d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a64c4 to 0x2114d0 <EXTERNAL>::QOpenGLFramebufferObject::bindDefault (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a63b4(long param_1)

{
  undefined4 uVar1;
  long *plVar2;
  ulong uVar3;
  
  *(byte *)(param_1 + 0x160) = *(byte *)(param_1 + 0x160) & 0xdf;
  if (*(QOpenGLFramebufferObject **)(param_1 + 0x168) == (QOpenGLFramebufferObject *)0x0) {
    return;
  }
  if (*(QOpenGLFramebufferObject **)(param_1 + 0x170) != (QOpenGLFramebufferObject *)0x0) {
    QOpenGLFramebufferObject::blitFramebuffer
              (*(QOpenGLFramebufferObject **)(param_1 + 0x168),
               *(QOpenGLFramebufferObject **)(param_1 + 0x170),0x4000,0x2600);
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    if ((*(byte *)(param_1 + 0x160) >> 6 & 1) != 0) {
      QMutex::lock();
    }
    QOpenGLContext::currentContext();
    plVar2 = (long *)QOpenGLContext::functions();
    if (*(int *)(param_1 + 0x188) == 0) {
      *(undefined4 *)(param_1 + 400) = 1;
      (**(code **)(*plVar2 + 0xa8))(2,param_1 + 0x188);
    }
    QOpenGLFramebufferObject::bind();
    (**(code **)*plVar2)
              (0xde1,*(undefined4 *)
                      (param_1 + ((ulong)(*(int *)(param_1 + 400) == 0) + 0x60) * 4 + 8));
    uVar1 = QOpenGLFramebufferObject::size();
    uVar3 = QOpenGLFramebufferObject::size();
    (**(code **)(*plVar2 + 0x38))(0xde1,0,0x1908,0,0,uVar1,uVar3 >> 0x20,0);
    if ((*(byte *)(param_1 + 0x160) >> 6 & 1) != 0) {
      QMutex::unlock();
    }
  }
  QOpenGLFramebufferObject::bindDefault();
  return;
}

