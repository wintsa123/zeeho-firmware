// 功能：功能未能确认；可见对 QOpenGLExtensions::hasOpenGLExtension、QBrush::isOpaque 的调用。
// rea decompile_all
// name: FUN_003ae8d0
// address: 0x3ae8d0
// body: available
// range: 0x3ae8d0-0x3af0e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ae8d0(undefined1 param_1 [16],double param_2,double param_3,double param_4,long param_5,
                 QVectorPath *param_6)

{
  QOpenGLFunctions *this;
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  double *pdVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  void *pvVar11;
  QTransform *pQVar12;
  ulong uVar13;
  long lVar14;
  void *pvVar15;
  uint uVar16;
  undefined8 *puVar17;
  size_t sVar18;
  double dVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  double dVar22;
  double dVar23;
  float fVar24;
  long local_430;
  int local_428 [6];
  undefined8 local_410;
  undefined8 local_408;
  double local_400;
  char *local_3f8;
  
  FUN_003ab784(param_5,2);
  if (*(char *)(param_5 + 0x368) != '\0') {
    *(undefined1 *)(param_5 + 0x23b) = 1;
    *(undefined1 *)(param_5 + 0x368) = 0;
  }
  if (*(char *)(param_5 + 0x23b) != '\0') {
    FUN_003ab37c(param_5);
  }
  this = (QOpenGLFunctions *)(param_5 + 0x200);
  bVar1 = (bool)QOpenGLExtensions::hasOpenGLExtension((QOpenGLExtensions *)this,0x8000);
  uVar4 = *(uint *)(param_6 + 0x14);
  if ((uVar4 & 0x1f) == 0x11) {
    pdVar7 = *(double **)(param_6 + 8);
    local_410 = (double)CONCAT44((float)pdVar7[1],(float)*pdVar7);
    local_408 = (double *)CONCAT44((float)pdVar7[5],(float)pdVar7[4]);
    uVar3 = QBrush::isOpaque((QBrush *)(param_5 + 0x268));
    FUN_003ae114(param_5,uVar3);
    FUN_003ab870(param_5,&local_410);
  }
  else if ((uVar4 >> 1 & 1) == 0) {
    if ((uVar4 & 0x200) == 0) {
      *(uint *)(param_6 + 0x14) = uVar4 | 0x200;
      *(undefined8 *)(param_6 + 0x38) = 0;
      FUN_003aa578(param_5 + 0x298);
      FUN_003aa7d4(*(undefined4 *)(param_5 + 0x390),param_5 + 0x298,param_6,0);
      uVar3 = QBrush::isOpaque((QBrush *)(param_5 + 0x268));
      FUN_003ae114(param_5,uVar3);
      FUN_003aba98(param_5,*(undefined8 *)(param_5 + 0x2a0),*(undefined8 *)(param_5 + 0x2b0),
                   *(undefined4 *)(param_5 + 0x2ac),6);
    }
    else {
      for (plVar8 = *(long **)(param_6 + 0x38); plVar8 != (long *)0x0; plVar8 = (long *)plVar8[3]) {
        if (*(long *)(param_5 + 0x208) == *plVar8) {
          puVar17 = (undefined8 *)plVar8[1];
          dVar19 = (double)puVar17[4] / (double)*(float *)(param_5 + 0x390);
          if ((0.5 <= dVar19) && (dVar19 <= 2.0)) goto LAB_003aef10;
          free((void *)*puVar17);
          goto LAB_003aeeb0;
        }
      }
      puVar17 = operator_new(0x30);
      QVectorPath::addCacheData(param_6,*(QPaintEngineEx **)(param_5 + 0x208),puVar17,FUN_003aab88);
LAB_003aeeb0:
      FUN_003aa578(param_5 + 0x298);
      FUN_003aa7d4(*(undefined4 *)(param_5 + 0x390),param_5 + 0x298,param_6,0);
      iVar5 = *(int *)(param_5 + 0x29c);
      *(undefined8 *)((long)puVar17 + 0x14) = 0x600000000;
      *(int *)(puVar17 + 2) = iVar5;
      sVar18 = (size_t)(iVar5 << 3);
      puVar17[4] = (double)*(float *)(param_5 + 0x390);
      pvVar11 = malloc(sVar18);
      pvVar15 = *(void **)(param_5 + 0x2a0);
      *puVar17 = pvVar11;
      memcpy(pvVar11,pvVar15,sVar18);
      puVar17[1] = 0;
LAB_003aef10:
      uVar3 = QBrush::isOpaque((QBrush *)(param_5 + 0x268));
      FUN_003ae114(param_5,uVar3);
      FUN_003b0ee8(param_5,0,*puVar17,*(int *)(puVar17 + 2) << 1);
      QOpenGLFunctions::glDrawArrays(this,*(uint *)(puVar17 + 3),0,*(int *)(puVar17 + 2));
    }
  }
  else {
    if ((uVar4 & 0x200) != 0) {
      local_410 = (double)QVectorPath::controlPointRect(param_6);
      fVar24 = *(float *)(param_5 + 0x390);
      local_408 = (double *)param_2;
      local_400 = param_3;
      local_3f8 = (char *)param_4;
      if (((((double)(fVar24 * -32768.0) < local_410) &&
           (local_410 + param_3 < (double)(fVar24 * 32768.0))) &&
          ((double)(fVar24 * -32768.0) < param_2)) &&
         (param_2 = param_2 + param_4, param_2 < (double)(fVar24 * 32768.0))) {
        plVar8 = *(long **)(param_6 + 0x38);
        do {
          if (plVar8 == (long *)0x0) {
            plVar8 = operator_new(0x30);
            QVectorPath::addCacheData
                      (param_6,*(QPaintEngineEx **)(param_5 + 0x208),plVar8,FUN_003aab88);
LAB_003aefb4:
            QTransform::QTransform((QTransform *)&local_410);
            dVar19 = (double)(1.0 / *(float *)(param_5 + 0x390));
            pQVar12 = (QTransform *)QTransform::scale((QTransform *)&local_410,dVar19,dVar19);
            qTriangulate(param_6,pQVar12,1.0,bVar1);
            uVar4 = *(uint *)(local_430 + 4);
            *(int *)(plVar8 + 2) = (int)uVar4 / 2;
            uVar3 = FUN_003b10b4(local_428);
            fVar24 = *(float *)(param_5 + 0x390);
            *(undefined4 *)((long)plVar8 + 0x14) = uVar3;
            *(undefined4 *)(plVar8 + 3) = 4;
            *(int *)(plVar8 + 5) = local_428[0];
            plVar8[4] = (long)(double)fVar24;
            pvVar11 = malloc(-(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2);
            *plVar8 = (long)pvVar11;
            if (local_428[0] == 0) {
              uVar13 = FUN_003b10b4(local_428);
              pvVar11 = malloc(-(uVar13 >> 0x1f & 1) & 0xfffffffc00000000 |
                               (uVar13 & 0xffffffff) << 2);
              plVar8[1] = (long)pvVar11;
              pvVar15 = (void *)FUN_003b1094(local_428);
              uVar13 = FUN_003b10b4(local_428);
              sVar18 = -(uVar13 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar13 & 0xffffffff) << 2;
            }
            else {
              uVar13 = FUN_003b10b4(local_428);
              pvVar11 = malloc(-(uVar13 >> 0x1f & 1) & 0xfffffffe00000000 |
                               (uVar13 & 0xffffffff) << 1);
              plVar8[1] = (long)pvVar11;
              pvVar15 = (void *)FUN_003b1094(local_428);
              uVar13 = FUN_003b10b4(local_428);
              sVar18 = -(uVar13 >> 0x1f & 1) & 0xfffffffe00000000 | (uVar13 & 0xffffffff) << 1;
            }
            memcpy(pvVar11,pvVar15,sVar18);
            iVar5 = *(int *)(local_430 + 4);
            for (lVar14 = 0; (int)lVar14 < iVar5; lVar14 = lVar14 + 1) {
              *(float *)(*plVar8 + lVar14 * 4) =
                   (float)((double)*(float *)(param_5 + 0x390) *
                          *(double *)(local_430 + lVar14 * 8 + *(long *)(local_430 + 0x10)));
            }
            FUN_003b150c(&local_430);
LAB_003aeae0:
            uVar3 = QBrush::isOpaque((QBrush *)(param_5 + 0x268));
            FUN_003ae114(param_5,uVar3);
            FUN_003b0ee8(param_5,0,*plVar8,(int)plVar8[2] << 1);
            uVar4 = 0x1403;
            if ((int)plVar8[5] == 0) {
              uVar4 = 0x1405;
            }
            cVar2 = FUN_003b1014(param_5,plVar8[1],uVar4,*(undefined4 *)((long)plVar8 + 0x14));
            if (cVar2 == '\0') {
              pvVar11 = (void *)plVar8[1];
            }
            else {
              pvVar11 = (void *)0x0;
            }
            QOpenGLFunctions::glDrawElements
                      (this,*(uint *)(plVar8 + 3),*(int *)((long)plVar8 + 0x14),uVar4,pvVar11);
            return;
          }
          if (*(long *)(param_5 + 0x208) == *plVar8) {
            plVar8 = (long *)plVar8[1];
            if ((0.5 <= (double)plVar8[4] / (double)fVar24) &&
               ((double)plVar8[4] / (double)fVar24 <= 2.0)) goto LAB_003aeae0;
            free((void *)*plVar8);
            free((void *)plVar8[1]);
            goto LAB_003aefb4;
          }
          plVar8 = (long *)plVar8[3];
        } while( true );
      }
    }
    *(undefined8 *)(param_6 + 0x38) = 0;
    *(uint *)(param_6 + 0x14) = *(uint *)(param_6 + 0x14) | 0x200;
    QOpenGLPaintDevice::context(*(QOpenGLPaintDevice **)(param_5 + 0x218));
    QOpenGLContext::format();
    iVar5 = QSurfaceFormat::stencilBufferSize((QSurfaceFormat *)&local_410);
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_410);
    if (iVar5 < 1) {
      dVar19 = (double)QVectorPath::controlPointRect(param_6);
      dVar23 = (double)(*(float *)(param_5 + 0x390) * -32768.0);
      if (((dVar19 <= dVar23) ||
          (dVar22 = (double)(*(float *)(param_5 + 0x390) * 32768.0), dVar22 <= dVar19 + param_3)) ||
         ((param_2 <= dVar23 || (dVar22 <= param_2 + param_4)))) {
        local_410 = 9.88131291682493e-324;
        local_408 = (double *)0x0;
        local_400 = 0.0;
        local_3f8 = "default";
        QMessageLogger::warning((char *)&local_410,"Painter path exceeds +/-32767 pixels.");
      }
      else {
        QTransform::QTransform((QTransform *)&local_410);
        dVar19 = (double)(1.0 / *(float *)(param_5 + 0x390));
        pQVar12 = (QTransform *)QTransform::scale((QTransform *)&local_410,dVar19,dVar19);
        qTriangulate(param_6,pQVar12,1.0,bVar1);
        uVar4 = *(uint *)(local_430 + 4);
        local_410._4_4_ = uVar4;
        if ((int)uVar4 < 0x101) {
          local_408 = &local_400;
          local_410._0_4_ = 0x100;
        }
        else {
          local_408 = malloc(-(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2);
          local_410._0_4_ = uVar4;
        }
        iVar5 = *(int *)(local_430 + 4);
        for (lVar14 = 0; (int)lVar14 < iVar5; lVar14 = lVar14 + 1) {
          *(float *)((long)local_408 + lVar14 * 4) =
               (float)((double)*(float *)(param_5 + 0x390) *
                      *(double *)(local_430 + lVar14 * 8 + *(long *)(local_430 + 0x10)));
        }
        uVar3 = QBrush::isOpaque((QBrush *)(param_5 + 0x268));
        FUN_003ae114(param_5,uVar3);
        FUN_003b0ee8(param_5,0,local_408,local_410._4_4_);
        cVar2 = QOpenGLExtensions::hasOpenGLExtension((QOpenGLExtensions *)this,0x8000);
        uVar4 = 0x1403;
        if (cVar2 != '\0') {
          uVar4 = 0x1405;
        }
        uVar9 = FUN_003b1094(local_428);
        uVar3 = FUN_003b10b4(local_428);
        cVar2 = FUN_003b1014(param_5,uVar9,uVar4,uVar3);
        iVar5 = FUN_003b10b4(local_428);
        if (cVar2 == '\0') {
          pvVar11 = (void *)FUN_003b1094(local_428);
        }
        else {
          pvVar11 = (void *)0x0;
        }
        QOpenGLFunctions::glDrawElements(this,4,iVar5,uVar4,pvVar11);
        if (local_408 != &local_400) {
          free(local_408);
        }
        FUN_003b150c(&local_430);
      }
    }
    else {
      lVar14 = param_5 + 0x298;
      FUN_003aa578(lVar14);
      uVar21 = SUB84(param_4,0);
      uVar20 = SUB84(param_3,0);
      uVar3 = SUB84(param_2,0);
      FUN_003aa7d4(*(undefined4 *)(param_5 + 0x390),lVar14,param_6,0);
      FUN_003b11b0(param_5,lVar14,*(uint *)(param_6 + 0x14) >> 0xd & 1);
      QOpenGLFunctions::glStencilMask(this,0xff);
      QOpenGLFunctions::glStencilOp(this,0x1e00,0x1e01,0x1e01);
      lVar10 = FUN_003b0e98(*(undefined8 *)(param_5 + 0x208));
      if ((*(byte *)(lVar10 + 0x1c8) >> 2 & 1) == 0) {
        if ((*(uint *)(param_6 + 0x14) >> 0xd & 1) == 0) {
          uVar4 = 0x80;
        }
        else {
          uVar4 = 0xff;
        }
        uVar16 = 0;
      }
      else {
        uVar4 = 0x80;
        uVar16 = *(uint *)(lVar10 + 0x1c8) >> 9 & 0xff;
      }
      QOpenGLFunctions::glStencilFunc(this,0x205,uVar16,uVar4);
      uVar6 = QBrush::isOpaque((QBrush *)(param_5 + 0x268));
      FUN_003ae114(param_5,uVar6);
      uVar6 = FUN_003aa58c(lVar14);
      local_410 = (double)CONCAT44(uVar3,uVar6);
      local_408 = (double *)CONCAT44(uVar21,uVar20);
      FUN_003ab870(param_5,(QSurfaceFormat *)&local_410);
      QOpenGLFunctions::glStencilMask(this,0);
      FUN_003abd0c(param_5);
    }
  }
  return;
}

