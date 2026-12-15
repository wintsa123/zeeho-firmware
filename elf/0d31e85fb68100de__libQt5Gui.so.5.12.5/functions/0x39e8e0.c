// 功能：析构 QOpenGLFramebufferObject 对象。
// rea decompile_all
// name: QOpenGLFramebufferObject::~QOpenGLFramebufferObject
// address: 0x39e8e0
// body: available
// range: 0x39e8e0-0x39ea2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x39ea14 to 0x1e8520 <EXTERNAL>::operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLFramebufferObject::~QOpenGLFramebufferObject() */

void __thiscall QOpenGLFramebufferObject::~QOpenGLFramebufferObject(QOpenGLFramebufferObject *this)

{
  int iVar1;
  char cVar2;
  long lVar3;
  QOpenGLSharedResource *this_00;
  long lVar4;
  long lVar5;
  void *pvVar6;
  undefined8 *puVar7;
  
  puVar7 = *(undefined8 **)(this + 8);
  *(undefined ***)this = &PTR__QOpenGLFramebufferObject_0048ac20;
  cVar2 = isBound(this);
  if (cVar2 != '\0') {
    release(this);
  }
  lVar5 = puVar7[9];
  iVar1 = *(int *)(lVar5 + 4);
  lVar3 = *(long *)(lVar5 + 0x10);
  for (lVar4 = lVar5 + lVar3; lVar5 + lVar3 + (long)iVar1 * 0x18 != lVar4; lVar4 = lVar4 + 0x18) {
    if (*(QOpenGLSharedResource **)(lVar4 + 0x10) != (QOpenGLSharedResource *)0x0) {
      QOpenGLSharedResource::free(*(QOpenGLSharedResource **)(lVar4 + 0x10));
    }
  }
  FUN_0039fd04(puVar7 + 9,0,*(uint *)(puVar7[9] + 8) & 0x7fffffff,0);
  if ((QOpenGLSharedResource *)puVar7[1] != (QOpenGLSharedResource *)0x0) {
    QOpenGLSharedResource::free((QOpenGLSharedResource *)puVar7[1]);
  }
  this_00 = (QOpenGLSharedResource *)puVar7[2];
  if ((this_00 != (QOpenGLSharedResource *)0x0) && (this_00 != (QOpenGLSharedResource *)puVar7[1]))
  {
    QOpenGLSharedResource::free(this_00);
  }
  if ((QOpenGLSharedResource *)*puVar7 != (QOpenGLSharedResource *)0x0) {
    QOpenGLSharedResource::free((QOpenGLSharedResource *)*puVar7);
  }
  lVar4 = QOpenGLContext::currentContext();
  if (((lVar4 != 0) && (lVar4 = *(long *)(lVar4 + 8), lVar4 != 0)) &&
     (*(QOpenGLFramebufferObject **)(lVar4 + 0xf8) == this)) {
    *(undefined1 *)(lVar4 + 0xf0) = 1;
    *(undefined8 *)(lVar4 + 0xf8) = 0;
  }
  pvVar6 = *(void **)(this + 8);
  if (pvVar6 == (void *)0x0) {
    return;
  }
  cVar2 = FUN_001f3758(*(undefined8 *)((long)pvVar6 + 0x48));
  if (cVar2 == '\0') {
    QArrayData::deallocate(*(QArrayData **)((long)pvVar6 + 0x48),0x18,8);
  }
  QOpenGLFramebufferObjectFormat::~QOpenGLFramebufferObjectFormat
            ((QOpenGLFramebufferObjectFormat *)((long)pvVar6 + 0x28));
  operator_delete(pvVar6);
  return;
}

