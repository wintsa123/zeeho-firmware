// 功能：功能未能确认；可见对 QMessageLogger::warning、QRegion::QRegion 的调用。
// rea decompile_all
// name: QPainter::clipRegion
// address: 0x33693c
// body: available
// range: 0x33693c-0x336ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainter::clipRegion() const */

void QPainter::clipRegion(void)

{
  QTransform *pQVar1;
  QTransform *this;
  bool bVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  long *in_x0;
  long lVar6;
  uint *puVar7;
  QRegion *pQVar8;
  QRegion *in_x8;
  long lVar9;
  uint *puVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 *local_d8;
  undefined1 *local_b8;
  QMatrix aQStack_b0 [8];
  undefined1 auStack_a8 [8];
  QRegion aQStack_a0 [8];
  undefined1 local_98 [16];
  undefined1 local_88 [3] [16];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  char *local_40;
  
  lVar11 = *in_x0;
  if (*(long *)(lVar11 + 0xa8) == 0) {
    local_58 = 2;
    uStack_50 = 0;
    local_40 = "default";
    local_48 = 0;
    QMessageLogger::warning((char *)&local_58,"QPainter::clipRegion: Painter not active");
    QRegion::QRegion(in_x8);
  }
  else {
    QRegion::QRegion((QRegion *)&local_b8);
    if ((*(byte *)(lVar11 + 0x80) & 1) == 0) {
      FUN_00334ba8(*in_x0);
    }
    bVar2 = true;
    lVar6 = *(long *)(*(long *)(lVar11 + 0x10) + 0x70);
    lVar9 = *(long *)(lVar6 + 0x10);
    puVar7 = (uint *)FUN_00334894();
    for (puVar10 = (uint *)(lVar6 + lVar9); puVar7 != puVar10; puVar10 = puVar10 + 0x2a) {
      if (*puVar10 < 4) {
        pQVar1 = (QTransform *)(lVar11 + 0x28);
        this = (QTransform *)(puVar10 + 2);
        switch(*puVar10) {
        case 0:
          QTransform::operator*(this,pQVar1);
          if (!bVar2) {
            if (puVar10[0x18] == 2) {
              QTransform::map((QRegion *)&local_58);
              QRegion::operator&=((QRegion *)&local_b8,(QRegion *)local_88);
            }
            else {
              if (puVar10[0x18] == 0) {
LAB_00336ab0:
                QRegion::QRegion((QRegion *)local_88);
                puVar3 = local_b8;
                bVar2 = true;
                local_b8 = (undefined1 *)local_88[0]._0_8_;
                local_88[0]._0_8_ = puVar3;
                QRegion::~QRegion((QRegion *)local_88);
                goto LAB_00336c38;
              }
              QTransform::map((QRegion *)&local_58);
              puVar3 = local_b8;
              local_b8 = (undefined1 *)local_88[0]._0_8_;
              local_88[0]._0_8_ = puVar3;
            }
            pQVar8 = (QRegion *)local_88;
LAB_00336aa4:
            QRegion::~QRegion(pQVar8);
            goto LAB_00336c38;
          }
          QTransform::map((QRegion *)&local_58);
          auVar12._8_8_ = local_88[0]._8_8_;
          auVar12._0_8_ = local_b8;
          local_b8 = (undefined1 *)local_88[0]._0_8_;
          pQVar8 = (QRegion *)local_88;
          break;
        case 1:
          QTransform::operator*(this,pQVar1);
          if (!bVar2) {
            if (puVar10[0x18] == 2) {
              QTransform::map((QPainterPath *)&local_58);
              QMatrix::QMatrix((QMatrix *)local_88);
              QPainterPath::toFillPolygon(aQStack_b0);
              QPolygonF::toPolygon();
              uVar4 = QPainterPath::fillRule((QPainterPath *)(puVar10 + 0x1a));
              QRegion::QRegion((QRegion *)local_98,aQStack_a0,uVar4);
              QRegion::operator&=((QRegion *)&local_b8,(QRegion *)local_98);
            }
            else {
              if (puVar10[0x18] == 0) goto LAB_00336ab0;
              QTransform::map((QPainterPath *)&local_58);
              QMatrix::QMatrix((QMatrix *)local_88);
              QPainterPath::toFillPolygon(aQStack_b0);
              QPolygonF::toPolygon();
              uVar4 = QPainterPath::fillRule((QPainterPath *)(puVar10 + 0x1a));
              QRegion::QRegion((QRegion *)local_98,aQStack_a0,uVar4);
              puVar3 = local_b8;
              local_b8 = (undefined1 *)local_98._0_8_;
              local_98._0_8_ = puVar3;
            }
            local_d8 = auStack_a8;
            QRegion::~QRegion((QRegion *)local_98);
            FUN_002254a0(aQStack_a0);
            FUN_001fa600(local_d8);
            QPainterPath::~QPainterPath((QPainterPath *)aQStack_b0);
            goto LAB_00336c38;
          }
          QTransform::map((QPainterPath *)&local_58);
          QMatrix::QMatrix((QMatrix *)local_88);
          QPainterPath::toFillPolygon(aQStack_b0);
          QPolygonF::toPolygon();
          uVar4 = QPainterPath::fillRule((QPainterPath *)(puVar10 + 0x1a));
          QRegion::QRegion((QRegion *)local_98,aQStack_a0,uVar4);
          puVar3 = local_b8;
          local_b8 = (undefined1 *)local_98._0_8_;
          local_98._0_8_ = puVar3;
          QRegion::~QRegion((QRegion *)local_98);
          FUN_002254a0(aQStack_a0);
          FUN_001fa600(auStack_a8);
          QPainterPath::~QPainterPath((QPainterPath *)aQStack_b0);
          goto LAB_00336b90;
        case 2:
          QTransform::operator*(this,pQVar1);
          if (!bVar2) {
            if (puVar10[0x18] == 2) {
              iVar5 = QTransform::type((QTransform *)&local_58);
              if (iVar5 < 3) {
LAB_00336d28:
                auVar12 = QTransform::mapRect((QRect *)&local_58);
                local_88[0] = auVar12;
                QRegion::operator&=((QRegion *)&local_b8,(QRect *)local_88);
                goto LAB_00336c38;
              }
              QRegion::QRegion((QRegion *)local_98,puVar10 + 0x1e,0);
              QTransform::map((QRegion *)&local_58);
              QRegion::operator&=((QRegion *)&local_b8,(QRegion *)local_88);
            }
            else {
              if (puVar10[0x18] == 0) goto LAB_00336ab0;
              QRegion::QRegion((QRegion *)local_98,puVar10 + 0x1e,0);
              QTransform::map((QRegion *)&local_58);
              puVar3 = local_b8;
              local_b8 = (undefined1 *)local_88[0]._0_8_;
              local_88[0]._0_8_ = puVar3;
            }
            QRegion::~QRegion((QRegion *)local_88);
            pQVar8 = (QRegion *)local_98;
            goto LAB_00336aa4;
          }
          QRegion::QRegion((QRegion *)local_98,puVar10 + 0x1e,0);
          QTransform::map((QRegion *)&local_58);
          puVar3 = local_b8;
          local_b8 = (undefined1 *)local_88[0]._0_8_;
          local_88[0]._0_8_ = puVar3;
          QRegion::~QRegion((QRegion *)local_88);
          auVar12._8_8_ = local_88[0]._8_8_;
          auVar12._0_8_ = local_88[0]._0_8_;
          pQVar8 = (QRegion *)local_98;
          break;
        case 3:
          QTransform::operator*(this,pQVar1);
          if (!bVar2) {
            if (puVar10[0x18] == 2) {
              iVar5 = QTransform::type((QTransform *)&local_58);
              if (iVar5 < 3) {
                auVar12 = FUN_00250a34(puVar10 + 0x22);
                local_98 = auVar12;
                goto LAB_00336d28;
              }
              auVar12 = FUN_00250a34(puVar10 + 0x22);
              local_88[0] = auVar12;
              QRegion::QRegion(aQStack_a0,(QRegion *)local_88,0);
              QTransform::map((QRegion *)&local_58);
              QRegion::operator&=((QRegion *)&local_b8,(QRegion *)local_98);
            }
            else {
              if (puVar10[0x18] == 0) goto LAB_00336ab0;
              auVar12 = FUN_00250a34(puVar10 + 0x22);
              local_88[0] = auVar12;
              QRegion::QRegion(aQStack_a0,(QRegion *)local_88,0);
              QTransform::map((QRegion *)&local_58);
              puVar3 = local_b8;
              local_b8 = (undefined1 *)local_98._0_8_;
              local_98._0_8_ = puVar3;
            }
            QRegion::~QRegion((QRegion *)local_98);
            pQVar8 = aQStack_a0;
            goto LAB_00336aa4;
          }
          auVar12 = FUN_00250a34(puVar10 + 0x22);
          local_88[0] = auVar12;
          QRegion::QRegion(aQStack_a0,(QRegion *)local_88,0);
          QTransform::map((QRegion *)&local_58);
          puVar3 = local_b8;
          local_b8 = (undefined1 *)local_98._0_8_;
          local_98._0_8_ = puVar3;
          QRegion::~QRegion((QRegion *)local_98);
          pQVar8 = aQStack_a0;
          auVar12 = local_88[0];
        }
        local_88[0] = auVar12;
        QRegion::~QRegion(pQVar8);
LAB_00336b90:
        bVar2 = false;
      }
LAB_00336c38:
    }
    *(undefined1 **)in_x8 = local_b8;
    local_b8 = QRegion::shared_empty;
    QRegion::~QRegion((QRegion *)&local_b8);
  }
  return;
}

