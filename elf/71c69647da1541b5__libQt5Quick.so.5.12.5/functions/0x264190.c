// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: QSGBatchRenderer::Renderer::renderRenderNode
// address: 0x264190
// body: available
// range: 0x264190-0x26459f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBatchRenderer::Renderer::renderRenderNode(QSGBatchRenderer::Batch*) */

void __thiscall QSGBatchRenderer::Renderer::renderRenderNode(Renderer *this,Batch *param_1)

{
  QOpenGLFunctions *this_00;
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  int extraout_var;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  undefined1 auStack_110 [84];
  uint local_bc;
  undefined **local_b8;
  QDebug *pQStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  byte local_94;
  byte local_93;
  QDebug aQStack_90 [40];
  float local_68;
  float local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  char *local_30;
  
  cVar1 = FUN_00262ad0();
  if (cVar1 != '\0') {
    local_48 = 2;
    uStack_40 = 0;
    local_38 = 0;
    local_30 = "default";
    QMessageLogger::debug();
    uVar3 = FUN_00229d88(aQStack_90,&DAT_003cbf84);
    uVar3 = FUN_002611a4(uVar3,param_1);
    FUN_00229d88(uVar3,"rendernode");
    QDebug::~QDebug(aQStack_90);
  }
  lVar7 = *(long *)param_1;
  setActiveShader(this,(QSGMaterialShader *)0x0,(Shader *)0x0);
  puVar6 = *(undefined8 **)(*(long *)(lVar7 + 0x38) + 0x50);
  lVar5 = *(long *)(*(long *)(lVar7 + 0x38) + 8);
  puVar6[1] = 0;
  for (; lVar4 = QSGAbstractRenderer::rootNode((QSGAbstractRenderer *)this), lVar5 != lVar4;
      lVar5 = *(long *)(lVar5 + 8)) {
    if (*(int *)(lVar5 + 0x10) == 3) {
      puVar6[1] = lVar5;
      break;
    }
  }
  updateClip(this,(QSGClipNode *)puVar6[1],param_1);
  QSGAbstractRenderer::projectionMatrix();
  if (this[0x128] != (Renderer)0x0) {
    local_50 = 0x1f;
    local_68 = (float)*(double *)(this + 0x1a8);
    local_58 = (float)(1.0 - (double)*(int *)(lVar7 + 0x30) * *(double *)(this + 0x1a8));
  }
  local_b8 = &PTR_FUN_0042aee8;
  local_94 = (byte)*(uint *)(this + 0x220) & 1;
  local_93 = (byte)(*(uint *)(this + 0x220) >> 1) & 1;
  local_a8 = *(undefined8 *)(this + 0x1e8);
  uStack_a0 = *(undefined8 *)(this + 0x1f0);
  local_98 = *(undefined4 *)(this + 0x1f8);
  lVar4 = *(long *)(*(long *)(lVar7 + 0x38) + 8);
  pQStack_b0 = aQStack_90;
  FUN_0024cc70(&local_48);
  lVar5 = QSGAbstractRenderer::rootNode((QSGAbstractRenderer *)this);
  plVar8 = *(long **)(lVar7 + 0x18);
  if (plVar8 != (long *)0x0) {
    FUN_00262870(auStack_110,plVar8);
    memcpy(&local_48,auStack_110,0x44);
    lVar5 = *plVar8;
  }
  for (; lVar4 != lVar5; lVar4 = *(long *)(lVar4 + 8)) {
    if (*(int *)(lVar4 + 0x10) == 2) {
      FUN_0024bbe0(auStack_110,&local_48,lVar4 + 0x94);
      memcpy(&local_48,auStack_110,0x44);
      break;
    }
  }
  lVar5 = *(long *)(lVar7 + 0x38);
  *puVar6 = &local_48;
  lVar5 = *(long *)(lVar5 + 8);
  puVar6[2] = 0x3ff0000000000000;
  do {
    lVar4 = QSGAbstractRenderer::rootNode((QSGAbstractRenderer *)this);
    if (lVar5 == lVar4) {
LAB_00264394:
      this_00 = (QOpenGLFunctions *)(this + 0xe0);
      QOpenGLFunctions::glDisable(this_00,0xb90);
      QOpenGLFunctions::glDisable(this_00,0xc11);
      QOpenGLFunctions::glDisable(this_00,0xb71);
      QOpenGLFunctions::glBindBuffer(this_00,0x8892,0);
      QOpenGLFunctions::glBindBuffer(this_00,0x8893,0);
      uVar2 = (**(code **)(**(long **)(lVar7 + 0x38) + 0x20))();
      local_bc = 0;
      if ((uVar2 >> 7 & 1) != 0) {
        (**(code **)(*(long *)(this + 0xe0) + 200))(0x8ca6,&local_bc);
      }
      (**(code **)(**(long **)(lVar7 + 0x38) + 0x28))(*(long **)(lVar7 + 0x38),&local_b8);
      *puVar6 = 0;
      puVar6[1] = 0;
      if ((uVar2 >> 6 & 1) != 0) {
        auVar9 = QSGAbstractRenderer::viewportRect((QSGAbstractRenderer *)this);
        QSGAbstractRenderer::deviceRect((QSGAbstractRenderer *)this);
        (**(code **)(*(long *)(this + 0xe0) + 0x170))
                  (auVar9._0_8_ & 0xffffffff,extraout_var - auVar9._12_4_,
                   (auVar9._8_4_ - auVar9._0_4_) + 1,(auVar9._12_4_ - auVar9._4_4_) + 1);
      }
      if ((uVar2 >> 1 & 1) != 0) {
        (**(code **)(*(long *)(this + 0xe0) + 0x138))(0x1e00,0x1e00);
        (**(code **)(*(long *)(this + 0xe0) + 0x130))(0xff);
        QOpenGLFunctions::glDisable(this_00,0xb90);
      }
      if ((uVar2 & 6) != 0) {
        QOpenGLFunctions::glDisable(this_00,0xc11);
        *(undefined8 *)(this + 0x218) = 0;
        *(undefined4 *)(this + 0x220) = 0;
      }
      if ((uVar2 & 1) != 0) {
        QOpenGLFunctions::glDisable(this_00,0xb71);
      }
      if ((uVar2 >> 3 & 1) != 0) {
        (**(code **)(**(long **)(this + 0xd0) + 0x20))();
      }
      if ((uVar2 >> 4 & 1) != 0) {
        QOpenGLFunctions::glEnable(this_00,0xbe2);
        QOpenGLFunctions::glBlendFunc(this_00,1,0x303);
      }
      if ((uVar2 >> 5 & 1) != 0) {
        cVar1 = QSGRenderer::isMirrored();
        (**(code **)(*(long *)(this + 0xe0) + 0xa0))((cVar1 == '\0') + 0x900);
        QOpenGLFunctions::glDisable(this_00,0xb44);
      }
      if ((uVar2 & 0x80) != 0) {
        uVar2 = local_bc;
        if (local_bc == 0) {
          QOpenGLContext::currentContext();
          uVar2 = QOpenGLContext::defaultFramebufferObject();
        }
        (**(code **)(*(long *)(this + 0xe0) + 0x198))(0x8d40,uVar2);
      }
      FUN_0026b6f8(&local_b8);
      return;
    }
    if (*(int *)(lVar5 + 0x10) == 4) {
      puVar6[2] = *(undefined8 *)(lVar5 + 0x58);
      goto LAB_00264394;
    }
    lVar5 = *(long *)(lVar5 + 8);
  } while( true );
}

