// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLExtensions::QOpenGLExtensions 的调用。
// rea decompile_all
// name: QOpenGLFramebufferObject::blitFramebuffer
// address: 0x39dc34
// body: available
// range: 0x39dc34-0x39de97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLFramebufferObject::blitFramebuffer(QOpenGLFramebufferObject*, QRect const&,
   QOpenGLFramebufferObject*, QRect const&, unsigned int, unsigned int, int, int,
   QOpenGLFramebufferObject::FramebufferRestorePolicy) */

void QOpenGLFramebufferObject::blitFramebuffer
               (QOpenGLFramebufferObject *param_1,undefined4 *param_2,
               QOpenGLFramebufferObject *param_3,undefined4 *param_4,undefined4 param_5,
               undefined4 param_6,int param_7,int param_8,int param_9)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  QOpenGLContext *this;
  QOpenGLFunctions *pQVar12;
  code *pcVar13;
  uint local_10;
  int local_c;
  long local_8;
  
  this = (QOpenGLContext *)QOpenGLContext::currentContext();
  if (this != (QOpenGLContext *)0x0) {
    QOpenGLExtensions::QOpenGLExtensions((QOpenGLExtensions *)&local_8,this);
    cVar9 = QOpenGLExtensions::hasOpenGLExtension((QOpenGLExtensions *)&local_8,0x400);
    if (cVar9 != '\0') {
      local_10 = 0;
      if (param_9 == 2) {
        pQVar12 = (QOpenGLFunctions *)QOpenGLContext::functions(this);
        QOpenGLFunctions::glGetIntegerv(pQVar12,0x8ca6,(int *)&local_10);
      }
      iVar1 = param_4[2];
      iVar3 = param_4[3];
      uVar2 = *param_4;
      uVar4 = param_4[1];
      uVar5 = *param_2;
      uVar6 = param_2[1];
      iVar7 = param_2[2];
      iVar8 = param_2[3];
      uVar10 = QOpenGLContext::defaultFramebufferObject(this);
      if (param_3 == (QOpenGLFramebufferObject *)0x0) {
        uVar11 = uVar10;
      }
      else {
        uVar11 = handle(param_3);
      }
      QOpenGLFunctions::glBindFramebuffer((QOpenGLFunctions *)&local_8,0x8ca8,uVar11);
      if (param_1 != (QOpenGLFramebufferObject *)0x0) {
        uVar10 = handle(param_1);
      }
      QOpenGLFunctions::glBindFramebuffer((QOpenGLFunctions *)&local_8,0x8ca9,uVar10);
      cVar9 = QOpenGLFunctions::hasOpenGLFeature((QOpenGLFunctions *)&local_8,0x10000);
      if (cVar9 == '\0') {
        (**(code **)(local_8 + 0x538))
                  (uVar2,uVar4,iVar1 + 1,iVar3 + 1,uVar5,uVar6,iVar7 + 1,iVar8 + 1,param_5,param_6);
      }
      else {
        QOpenGLExtraFunctions::glReadBuffer((QOpenGLExtraFunctions *)&local_8,param_7 + 0x8ce0);
        if (param_1 == (QOpenGLFramebufferObject *)0x0) {
          pcVar13 = *(code **)(local_8 + 0x538);
        }
        else {
          local_c = param_8 + 0x8ce0;
          (**(code **)(local_8 + 0x500))(1);
          pcVar13 = *(code **)(local_8 + 0x538);
        }
        (*pcVar13)(uVar2,uVar4,iVar1 + 1,iVar3 + 1,uVar5,uVar6,iVar7 + 1,iVar8 + 1,param_5,param_6);
        QOpenGLExtraFunctions::glReadBuffer((QOpenGLExtraFunctions *)&local_8,0x8ce0);
      }
      if (param_9 == 1) {
        pQVar12 = (QOpenGLFunctions *)QOpenGLContext::functions(this);
        uVar10 = QOpenGLContext::defaultFramebufferObject(this);
      }
      else {
        if (param_9 != 2) {
          return;
        }
        pQVar12 = (QOpenGLFunctions *)QOpenGLContext::functions(this);
        uVar10 = local_10;
      }
      QOpenGLFunctions::glBindFramebuffer(pQVar12,0x8d40,uVar10);
    }
  }
  return;
}

