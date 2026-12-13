// 功能：功能未能确认；可见对 QMatrix4x4::QMatrix4x4、QRegion::QRegion 的调用。
// rea decompile_all
// name: QSGSoftwareRenderableNode::renderNode
// address: 0x29c904
// body: available
// range: 0x29c904-0x29cdfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGSoftwareRenderableNode::renderNode(QPainter*, bool) */

void QSGSoftwareRenderableNode::renderNode(QPainter *param_1,bool param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  long *plVar6;
  undefined **ppuVar7;
  long lVar8;
  QTransform *pQVar9;
  char in_w2;
  QRegion *in_x8;
  QRegion *this;
  undefined8 *puVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 in_d2;
  undefined8 in_d3;
  QRegion aQStack_c0 [8];
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 *local_a0;
  undefined8 uStack_98;
  undefined **local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined4 local_10;
  QRegion aQStack_8 [8];
  
  pQVar9 = (QTransform *)(ulong)param_2;
  if (*(int *)param_1 == 10) {
    if (param_1[0x11] != (QPainter)0x0) {
      fVar11 = *(float *)(param_1 + 0x8c);
      if (fVar11 < 0.0) {
        fVar11 = -fVar11;
      }
      if (1e-05 < fVar11) {
        puVar10 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x50);
        QMatrix4x4::QMatrix4x4((QMatrix4x4 *)&local_a0,(QTransform *)(param_1 + 0x28));
        fVar11 = *(float *)(param_1 + 0x8c);
        *puVar10 = (QMatrix4x4 *)&local_a0;
        this = aQStack_c0;
        puVar10[2] = (double)fVar11;
        QRegion::QRegion(this,(QRegion *)(param_1 + 0x18));
        iVar2 = QRegion::rectCount();
        if (1 < iVar2) {
          QRegion::operator&=(this,(QRegion *)(param_1 + 0x80));
        }
        QPainter::save();
        local_58 = &PTR_FUN_0042f130;
        uStack_50 = 0x3f800000;
        local_48 = 0;
        local_40 = 0x3f80000000000000;
        local_38 = 0;
        uStack_30 = 0;
        local_28 = 0x3f800000;
        uStack_20 = 0;
        local_18 = 0x3f80000000000000;
        local_10 = 0;
        QRegion::QRegion(aQStack_8);
        QRegion::operator=(aQStack_8,this);
        (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8),(QRegion *)&local_58)
        ;
        QPainter::restore();
        uVar5 = (**(code **)(**(long **)(param_1 + 8) + 0x38))();
        if ((uVar5 & 1) == 0) {
          plVar6 = (long *)QPainter::device();
          iVar2 = (**(code **)(*plVar6 + 0x20))(plVar6,1);
          plVar6 = (long *)QPainter::device();
          iVar3 = (**(code **)(*plVar6 + 0x20))(plVar6,2);
          local_b0 = 0;
          local_a8 = CONCAT44(iVar3 + -1,iVar2 + -1);
        }
        else {
          local_b0 = *(undefined8 *)(param_1 + 0xa0);
          local_a8 = *(undefined8 *)(param_1 + 0xa8);
        }
        QRegion::QRegion((QRegion *)&local_b8,&local_b0,0);
        uVar4 = *(undefined8 *)(param_1 + 0x20);
        *(undefined8 *)(param_1 + 0x20) = local_b8;
        local_b8 = uVar4;
        QRegion::~QRegion((QRegion *)&local_b8);
        param_1[0x11] = (QPainter)0x0;
        QRegion::QRegion((QRegion *)&local_b8);
        uVar4 = *(undefined8 *)(param_1 + 0x18);
        *(undefined8 *)(param_1 + 0x18) = local_b8;
        local_b8 = uVar4;
        QRegion::~QRegion((QRegion *)&local_b8);
        QRegion::QRegion();
        FUN_0029d38c((QRegion *)&local_58);
LAB_0029cc10:
        QRegion::~QRegion(this);
        return;
      }
    }
  }
  else if (param_1[0x11] != (QPainter)0x0) {
    fVar11 = *(float *)(param_1 + 0x8c);
    if (fVar11 < 0.0) {
      fVar11 = -fVar11;
    }
    uVar12 = 0x3727c5ac;
    uVar13 = 0;
    if (1e-05 < fVar11) {
      cVar1 = QRegion::isEmpty();
      if (cVar1 == '\0') {
        QPainter::save();
        QPainter::setOpacity((double)*(float *)(param_1 + 0x8c));
        QPainter::setClipRegion(pQVar9,(QRegion *)(param_1 + 0x18),1);
        iVar2 = QRegion::rectCount();
        if (1 < iVar2) {
          QPainter::setClipRegion(pQVar9,param_1 + 0x80,2);
        }
        QPainter::setTransform(pQVar9,(bool)((char)param_1 + '('));
        if ((in_w2 != '\0') || (param_1[0x10] != (QPainter)0x0)) {
          QPainter::setCompositionMode(pQVar9,3);
        }
        this = (QRegion *)&local_a0;
        switch(*(undefined4 *)param_1) {
        case 0:
          local_58 = (undefined **)QSGSimpleRectNode::rect(*(QSGSimpleRectNode **)(param_1 + 8));
          uStack_50 = CONCAT44(uVar13,uVar12);
          local_48 = in_d2;
          local_40 = in_d3;
          QSGSimpleRectNode::color();
          QPainter::fillRect((QRectF *)pQVar9,(QColor *)&local_58);
          break;
        case 1:
          QSGSimpleTextureNode::texture(*(QSGSimpleTextureNode **)(param_1 + 8));
          lVar8 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_0042f0d8);
          if (lVar8 == 0) {
            lVar8 = QMetaObject::cast((QObject *)&QSGPlainTexture::staticMetaObject);
            if (lVar8 != 0) {
              local_a0 = (undefined8 *)
                         QSGSimpleTextureNode::rect(*(QSGSimpleTextureNode **)(param_1 + 8));
              uStack_98 = CONCAT44(uVar13,uVar12);
              local_58 = (undefined **)
                         QSGSimpleTextureNode::sourceRect(*(QSGSimpleTextureNode **)(param_1 + 8));
              uStack_50 = CONCAT44(uVar13,uVar12);
              local_48 = in_d2;
              local_40 = in_d3;
              QPainter::drawImage(pQVar9,this,lVar8 + 0x10,(QRegion *)&local_58,0);
            }
          }
          else {
            local_a0 = (undefined8 *)
                       QSGSimpleTextureNode::rect(*(QSGSimpleTextureNode **)(param_1 + 8));
            uStack_98 = CONCAT44(uVar13,uVar12);
            local_58 = (undefined **)
                       QSGSimpleTextureNode::sourceRect(*(QSGSimpleTextureNode **)(param_1 + 8));
            uStack_50 = CONCAT44(uVar13,uVar12);
            local_48 = in_d2;
            local_40 = in_d3;
            QPainter::drawPixmap((QRectF *)pQVar9,(QPixmap *)this,(QRectF *)(lVar8 + 0x10));
          }
          break;
        case 2:
          FUN_00298a38(*(undefined8 *)(param_1 + 8),pQVar9);
          break;
        case 3:
          FUN_00299d58(*(undefined8 *)(param_1 + 8),pQVar9);
          break;
        case 4:
          FUN_0029b4bc(*(undefined8 *)(param_1 + 8),pQVar9);
          break;
        case 5:
          FUN_00297090(*(undefined8 *)(param_1 + 8),pQVar9);
          break;
        case 6:
          FUN_0029944c(*(undefined8 *)(param_1 + 8),pQVar9);
          break;
        case 7:
          FUN_0029937c(*(undefined8 *)(param_1 + 8),pQVar9);
          break;
        case 8:
          FUN_00299818(*(undefined8 *)(param_1 + 8),pQVar9);
          break;
        case 9:
          FUN_002a1acc(*(undefined8 *)(param_1 + 8),pQVar9);
        }
        QPainter::restore();
        QRegion::QRegion(this,(QRegion *)(param_1 + 0x18));
        QRegion::QRegion((QRegion *)&local_58,param_1 + 0xa0,0);
        uVar4 = *(undefined8 *)(param_1 + 0x20);
        *(undefined ***)(param_1 + 0x20) = local_58;
        local_58 = (undefined **)uVar4;
        QRegion::~QRegion((QRegion *)&local_58);
        param_1[0x11] = (QPainter)0x0;
        QRegion::QRegion((QRegion *)&local_58);
        ppuVar7 = *(undefined ***)(param_1 + 0x18);
        *(undefined ***)(param_1 + 0x18) = local_58;
        local_58 = ppuVar7;
        QRegion::~QRegion((QRegion *)&local_58);
        *(undefined8 **)in_x8 = local_a0;
        local_a0 = &QRegion::shared_empty;
        goto LAB_0029cc10;
      }
    }
  }
  param_1[0x11] = (QPainter)0x0;
  QRegion::QRegion((QRegion *)&local_58);
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  *(undefined ***)(param_1 + 0x18) = local_58;
  local_58 = (undefined **)uVar4;
  QRegion::~QRegion((QRegion *)&local_58);
  QRegion::QRegion(in_x8);
  return;
}

