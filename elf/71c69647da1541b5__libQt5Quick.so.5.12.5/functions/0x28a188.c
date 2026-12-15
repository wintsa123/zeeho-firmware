// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLContext::functions 的调用。
// rea decompile_all
// name: QSGDefaultRenderContext::initialize
// address: 0x28a188
// body: available
// range: 0x28a188-0x28a3df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDefaultRenderContext::initialize(void*) */

void __thiscall QSGDefaultRenderContext::initialize(QSGDefaultRenderContext *this,void *param_1)

{
  QSGDefaultRenderContext *pQVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  void *pvVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  QSurfaceFormat aQStack_38 [8];
  QSurfaceFormat aQStack_30 [8];
  QSGDefaultRenderContext *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  pQVar1 = this + 0x10;
  lVar3 = FUN_002375c8(pQVar1);
  if (lVar3 != 0) {
    QOpenGLContext::currentContext();
    plVar4 = (long *)QOpenGLContext::functions();
    (**(code **)(*plVar4 + 200))(0xd33,this + 0x58);
    plVar5 = (long *)FUN_002375c8(pQVar1);
    (**(code **)(*plVar5 + 200))(aQStack_38);
    QOpenGLContext::format();
    iVar2 = QSurfaceFormat::depthBufferSize();
    if ((0 < iVar2) && (iVar2 = QSurfaceFormat::depthBufferSize(), iVar2 < 1)) {
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::warning
                ((char *)&local_20,
                 "QSGContext::initialize: depth buffer support missing, expect rendering errors");
    }
    iVar2 = QSurfaceFormat::stencilBufferSize();
    if ((0 < iVar2) && (iVar2 = QSurfaceFormat::stencilBufferSize(), iVar2 < 1)) {
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::warning
                ((char *)&local_20,
                 "QSGContext::initialize: stencil buffer support missing, expect rendering errors");
    }
    if (*(long *)(this + 0x60) == 0) {
      pvVar6 = operator_new(0x30);
      FUN_002738c4();
      *(void **)(this + 0x60) = pvVar6;
    }
    *(void **)(this + 0x48) = param_1;
    if (this[0x5e] != (QSGDefaultRenderContext)0x0) {
      local_28 = this;
      iVar2 = FUN_0028aa28();
      QVariant::QVariant((QVariant *)&local_20,iVar2,&local_28,1);
      QObject::setProperty(param_1,(QVariant *)"_q_sgrendercontext");
      QVariant::~QVariant((QVariant *)&local_20);
    }
    plVar5 = (long *)FUN_002375c8(pQVar1);
    (**(code **)(*plVar5 + 0x60))(plVar5,this);
    pcVar7 = (char *)(**(code **)(*plVar4 + 0xd0))(0x1f00);
    if ((pcVar7 != (char *)0x0) && (pcVar8 = strstr(pcVar7,"nouveau"), pcVar8 != (char *)0x0)) {
      this[0x5c] = (QSGDefaultRenderContext)0x1;
    }
    pcVar8 = (char *)(**(code **)(*plVar4 + 0xd0))(0x1f01);
    if ((pcVar8 != (char *)0x0) && (pcVar9 = strstr(pcVar8,"llvmpipe"), pcVar9 != (char *)0x0)) {
      this[0x5d] = (QSGDefaultRenderContext)0x1;
    }
    if (((pcVar7 != (char *)0x0 && pcVar8 != (char *)0x0) &&
        (pcVar7 = strstr(pcVar7,"Hisilicon Technologies"), pcVar7 != (char *)0x0)) &&
       (pcVar7 = strstr(pcVar8,"Immersion.16"), pcVar7 != (char *)0x0)) {
      this[0x5c] = (QSGDefaultRenderContext)0x1;
    }
    QSGRenderContext::initialized((QSGRenderContext *)this);
    QSurfaceFormat::~QSurfaceFormat(aQStack_30);
    QSurfaceFormat::~QSurfaceFormat(aQStack_38);
  }
  return;
}

