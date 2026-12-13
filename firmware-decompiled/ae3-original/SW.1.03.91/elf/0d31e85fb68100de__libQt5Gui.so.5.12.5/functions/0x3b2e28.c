// 功能：功能未能确认；可见对 QMessageLogger::warning、QOpenGLContext::currentContext 的调用。
// rea decompile_all
// name: FUN_003b2e28
// address: 0x3b2e28
// body: available
// range: 0x3b2e28-0x3b3073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003b2e28(long param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  QOpenGLContext *this;
  QOpenGLVertexArrayObjectHelper *pQVar4;
  char *pcVar5;
  code *pcVar6;
  undefined8 uVar7;
  QSurfaceFormat aQStack_28 [8];
  undefined *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (*(int *)(param_1 + 0x70) != 0) {
    pcVar5 = "QOpenGLVertexArrayObject::create() VAO is already created";
LAB_003b2e68:
    local_8 = "default";
    local_10 = 0;
    uStack_18 = 0;
    local_20 = (undefined *)0x2;
    QMessageLogger::warning((char *)&local_20,pcVar5);
    return false;
  }
  uVar7 = *(undefined8 *)(param_1 + 8);
  this = (QOpenGLContext *)QOpenGLContext::currentContext();
  if (this == (QOpenGLContext *)0x0) {
    pcVar5 = "QOpenGLVertexArrayObject::create() requires a valid current OpenGL context";
    goto LAB_003b2e68;
  }
  if (*(QOpenGLContext **)(param_1 + 0x88) == this) {
    return false;
  }
  *(QOpenGLContext **)(param_1 + 0x88) = this;
  QObject::connect((Connection *)&local_20,this,"2aboutToBeDestroyed()",uVar7,
                   "1_q_contextAboutToBeDestroyed()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_20);
  cVar1 = QOpenGLContext::isOpenGLES();
  if (cVar1 != '\0') {
    QOpenGLContext::format();
    iVar2 = QSurfaceFormat::majorVersion(aQStack_28);
    if (iVar2 < 3) {
      local_20 = &DAT_004453e0;
      cVar1 = QOpenGLContext::hasExtension(this,(QByteArray *)&local_20);
      FUN_002016dc((Connection *)&local_20);
    }
    QSurfaceFormat::~QSurfaceFormat(aQStack_28);
    if (cVar1 != '\0') {
      pQVar4 = operator_new(0x20);
      *(undefined8 *)pQVar4 = 0;
      *(undefined8 *)(pQVar4 + 8) = 0;
      *(undefined8 *)(pQVar4 + 0x10) = 0;
      *(undefined8 *)(pQVar4 + 0x18) = 0;
      qtInitializeVertexArrayObjectHelper(pQVar4,this);
      *(QOpenGLVertexArrayObjectHelper **)(param_1 + 0x78) = pQVar4;
      pcVar6 = *(code **)pQVar4;
      *(undefined4 *)(param_1 + 0x80) = 5;
      (*pcVar6)(1,param_1 + 0x70);
    }
    goto LAB_003b2f84;
  }
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  QOpenGLContext::format();
  local_20 = &DAT_00445418;
  cVar1 = QOpenGLContext::hasExtension(this,(QByteArray *)&local_20);
  FUN_002016dc((Connection *)&local_20);
  if (cVar1 == '\0') {
    local_20 = &DAT_00445450;
    cVar1 = QOpenGLContext::hasExtension(this,(QByteArray *)&local_20);
    FUN_002016dc((Connection *)&local_20);
    if (cVar1 != '\0') {
      pQVar4 = operator_new(0x20);
      *(undefined8 *)pQVar4 = 0;
      *(undefined8 *)(pQVar4 + 8) = 0;
      *(undefined8 *)(pQVar4 + 0x10) = 0;
      *(undefined8 *)(pQVar4 + 0x18) = 0;
      qtInitializeVertexArrayObjectHelper(pQVar4,this);
      *(QOpenGLVertexArrayObjectHelper **)(param_1 + 0x78) = pQVar4;
      uVar3 = 4;
      goto LAB_003b3008;
    }
  }
  else {
    pQVar4 = operator_new(0x20);
    *(undefined8 *)pQVar4 = 0;
    *(undefined8 *)(pQVar4 + 8) = 0;
    *(undefined8 *)(pQVar4 + 0x10) = 0;
    *(undefined8 *)(pQVar4 + 0x18) = 0;
    qtInitializeVertexArrayObjectHelper(pQVar4,this);
    *(QOpenGLVertexArrayObjectHelper **)(param_1 + 0x78) = pQVar4;
    uVar3 = 3;
LAB_003b3008:
    pcVar6 = *(code **)pQVar4;
    *(undefined4 *)(param_1 + 0x80) = uVar3;
    (*pcVar6)(1,param_1 + 0x70);
  }
  QSurfaceFormat::~QSurfaceFormat(aQStack_28);
LAB_003b2f84:
  return *(int *)(param_1 + 0x70) != 0;
}

