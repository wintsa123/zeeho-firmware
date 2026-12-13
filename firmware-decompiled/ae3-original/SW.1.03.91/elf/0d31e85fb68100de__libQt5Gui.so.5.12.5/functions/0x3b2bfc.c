// 功能：功能未能确认；可见对 QOpenGLContext::isOpenGLES、QOpenGLContext::hasExtension 的调用。
// rea decompile_all
// name: qtInitializeVertexArrayObjectHelper
// address: 0x3b2bfc
// body: available
// range: 0x3b2bfc-0x3b2e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qtInitializeVertexArrayObjectHelper(QOpenGLVertexArrayObjectHelper*, QOpenGLContext*) */

void qtInitializeVertexArrayObjectHelper
               (QOpenGLVertexArrayObjectHelper *param_1,QOpenGLContext *param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined *local_10;
  undefined *local_8;
  
  cVar1 = QOpenGLContext::isOpenGLES();
  if (cVar1 == '\0') {
    local_10 = &DAT_00445338;
    cVar1 = QOpenGLContext::hasExtension(param_2,(QByteArray *)&local_10);
    bVar2 = 0;
    if (cVar1 != '\0') {
      local_8 = &DAT_00445370;
      bVar2 = QOpenGLContext::hasExtension(param_2,(QByteArray *)&local_8);
      bVar2 = bVar2 ^ 1;
      FUN_002016dc((QByteArray *)&local_8);
    }
    FUN_002016dc((QByteArray *)&local_10);
    if (bVar2 == 0) {
LAB_003b2db0:
      local_8 = &DAT_004453a8;
      cVar1 = QOpenGLContext::hasExtension(param_2,(QByteArray *)&local_8);
      FUN_002016dc((QByteArray *)&local_8);
      if (cVar1 == '\0') {
        return;
      }
      uVar6 = QOpenGLContext::getProcAddress((char *)param_2);
      *(undefined8 *)param_1 = uVar6;
      uVar6 = QOpenGLContext::getProcAddress((char *)param_2);
      *(undefined8 *)(param_1 + 8) = uVar6;
      uVar6 = QOpenGLContext::getProcAddress((char *)param_2);
      *(undefined8 *)(param_1 + 0x10) = uVar6;
    }
    else {
      uVar6 = QOpenGLContext::getProcAddress((char *)param_2);
      *(undefined8 *)param_1 = uVar6;
      uVar6 = QOpenGLContext::getProcAddress((char *)param_2);
      *(undefined8 *)(param_1 + 8) = uVar6;
      uVar6 = QOpenGLContext::getProcAddress((char *)param_2);
      *(undefined8 *)(param_1 + 0x10) = uVar6;
    }
  }
  else {
    QOpenGLContext::format();
    iVar3 = QSurfaceFormat::majorVersion((QSurfaceFormat *)&local_8);
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_8);
    if (2 < iVar3) {
      plVar4 = (long *)QOpenGLContext::extraFunctions();
      lVar5 = *plVar4;
      *(undefined8 *)param_1 = *(undefined8 *)(lVar5 + 0x570);
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(lVar5 + 0x568);
      uVar6 = *(undefined8 *)(lVar5 + 0x578);
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(lVar5 + 0x560);
      goto LAB_003b2c7c;
    }
    local_8 = &DAT_00445300;
    cVar1 = QOpenGLContext::hasExtension(param_2,(QByteArray *)&local_8);
    FUN_002016dc((QSurfaceFormat *)&local_8);
    if (cVar1 == '\0') goto LAB_003b2db0;
    uVar6 = QOpenGLContext::getProcAddress((char *)param_2);
    *(undefined8 *)param_1 = uVar6;
    uVar6 = QOpenGLContext::getProcAddress((char *)param_2);
    *(undefined8 *)(param_1 + 8) = uVar6;
    uVar6 = QOpenGLContext::getProcAddress((char *)param_2);
    *(undefined8 *)(param_1 + 0x10) = uVar6;
  }
  uVar6 = QOpenGLContext::getProcAddress((char *)param_2);
LAB_003b2c7c:
  *(undefined8 *)(param_1 + 0x18) = uVar6;
  return;
}

