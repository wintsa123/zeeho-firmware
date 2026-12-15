// 功能：功能未能确认；可见对 QOpenGLVertexArrayObject::isCreated、QOpenGLBuffer::bind 的调用。
// rea decompile_all
// name: FUN_003b0ee8
// address: 0x3b0ee8
// body: available
// range: 0x3b0ee8-0x3b1013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b0ff4 to 0x1e14a0 QOpenGLFunctions::glVertexAttribPointer (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b0ee8(long param_1,uint param_2,void *param_3,int param_4)

{
  long lVar1;
  char cVar2;
  int iVar3;
  QOpenGLBuffer *this;
  
  cVar2 = QOpenGLVertexArrayObject::isCreated((QOpenGLVertexArrayObject *)(param_1 + 0x3a0));
  if (cVar2 == '\0') {
    lVar1 = param_1 + (ulong)param_2 * 8;
    if (*(void **)(lVar1 + 0x500) == param_3) {
      return;
    }
    *(void **)(lVar1 + 0x500) = param_3;
    if (param_2 == 2) {
      iVar3 = 1;
    }
    else {
      iVar3 = 2;
    }
    goto LAB_003b0fe4;
  }
  if (param_2 == 0) {
    this = (QOpenGLBuffer *)(param_1 + 0x3b0);
LAB_003b0f28:
    QOpenGLBuffer::bind(this);
    QOpenGLBuffer::allocate(this,param_3,param_4 << 2);
LAB_003b0f40:
    iVar3 = 2;
  }
  else {
    if (param_2 == 1) {
      this = (QOpenGLBuffer *)(param_1 + 0x3b8);
      goto LAB_003b0f28;
    }
    if (param_2 != 2) goto LAB_003b0f40;
    QOpenGLBuffer::bind((QOpenGLBuffer *)(param_1 + 0x3c0));
    QOpenGLBuffer::allocate((QOpenGLBuffer *)(param_1 + 0x3c0),param_3,param_4 << 2);
    iVar3 = 1;
  }
  param_3 = (void *)0x0;
LAB_003b0fe4:
  QOpenGLFunctions::glVertexAttribPointer
            ((QOpenGLFunctions *)(param_1 + 0x200),param_2,iVar3,0x1406,'\0',0,param_3);
  return;
}

