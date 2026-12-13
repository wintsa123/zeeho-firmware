// 功能：功能未能确认；可见对 QMessageLogger::debug、endl 的调用。
// rea decompile_all
// name: QSGBatchRenderer::Renderer::renderBatches
// address: 0x266470
// body: available
// range: 0x266470-0x26691b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBatchRenderer::Renderer::renderBatches() */

void __thiscall QSGBatchRenderer::Renderer::renderBatches(Renderer *this)

{
  QOpenGLFunctions *this_00;
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  int extraout_var;
  Batch *pBVar7;
  long lVar8;
  long *plVar9;
  code *pcVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined1 auVar15 [16];
  long local_30 [2];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  cVar2 = FUN_00262ad0();
  if (cVar2 != '\0') {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::debug();
    *(undefined1 *)(local_30[0] + 0x20) = 0;
    puVar5 = (undefined8 *)FUN_00229d88((QDebug *)local_30,"Rendering:");
    endl((QTextStream *)*puVar5);
    uVar6 = FUN_00229d88(puVar5," -> Opaque: ");
    uVar3 = FUN_002628ec(this + 0x138);
    uVar6 = FUN_00252eb0(uVar6,uVar3);
    uVar6 = FUN_00229d88(uVar6," nodes in ");
    uVar6 = FUN_00252eb0(uVar6,*(undefined4 *)(this + 0x13c));
    puVar5 = (undefined8 *)FUN_00229d88(uVar6," batches...");
    endl((QTextStream *)*puVar5);
    uVar6 = FUN_00229d88(puVar5," -> Alpha: ");
    uVar3 = FUN_002628ec(this + 0x148);
    uVar6 = FUN_00252eb0(uVar6,uVar3);
    uVar6 = FUN_00229d88(uVar6," nodes in ");
    uVar6 = FUN_00252eb0(uVar6,*(undefined4 *)(this + 0x14c));
    FUN_00229d88(uVar6," batches...");
    QDebug::~QDebug((QDebug *)local_30);
  }
  auVar15 = QSGAbstractRenderer::viewportRect((QSGAbstractRenderer *)this);
  QSGAbstractRenderer::deviceRect((QSGAbstractRenderer *)this);
  this_00 = (QOpenGLFunctions *)(this + 0xe0);
  (**(code **)(*(long *)(this + 0xe0) + 0x170))
            (auVar15._0_8_ & 0xffffffff,extraout_var - auVar15._12_4_,
             (auVar15._8_4_ - auVar15._0_4_) + 1,(auVar15._12_4_ - auVar15._4_4_) + 1);
  QSGAbstractRenderer::clearColor();
  dVar11 = (double)QColor::redF();
  QSGAbstractRenderer::clearColor();
  dVar12 = (double)QColor::greenF();
  QSGAbstractRenderer::clearColor();
  dVar13 = (double)QColor::blueF();
  QSGAbstractRenderer::clearColor();
  dVar14 = (double)QColor::alphaF();
  (**(code **)(*(long *)(this + 0xe0) + 0x18))
            ((float)dVar11,(float)dVar12,(float)dVar13,(float)dVar14);
  if (this[0x128] == (Renderer)0x0) {
    QOpenGLFunctions::glDisable(this_00,0xb71);
    QOpenGLFunctions::glDepthMask(this_00,'\0');
  }
  else {
    (**(code **)(*(long *)(this + 0xe0) + 0x20))(0x3f800000);
    QOpenGLFunctions::glEnable(this_00,0xb71);
    (**(code **)(*(long *)(this + 0xe0) + 0x58))(0x201);
    QOpenGLFunctions::glDepthMask(this_00,'\x01');
    QOpenGLFunctions::glDisable(this_00,0xbe2);
  }
  QOpenGLFunctions::glDisable(this_00,0xb44);
  (**(code **)(*(long *)(this + 0xe0) + 0x30))(1,1,1);
  QOpenGLFunctions::glDisable(this_00,0xc11);
  QOpenGLFunctions::glDisable(this_00,0xb90);
  plVar9 = *(long **)(this + 0xd0);
  pcVar10 = *(code **)(*plVar9 + 0x18);
  uVar3 = QSGAbstractRenderer::clearMode((QSGAbstractRenderer *)this);
  (*pcVar10)(plVar9,uVar3);
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x1d8) = 0;
  *(undefined8 *)(this + 0x1e0) = 0;
  *(undefined8 *)(this + 0x98) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x218) = 0;
  if (((DAT_00450658 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_00450658), iVar4 != 0)) {
    qgetenv("QSG_RENDERER_DEBUG");
    DAT_00450660 = FUN_0026b7f0(&local_20,"noopaque");
    __cxa_guard_release(&DAT_00450658);
    FUN_0021778c(&local_20);
  }
  cVar2 = DAT_00450660;
  if (((DAT_00450668 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_00450668), iVar4 != 0)) {
    qgetenv("QSG_RENDERER_DEBUG");
    DAT_00450670 = FUN_0026b7f0(&local_20,"noalpha");
    __cxa_guard_release(&DAT_00450668);
    FUN_0021778c(&local_20);
  }
  cVar1 = DAT_00450670;
  if (cVar2 == '\0') {
    for (lVar8 = 0; (int)lVar8 < *(int *)(this + 0x13c); lVar8 = lVar8 + 1) {
      pBVar7 = *(Batch **)(*(long *)(this + 0x140) + lVar8 * 8);
      if (((byte)pBVar7[0x20] >> 2 & 1) == 0) {
        renderUnmergedBatch(this,pBVar7);
      }
      else {
        renderMergedBatch(this,pBVar7);
      }
    }
  }
  QOpenGLFunctions::glEnable(this_00,0xbe2);
  if (this[0x128] != (Renderer)0x0) {
    QOpenGLFunctions::glDepthMask(this_00,'\0');
  }
  QOpenGLFunctions::glBlendFunc(this_00,1,0x303);
  if (cVar1 == '\0') {
    for (lVar8 = 0; (int)lVar8 < *(int *)(this + 0x14c); lVar8 = lVar8 + 1) {
      pBVar7 = *(Batch **)(*(long *)(this + 0x150) + lVar8 * 8);
      if (((byte)pBVar7[0x20] >> 2 & 1) == 0) {
        if (((byte)pBVar7[0x20] >> 3 & 1) == 0) {
          renderUnmergedBatch(this,pBVar7);
        }
        else {
          renderRenderNode(this,pBVar7);
        }
      }
      else {
        renderMergedBatch(this,pBVar7);
      }
    }
  }
  if (*(long *)(this + 0x1e0) != 0) {
    setActiveShader(this,(QSGMaterialShader *)0x0,(Shader *)0x0);
  }
  updateStencilClip(this,(QSGClipNode *)0x0);
  QOpenGLFunctions::glBindBuffer(this_00,0x8892,0);
  QOpenGLFunctions::glBindBuffer(this_00,0x8893,0);
  QOpenGLFunctions::glDepthMask(this_00,'\x01');
  return;
}

