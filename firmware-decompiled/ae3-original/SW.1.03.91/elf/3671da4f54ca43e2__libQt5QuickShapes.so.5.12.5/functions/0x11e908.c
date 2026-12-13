// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLContext::extraFunctions 的调用。
// rea decompile_all
// name: FUN_0011e908
// address: 0x11e908
// body: available
// range: 0x11e908-0x11eda3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011e908(long param_1,long *param_2)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  void *__src;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  float fVar15;
  double dVar16;
  undefined8 local_50;
  char local_48 [24];
  char *local_30;
  
  QOpenGLContext::currentContext();
  uVar10 = QOpenGLContext::extraFunctions();
  *(undefined8 *)(param_1 + 0x78) = uVar10;
  if (DAT_001391b1 == '\0') {
    cVar6 = FUN_0011c5cc(&DAT_00138f20);
    if (cVar6 == '\0') {
      local_48[0] = '\x02';
      local_48[1] = '\0';
      local_48[2] = '\0';
      local_48[3] = '\0';
      local_48[4] = '\0';
      local_48[5] = '\0';
      local_48[6] = '\0';
      local_48[7] = '\0';
      local_48[8] = '\0';
      local_48[9] = '\0';
      local_48[10] = '\0';
      local_48[0xb] = '\0';
      local_48[0xc] = '\0';
      local_48[0xd] = '\0';
      local_48[0xe] = '\0';
      local_48[0xf] = '\0';
      local_48[0x10] = '\0';
      local_48[0x11] = '\0';
      local_48[0x12] = '\0';
      local_48[0x13] = '\0';
      local_48[0x14] = '\0';
      local_48[0x15] = '\0';
      local_48[0x16] = '\0';
      local_48[0x17] = '\0';
      local_30 = "default";
      QMessageLogger::warning(local_48,"NVPR init failed");
      return;
    }
    DAT_00139100 = &DAT_00138f20;
    DAT_001391b1 = '\x01';
  }
  (**(code **)(**(long **)(param_1 + 0x78) + 0x418))(0);
  (**(code **)(**(long **)(param_1 + 0x78) + 0x130))(0xffffffff);
  QOpenGLFunctions::glEnable(*(QOpenGLFunctions **)(param_1 + 0x78),0xb90);
  cVar6 = (**(code **)(*param_2 + 0x30))(param_2);
  uVar8 = (**(code **)(*param_2 + 0x28))(param_2);
  uVar14 = (ulong)uVar8;
  cVar7 = (**(code **)(*param_2 + 0x20))(param_2);
  if (cVar7 != '\0') {
    QOpenGLFunctions::glEnable(*(QOpenGLFunctions **)(param_1 + 0x78),0xc11);
  }
  QOpenGLFunctions::glEnable(*(QOpenGLFunctions **)(param_1 + 0x78),0xb71);
  (**(code **)(**(long **)(param_1 + 0x78) + 0x58))(0x201);
  (*DAT_00138fe8)(0x201);
  (*DAT_00138fc0)(0xbd4ccccd,0xbf800000);
  FUN_001207ec(param_1 + 0x80);
  lVar13 = *(long *)(param_1 + 0x80) + *(long *)(*(long *)(param_1 + 0x80) + 0x10);
  FUN_001207ec(param_1 + 0x80);
  lVar11 = *(long *)(param_1 + 0x80);
  lVar12 = *(long *)(lVar11 + 0x10);
  iVar2 = *(int *)(lVar11 + 4);
  bVar3 = true;
  do {
    if (lVar13 == lVar11 + lVar12 + (long)iVar2 * 0xd0) {
      (**(code **)(**(long **)(param_1 + 0x78) + 0x830))(0);
      return;
    }
    FUN_0011cda0(param_1,lVar13);
    fVar15 = *(float *)(lVar13 + 0x40);
    if (fVar15 < 0.0) {
      fVar15 = -fVar15;
    }
    if (1e-05 < fVar15) {
      bVar5 = true;
    }
    else {
      bVar5 = *(int *)(lVar13 + 0x60) != 0;
    }
    if (*(float *)(lVar13 + 0x20) < 0.0) {
      bVar1 = false;
    }
    else {
      fVar15 = *(float *)(lVar13 + 0x30);
      if (fVar15 < 0.0) {
        fVar15 = -fVar15;
      }
      bVar1 = 1e-05 < fVar15;
    }
    if (cVar6 == '\0' || !bVar5) {
      if (bVar3) goto LAB_0011eb74;
      if (bVar5) goto LAB_0011ebcc;
LAB_0011ec10:
      if (bVar1) {
        FUN_0011cfac(param_1,cVar6,uVar14);
        if (cVar6 != '\0') {
LAB_0011ec28:
          (*DAT_00138fb8)(0x202,uVar14,0xff);
          if (0x7f < (int)uVar8) {
            local_48[0] = '\x02';
            local_48[1] = '\0';
            local_48[2] = '\0';
            local_48[3] = '\0';
            local_48[4] = '\0';
            local_48[5] = '\0';
            local_48[6] = '\0';
            local_48[7] = '\0';
            local_48[8] = '\0';
            local_48[9] = '\0';
            local_48[10] = '\0';
            local_48[0xb] = '\0';
            local_48[0xc] = '\0';
            local_48[0xd] = '\0';
            local_48[0xe] = '\0';
            local_48[0xf] = '\0';
            local_48[0x10] = '\0';
            local_48[0x11] = '\0';
            local_48[0x12] = '\0';
            local_48[0x13] = '\0';
            local_48[0x14] = '\0';
            local_48[0x15] = '\0';
            local_48[0x16] = '\0';
            local_48[0x17] = '\0';
            local_30 = "default";
            QMessageLogger::warning
                      (local_48,
                       "Shape/NVPR: stencil clip ref value %d too large; expect rendering errors",
                       uVar14);
          }
        }
LAB_0011ec70:
        FUN_0011cef8(param_1,lVar13,0x80);
      }
      if (cVar6 != '\0') {
LAB_0011ec88:
        (*DAT_00138fb8)(0x207,0,0xffffffff);
      }
    }
    else {
      if (cVar7 != '\0') {
        (**(code **)(**(long **)(param_1 + 0x78) + 0x70))(0xc11);
      }
      FUN_0011d730(param_1,lVar13);
      if (cVar7 != '\0') {
        QOpenGLFunctions::glEnable(*(QOpenGLFunctions **)(param_1 + 0x78),0xc11);
      }
LAB_0011eb74:
      pcVar4 = DAT_001390e8;
      uVar10 = QSGRenderNode::matrix();
      (*pcVar4)(0x1700,uVar10);
      pcVar4 = DAT_001390e8;
      uVar10 = (**(code **)(*param_2 + 0x10))(param_2);
      (*pcVar4)(0x1701,uVar10);
      if (!bVar5) goto LAB_0011ec10;
      if (cVar6 != '\0') {
        if (*(long *)(param_1 + 0x58) == 0) {
          FUN_0011d0cc(param_1 + 0x58);
        }
        QOpenGLFunctions::glStencilFunc(*(QOpenGLFunctions **)(param_1 + 0x78),0x202,uVar8,0xff);
        QOpenGLFunctions::glStencilOp(*(QOpenGLFunctions **)(param_1 + 0x78),0x1e00,0x1e00,0x1e00);
        __src = (void *)QSGRenderNode::matrix();
        memcpy(local_48,__src,0x44);
        QMatrix4x4::translate((float)*(double *)(lVar13 + 0xc0),(float)*(double *)(lVar13 + 200));
        uVar9 = QOpenGLFramebufferObject::texture();
        local_50 = QOpenGLFramebufferObject::size();
        uVar10 = (**(code **)(*param_2 + 0x10))(param_2);
        dVar16 = (double)QSGRenderNode::inheritedOpacity();
        FUN_0011d260((float)dVar16,param_1 + 0x58,uVar9,&local_50,uVar10,local_48);
        if (bVar1) {
          FUN_0011cfac(param_1,1,uVar8);
          goto LAB_0011ec28;
        }
        goto LAB_0011ec88;
      }
LAB_0011ebcc:
      FUN_0011c778(param_1);
      FUN_0011d44c(param_1,lVar13);
      if (bVar1) {
        FUN_0011cfac(param_1,0,uVar14);
        goto LAB_0011ec70;
      }
    }
    *(undefined4 *)(lVar13 + 4) = 0;
    bVar3 = false;
    lVar13 = lVar13 + 0xd0;
  } while( true );
}

