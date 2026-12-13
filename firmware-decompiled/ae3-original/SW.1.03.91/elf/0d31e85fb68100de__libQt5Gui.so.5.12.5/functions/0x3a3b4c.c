// 功能：功能未能确认；可见对 QOpenGLContext::shareGroup、QOpenGLSharedResource::QOpenGLSharedResource 的调用。
// rea decompile_all
// name: FUN_003a3b4c
// address: 0x3a3b4c
// body: available
// range: 0x3a3b4c-0x3a3e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a3b4c(QOpenGLSharedResource *param_1,QOpenGLContext *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  QOpenGLContextGroup *pQVar4;
  long lVar5;
  QOpenGLContext *this;
  ulong uVar6;
  QOpenGLFunctions *this_00;
  char *pcVar7;
  uint local_28 [2];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  pQVar4 = (QOpenGLContextGroup *)QOpenGLContext::shareGroup(param_2);
  QOpenGLSharedResource::QOpenGLSharedResource(param_1,pQVar4);
  *(undefined ***)param_1 = &PTR_FUN_00483c40;
  param_1[0x10] = (QOpenGLSharedResource)0x0;
  cVar1 = QCoreApplication::testAttribute(0x1b);
  if (cVar1 != '\0') {
    lVar5 = FUN_003a10f4();
    cVar1 = FUN_002850bc(lVar5 + 0x10);
    if (cVar1 == '\0') {
      return;
    }
    lVar5 = FUN_003a10f4();
    uStack_8 = *(undefined8 *)(lVar5 + 8);
    pcVar7 = "Shader cache disabled via app attribute";
LAB_003a3bc4:
    local_10 = 0;
    uStack_18 = 0;
    local_20 = 2;
    QMessageLogger::debug((char *)&local_20,pcVar7);
    return;
  }
  iVar2 = qEnvironmentVariableIntValue("QT_DISABLE_SHADER_DISK_CACHE",(bool *)0x0);
  if (iVar2 != 0) {
    lVar5 = FUN_003a10f4();
    cVar1 = FUN_002850bc(lVar5 + 0x10);
    if (cVar1 == '\0') {
      return;
    }
    lVar5 = FUN_003a10f4();
    uStack_8 = *(undefined8 *)(lVar5 + 8);
    pcVar7 = "Shader cache disabled via env var";
    goto LAB_003a3bc4;
  }
  this = (QOpenGLContext *)QOpenGLContext::currentContext();
  if (this == (QOpenGLContext *)0x0) goto LAB_003a3d3c;
  cVar1 = QOpenGLContext::isOpenGLES();
  if (cVar1 == '\0') {
    QByteArray::QByteArray((QByteArray *)&local_20,"GL_ARB_get_program_binary",-1);
    uVar3 = QOpenGLContext::hasExtension(this,(QByteArray *)&local_20);
    uVar3 = uVar3 & 0xff;
    FUN_002016dc((QSurfaceFormat *)&local_20);
    lVar5 = FUN_003a10f4();
    cVar1 = FUN_002850bc(lVar5 + 0x10);
    if (cVar1 != '\0') {
      lVar5 = FUN_003a10f4();
      uStack_8 = *(undefined8 *)(lVar5 + 8);
      pcVar7 = "GL_ARB_get_program_binary support = %d";
LAB_003a3ddc:
      local_10 = 0;
      uStack_18 = 0;
      local_20 = 2;
      QMessageLogger::debug((char *)&local_20,pcVar7,(ulong)uVar3);
    }
LAB_003a3de4:
    if (uVar3 != 0) goto LAB_003a3cc4;
  }
  else {
    lVar5 = FUN_003a10f4();
    cVar1 = FUN_002850bc(lVar5 + 0x10);
    if (cVar1 != '\0') {
      lVar5 = FUN_003a10f4();
      uStack_8 = *(undefined8 *)(lVar5 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QOpenGLContext::format();
      uVar6 = QSurfaceFormat::majorVersion((QSurfaceFormat *)local_28);
      QMessageLogger::debug((char *)&local_20,"OpenGL ES v%d context",uVar6 & 0xffffffff);
      QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)local_28);
    }
    QOpenGLContext::format();
    iVar2 = QSurfaceFormat::majorVersion((QSurfaceFormat *)&local_20);
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
    if (iVar2 < 3) {
      QByteArray::QByteArray((QByteArray *)&local_20,"GL_OES_get_program_binary",-1);
      uVar3 = QOpenGLContext::hasExtension(this,(QByteArray *)&local_20);
      uVar3 = uVar3 & 0xff;
      FUN_002016dc((QSurfaceFormat *)&local_20);
      lVar5 = FUN_003a10f4();
      cVar1 = FUN_002850bc(lVar5 + 0x10);
      if (cVar1 != '\0') {
        lVar5 = FUN_003a10f4();
        uStack_8 = *(undefined8 *)(lVar5 + 8);
        pcVar7 = "GL_OES_get_program_binary support = %d";
        goto LAB_003a3ddc;
      }
      goto LAB_003a3de4;
    }
LAB_003a3cc4:
    param_1[0x10] = (QOpenGLSharedResource)0x1;
  }
  if (param_1[0x10] != (QOpenGLSharedResource)0x0) {
    local_28[0] = 0;
    this_00 = (QOpenGLFunctions *)QOpenGLContext::functions(this);
    QOpenGLFunctions::glGetIntegerv(this_00,0x87fe,(int *)local_28);
    lVar5 = FUN_003a10f4();
    cVar1 = FUN_002850bc(lVar5 + 0x10);
    if (cVar1 != '\0') {
      lVar5 = FUN_003a10f4();
      uStack_8 = *(undefined8 *)(lVar5 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug
                ((char *)&local_20,"Supported binary format count = %d",(ulong)local_28[0]);
    }
    param_1[0x10] = (QOpenGLSharedResource)(0 < (int)local_28[0]);
  }
LAB_003a3d3c:
  lVar5 = FUN_003a10f4();
  cVar1 = FUN_002850bc(lVar5 + 0x10);
  if (cVar1 == '\0') {
    return;
  }
  lVar5 = FUN_003a10f4();
  uStack_8 = *(undefined8 *)(lVar5 + 8);
  local_20 = 2;
  uStack_18 = 0;
  local_10 = 0;
  QMessageLogger::debug((char *)&local_20,"Shader cache supported = %d",(ulong)(byte)param_1[0x10]);
  return;
}

