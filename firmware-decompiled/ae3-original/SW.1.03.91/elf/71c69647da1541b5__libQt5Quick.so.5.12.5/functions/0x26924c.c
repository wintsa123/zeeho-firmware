// 功能：构造 Renderer 对象。
// rea decompile_all
// name: QSGBatchRenderer::Renderer::Renderer
// address: 0x26924c
// body: available
// range: 0x26924c-0x2697a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBatchRenderer::Renderer::Renderer(QSGDefaultRenderContext*) */

void __thiscall
QSGBatchRenderer::Renderer::Renderer(Renderer *this,QSGDefaultRenderContext *param_1)

{
  char cVar1;
  Renderer RVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  long lVar6;
  QSGNodeUpdater *pQVar7;
  undefined8 uVar8;
  QObject *this_00;
  QOpenGLVertexArrayObject *this_01;
  uint uVar9;
  char *pcVar10;
  long lVar11;
  uint uVar12;
  undefined *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *pcStack_8;
  
  QSGRenderer::QSGRenderer((QSGRenderer *)this,(QSGRenderContext *)param_1);
  QOpenGLFunctions::QOpenGLFunctions((QOpenGLFunctions *)(this + 0xe0));
  *(QSGDefaultRenderContext **)(this + 0xe8) = param_1;
  *(undefined8 **)(this + 0xf0) = &QHashData::shared_null;
  *(undefined ***)this = &PTR_metaObject_0042ae48;
  pvVar5 = malloc(0x200);
  *(undefined8 *)(this + 0xf8) = 0x40;
  *(void **)(this + 0x100) = pvVar5;
  pvVar5 = malloc(0x200);
  *(undefined8 *)(this + 0x108) = 0x40;
  *(void **)(this + 0x110) = pvVar5;
  *(undefined4 *)(this + 0x118) = 0;
  this[0x11c] = (Renderer)0x0;
  *(undefined8 *)(this + 0x120) = 0;
  this[0x128] = (Renderer)0x1;
  *(undefined8 **)(this + 0x130) = &QHashData::shared_null;
  pvVar5 = malloc(0x80);
  *(undefined8 *)(this + 0x138) = 0x10;
  *(void **)(this + 0x140) = pvVar5;
  pvVar5 = malloc(0x80);
  *(undefined8 *)(this + 0x148) = 0x10;
  *(void **)(this + 0x150) = pvVar5;
  *(undefined8 **)(this + 0x158) = &QHashData::shared_null;
  pvVar5 = malloc(0x80);
  *(undefined8 *)(this + 0x160) = 0x10;
  *(void **)(this + 0x168) = pvVar5;
  pvVar5 = malloc(0x200);
  *(undefined8 *)(this + 0x170) = 0x40;
  *(void **)(this + 0x178) = pvVar5;
  pvVar5 = malloc(0x80);
  *(undefined8 *)(this + 0x180) = 0x10;
  *(void **)(this + 0x188) = pvVar5;
  pvVar5 = malloc(0x80);
  *(undefined8 *)(this + 400) = 0x10;
  *(void **)(this + 0x198) = pvVar5;
  *(undefined4 *)(this + 0x1a0) = 0xffff;
  *(undefined8 *)(this + 0x1a8) = 0;
  *(undefined8 *)(this + 0x1b0) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x1e0) = 0;
  *(undefined8 *)(this + 0x1e8) = 0;
  *(undefined8 *)(this + 0x1f0) = 0xffffffffffffffff;
  *(undefined4 *)(this + 0x1f8) = 0;
  QOpenGLShaderProgram::QOpenGLShaderProgram((QOpenGLShaderProgram *)(this + 0x200),(QObject *)0x0);
  *(undefined4 *)(this + 0x210) = 0;
  *(undefined8 *)(this + 0x218) = 0;
  *(undefined4 *)(this + 0x220) = 0;
  pvVar5 = malloc(0x100);
  *(void **)(this + 0x230) = pvVar5;
  *(undefined8 *)(this + 0x228) = 0x100;
  pvVar5 = malloc(0x40);
  *(undefined8 *)(this + 0x238) = 0x40;
  *(void **)(this + 0x240) = pvVar5;
  *(undefined8 *)(this + 0x248) = 0;
  *(undefined8 **)(this + 0x250) = &QHashData::shared_null;
  *(undefined4 *)(this + 600) = 0;
  *(undefined8 **)(this + 0x260) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x268) = 0;
  pvVar5 = operator_new(0x3c10);
  FUN_0026c5f0();
  iVar3 = *(int *)(*(long *)(this + 0x260) + 4);
  uVar12 = *(uint *)(*(long *)(this + 0x260) + 8);
  cVar1 = FUN_00229bf8();
  uVar9 = iVar3 + 1;
  uVar12 = uVar12 & 0x7fffffff;
  if (cVar1 == '\0') {
    if (uVar12 < uVar9) {
      lVar11 = 8;
      goto LAB_00269638;
    }
  }
  else {
    lVar11 = (ulong)(uVar12 < uVar9) << 3;
LAB_00269638:
    iVar3 = *(int *)(*(long *)(this + 0x260) + 4);
    if (uVar12 < uVar9) {
      uVar9 = iVar3 + 1;
    }
    else {
      uVar9 = *(uint *)(*(long *)(this + 0x260) + 8) & 0x7fffffff;
    }
    FUN_0026ceb0(this + 0x260,iVar3,uVar9,lVar11);
  }
  lVar6 = *(long *)(this + 0x260);
  iVar3 = *(int *)(lVar6 + 4);
  lVar11 = *(long *)(lVar6 + 0x10) + (long)iVar3 * 8;
  if (lVar6 + lVar11 != 0) {
    *(void **)(lVar6 + lVar11) = pvVar5;
  }
  *(int *)(lVar6 + 4) = iVar3 + 1;
  *(undefined8 **)(this + 0x270) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x278) = 0;
  pvVar5 = operator_new(0xf10);
  FUN_0026c648();
  iVar3 = *(int *)(*(long *)(this + 0x270) + 4);
  uVar12 = *(uint *)(*(long *)(this + 0x270) + 8);
  cVar1 = FUN_00229bf8();
  uVar9 = iVar3 + 1;
  uVar12 = uVar12 & 0x7fffffff;
  if (cVar1 == '\0') {
    if (uVar12 < uVar9) {
      lVar11 = 8;
      goto LAB_00269678;
    }
  }
  else {
    lVar11 = (ulong)(uVar12 < uVar9) << 3;
LAB_00269678:
    iVar3 = *(int *)(*(long *)(this + 0x270) + 4);
    if (uVar12 < uVar9) {
      uVar9 = iVar3 + 1;
    }
    else {
      uVar9 = *(uint *)(*(long *)(this + 0x270) + 8) & 0x7fffffff;
    }
    FUN_0026d028(this + 0x270,iVar3,uVar9,lVar11);
  }
  lVar6 = *(long *)(this + 0x270);
  iVar3 = *(int *)(lVar6 + 4);
  lVar11 = *(long *)(lVar6 + 0x10) + (long)iVar3 * 8;
  if (lVar6 + lVar11 != 0) {
    *(void **)(lVar6 + lVar11) = pvVar5;
  }
  *(int *)(lVar6 + 4) = iVar3 + 1;
  QOpenGLFunctions::initializeOpenGLFunctions();
  pQVar7 = operator_new(0xb0);
  FUN_00264bf8(pQVar7,this);
  QSGRenderer::setNodeUpdater((QSGRenderer *)this,pQVar7);
  local_20 = &DAT_003cbce8;
  uVar8 = qt_qFindChild_helper(param_1,(QByteArray *)&local_20,&PTR_staticMetaObject_0042b018,0);
  *(undefined8 *)(this + 0x1c8) = uVar8;
  FUN_0021a56c((QByteArray *)&local_20);
  if (*(long *)(this + 0x1c8) == 0) {
    this_00 = operator_new(0x38);
    QObject::QObject(this_00,(QObject *)0x0);
    *(undefined ***)this_00 = &PTR_LAB_0042afb8;
    *(QObject **)(this + 0x1c8) = this_00;
    *(undefined8 *)(this_00 + 0x10) = 0;
    *(undefined8 **)(this_00 + 0x18) = &QHashData::shared_null;
    *(undefined8 **)(this_00 + 0x20) = &QHashData::shared_null;
    *(undefined8 *)(this_00 + 0x28) = 0;
    *(QSGDefaultRenderContext **)(this_00 + 0x30) = param_1;
    local_20 = &DAT_003cbd28;
    QObject::setObjectName((QString *)this_00);
    FUN_0021a56c((QByteArray *)&local_20);
    QObject::setParent(*(QObject **)(this + 0x1c8));
    QObject::connect((QByteArray *)&local_20,param_1,"2invalidated()",*(undefined8 *)(this + 0x1c8),
                     "1invalidated()",1);
    QMetaObject::Connection::~Connection((QByteArray *)&local_20);
  }
  *(undefined4 *)(this + 0x1b8) = 0x88e4;
  cVar1 = qEnvironmentVariableIsSet("QSG_RENDERER_BUFFER_STRATEGY");
  if (cVar1 == '\0') goto LAB_00269598;
  qgetenv("QSG_RENDERER_BUFFER_STRATEGY");
  iVar3 = qstrcmp((QByteArray *)&local_20,"dynamic");
  if (iVar3 == 0) {
    uVar4 = 0x88e8;
LAB_0026958c:
    *(undefined4 *)(this + 0x1b8) = uVar4;
  }
  else {
    iVar3 = qstrcmp((QByteArray *)&local_20,"stream");
    if (iVar3 == 0) {
      uVar4 = 0x88e0;
      goto LAB_0026958c;
    }
  }
  FUN_0021778c((QByteArray *)&local_20);
LAB_00269598:
  uVar4 = FUN_00261b04("QSG_RENDERER_BATCH_NODE_THRESHOLD",0x40);
  *(undefined4 *)(this + 0x1bc) = uVar4;
  uVar4 = FUN_00261b04("QSG_RENDERER_BATCH_VERTEX_THRESHOLD",0x400);
  *(undefined4 *)(this + 0x1c0) = uVar4;
  cVar1 = FUN_00262a50();
  if ((cVar1 != '\0') || (cVar1 = FUN_00262ad0(), cVar1 != '\0')) {
    local_20 = (undefined *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    pcStack_8 = "default";
    QMessageLogger::debug
              ((char *)&local_20,"Batch thresholds: nodes: %d vertices: %d",
               (ulong)*(uint *)(this + 0x1bc),(ulong)*(uint *)(this + 0x1c0));
    local_20 = (undefined *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    pcStack_8 = "default";
    if (*(int *)(this + 0x1b8) == 0x88e4) {
      pcVar10 = "static";
    }
    else {
      pcVar10 = "dynamic";
      if (*(int *)(this + 0x1b8) != 0x88e8) {
        pcVar10 = "stream";
      }
    }
    QMessageLogger::debug((char *)&local_20,"Using buffer strategy: %s",pcVar10);
  }
  QOpenGLContext::format();
  iVar3 = QSurfaceFormat::profile();
  QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
  if (iVar3 == 1) {
    this_01 = operator_new(0x10);
    QOpenGLVertexArrayObject::QOpenGLVertexArrayObject(this_01,(QObject *)this);
    *(QOpenGLVertexArrayObject **)(this + 0x248) = this_01;
    QOpenGLVertexArrayObject::create();
  }
  cVar1 = qEnvironmentVariableIsEmpty("QSG_NO_DEPTH_BUFFER");
  if (cVar1 == '\0') {
    RVar2 = (Renderer)0x0;
  }
  else {
    QOpenGLContext::format();
    iVar3 = QSurfaceFormat::depthBufferSize();
    RVar2 = (Renderer)(0 < iVar3);
  }
  this[0x128] = RVar2;
  if (cVar1 != '\0') {
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
  }
  return;
}

