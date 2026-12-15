// 功能：调用 QQuickPopup::xChanged 处理状态变化。
// rea decompile_all
// name: FUN_001bc46c
// address: 0x1bc46c
// body: available
// range: 0x1bc46c-0x1bcd5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bc46c(long param_1)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  QPointF *pQVar6;
  QQuickPopupAnchors *this;
  QQuickItem *pQVar7;
  long lVar8;
  QQuickPopup *pQVar9;
  int extraout_var;
  int extraout_w1;
  int extraout_var_00;
  long lVar10;
  char cVar11;
  QPointF *pQVar12;
  QQuickItem *pQVar13;
  double dVar14;
  QTextStream *pQVar15;
  double dVar16;
  QTextStream *pQVar17;
  double dVar18;
  QTextStream *pQVar19;
  QTextStream *pQVar20;
  double dVar21;
  QTextStream *pQVar22;
  QTextStream *pQVar23;
  QTextStream *pQVar24;
  double dVar25;
  QTextStream *in_d3;
  QTextStream *pQVar26;
  QTextStream *local_100;
  QTextStream *local_f8;
  double local_f0;
  QTextStream *local_e8;
  QTextStream *local_e0;
  QTextStream *pQStack_d8;
  double local_d0;
  QTextStream *pQStack_c8;
  QTextStream *local_c0;
  QTextStream *local_b8;
  QTextStream *local_b0;
  QTextStream *local_a8;
  QTextStream *local_a0;
  QTextStream *local_98;
  double local_90;
  QTextStream *local_88;
  undefined8 local_80;
  QTextStream *pQStack_78;
  QTextStream *local_70;
  QTextStream *pQStack_68;
  undefined8 local_60;
  QTextStream *pQStack_58;
  QTextStream *local_50;
  QTextStream *pQStack_48;
  QArrayData *local_40;
  QTextStream *pQStack_38;
  double local_30;
  QTextStream *pQStack_28;
  QTextStream *local_20;
  QTextStream *local_18;
  double local_10;
  QTextStream *local_8;
  
  pQVar6 = (QPointF *)QQuickPopup::popupItem(*(QQuickPopup **)(param_1 + 0x18));
  cVar2 = QQuickItem::isVisible();
  if (cVar2 == '\0') {
    return;
  }
  if (*(char *)(param_1 + 8) != '\0') {
    QQuickItem::polish();
    return;
  }
  dVar14 = (double)QQuickItem::width();
  pQVar15 = (QTextStream *)QQuickItem::height();
  dVar16 = (double)QQuickItem::implicitWidth();
  pQVar17 = (QTextStream *)QQuickItem::implicitHeight();
  lVar10 = *(long *)(*(long *)(param_1 + 0x18) + 8);
  if (*(long *)(lVar10 + 0x160) == 0) {
    pQVar7 = (QQuickItem *)0x0;
  }
  else {
    this = (QQuickPopupAnchors *)FUN_001b7fdc(lVar10);
    pQVar7 = (QQuickItem *)QQuickPopupAnchors::centerIn(this);
  }
  lVar8 = QMetaObject::cast((QObject *)&QQuickOverlay::staticMetaObject);
  if (pQVar7 == (QQuickItem *)0x0) {
    if (*(char *)(lVar10 + 0x88) == '\0') {
      local_100 = (QTextStream *)QQuickItem::x();
    }
    else {
      local_100 = *(QTextStream **)(lVar10 + 0x98);
    }
    if (*(char *)(lVar10 + 0x87) == '\0') {
      local_f8 = (QTextStream *)QQuickItem::y();
    }
    else {
      local_f8 = *(QTextStream **)(lVar10 + 0xa0);
    }
  }
  else {
    local_100 = (QTextStream *)0x0;
    local_f8 = (QTextStream *)0x0;
  }
  if (*(char *)(lVar10 + 0x7f) == '\0') {
    dVar21 = dVar16;
    if (dVar16 <= 0.0) {
      dVar21 = dVar14;
    }
  }
  else {
    dVar21 = dVar14;
  }
  if (*(char *)(lVar10 + 0x80) == '\0') {
    pQVar22 = pQVar17;
    if ((double)pQVar17 <= 0.0) {
      pQVar22 = pQVar15;
    }
  }
  else {
    pQVar22 = pQVar15;
  }
  pQVar13 = *(QQuickItem **)(param_1 + 0x10);
  pQVar23 = pQVar22;
  local_f0 = dVar21;
  local_e8 = pQVar22;
  if (pQVar13 != (QQuickItem *)0x0) {
    if (pQVar7 == (QQuickItem *)0x0) {
      pQVar12 = (QPointF *)QQuickItem::parentItem();
      local_20 = local_100;
      local_18 = local_f8;
      local_100 = (QTextStream *)QQuickItem::mapToItem(pQVar13,pQVar12);
LAB_001bcb88:
      local_f8 = pQVar22;
    }
    else {
      if (pQVar13 == pQVar7) {
        if (lVar8 == 0) {
          dVar21 = (double)QQuickItem::width();
          iVar4 = FUN_0018cb30(dVar21 * 0.5);
          dVar21 = (double)QQuickItem::height();
          iVar5 = FUN_0018cb30(dVar21 * 0.5);
          local_20 = (QTextStream *)(double)iVar4;
          pQVar7 = *(QQuickItem **)(param_1 + 0x10);
          local_18 = (QTextStream *)(double)iVar5;
          pQVar12 = (QPointF *)QQuickItem::parentItem();
          dVar21 = (double)QQuickItem::mapToItem(pQVar7,pQVar12);
          local_100 = (QTextStream *)(dVar21 - local_f0 * 0.5);
          pQVar22 = (QTextStream *)((double)pQVar22 - (double)local_e8 * 0.5);
          dVar21 = local_f0;
          goto LAB_001bcb88;
        }
      }
      else if (lVar8 == 0) {
        QtQml::qmlWarning(*(QObject **)(param_1 + 0x18));
        pQVar15 = local_20;
        QString::fromUtf8_helper
                  ("Popup can only be centered within its immediate parent or Overlay.overlay",0x49)
        ;
        QTextStream::operator<<(pQVar15,(QString *)&local_40);
        if (*(int *)local_40 != 0) {
          if (*(int *)local_40 == -1) goto LAB_001bc710;
          do {
            iVar4 = *(int *)local_40;
            cVar2 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(local_40,0x10);
            if (bVar1) {
              *(int *)local_40 = iVar4 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar4 + -1 != 0) goto LAB_001bc710;
        }
        QArrayData::deallocate(local_40,2,8);
LAB_001bc710:
        if (local_20[0x20] != (QTextStream)0x0) {
          QTextStream::operator<<(local_20,' ');
        }
        QQmlInfo::~QQmlInfo((QQmlInfo *)&local_20);
        return;
      }
      dVar18 = (double)QQuickItem::width();
      iVar4 = FUN_0018cb30(dVar18 * 0.5);
      dVar18 = (double)QQuickItem::height();
      iVar5 = FUN_0018cb30(dVar18 * 0.5);
      local_100 = (QTextStream *)((double)iVar4 - local_f0 * 0.5);
      pQVar22 = (QTextStream *)(double)iVar5;
      local_f8 = (QTextStream *)((double)pQVar22 - (double)local_e8 * 0.5);
    }
    pQVar23 = pQVar22;
    if (*(long *)(lVar10 + 0x108) != 0) {
      pQVar19 = (QTextStream *)FUN_001b8b34(lVar10);
      pQVar20 = pQVar19;
      if ((double)pQVar19 <= 0.0) {
        pQVar20 = (QTextStream *)0x0;
      }
      pQVar26 = pQVar22;
      if ((double)pQVar22 <= 0.0) {
        pQVar26 = (QTextStream *)0x0;
      }
      local_e0 = pQVar19;
      pQStack_d8 = pQVar22;
      local_d0 = dVar21;
      pQStack_c8 = in_d3;
      iVar4 = QWindow::geometry();
      dVar18 = dVar21;
      if (dVar21 <= 0.0) {
        dVar18 = 0.0;
      }
      pQVar23 = (QTextStream *)(((double)((extraout_w1 - iVar4) + 1) - (double)pQVar20) - dVar18);
      QWindow::geometry();
      pQVar24 = in_d3;
      if ((double)in_d3 <= 0.0) {
        pQVar24 = (QTextStream *)0x0;
      }
      local_a8 = (QTextStream *)
                 (((double)((extraout_var_00 - extraout_var) + 1) - (double)pQVar26) -
                 (double)pQVar24);
      local_c0 = pQVar20;
      local_b8 = pQVar26;
      local_b0 = pQVar23;
      iVar4 = QWindow::contentOrientation();
      if ((iVar4 == 2) || (iVar4 = QWindow::contentOrientation(), iVar4 == 8)) {
        pQVar23 = local_a8;
        pQVar20 = local_b0;
        local_b0 = local_a8;
        local_a8 = pQVar20;
      }
      if ((*(char *)(lVar10 + 0x86) != '\0') &&
         (((double)local_100 < (double)local_c0 ||
          (pQVar23 = (QTextStream *)((double)local_100 + local_f0), pQVar24 = local_b0,
          (double)local_c0 + (double)local_b0 < (double)pQVar23)))) {
        pQVar12 = *(QPointF **)(param_1 + 0x10);
        dVar18 = (double)QQuickItem::width();
        local_40 = (QArrayData *)((dVar18 - *(double *)(lVar10 + 0x98)) - local_f0);
        pQVar23 = *(QTextStream **)(lVar10 + 0xa0);
        pQStack_38 = pQVar23;
        local_20 = (QTextStream *)QQuickItem::mapToScene(pQVar12);
        local_10 = local_f0;
        local_8 = local_e8;
        local_18 = pQVar23;
        local_60 = QRectF::operator&((QRectF *)&local_20,(QRectF *)&local_c0);
        pQVar20 = pQVar24;
        pQStack_58 = pQVar23;
        local_50 = pQVar24;
        pQStack_48 = pQVar26;
        local_80 = QRectF::operator&((QRectF *)&local_100,(QRectF *)&local_c0);
        pQStack_78 = pQVar23;
        local_70 = pQVar20;
        pQStack_68 = pQVar26;
        if ((double)pQVar20 < (double)pQVar24) {
          local_100 = local_20;
        }
      }
      if ((*(char *)(lVar10 + 0x85) != '\0') &&
         (((double)local_f8 < (double)local_b8 ||
          (pQVar23 = (QTextStream *)((double)local_f8 + (double)local_e8),
          (double)local_b8 + (double)local_a8 < (double)pQVar23)))) {
        dVar25 = *(double *)(lVar10 + 0x98);
        pQVar12 = *(QPointF **)(param_1 + 0x10);
        dVar18 = (double)QQuickItem::height();
        local_18 = (QTextStream *)((dVar18 - *(double *)(lVar10 + 0xa0)) - (double)local_e8);
        pQVar23 = local_e8;
        local_20 = (QTextStream *)dVar25;
        local_a0 = (QTextStream *)QQuickItem::mapToScene(pQVar12);
        local_90 = local_f0;
        local_88 = local_e8;
        local_98 = pQVar23;
        local_20 = (QTextStream *)QRectF::operator&((QRectF *)&local_a0,(QRectF *)&local_c0);
        pQVar20 = pQVar26;
        local_18 = pQVar23;
        local_10 = dVar25;
        local_8 = pQVar26;
        local_40 = (QArrayData *)QRectF::operator&((QRectF *)&local_100,(QRectF *)&local_c0);
        pQStack_38 = pQVar23;
        local_30 = dVar25;
        pQStack_28 = pQVar20;
        if ((double)pQVar20 < (double)pQVar26) {
          local_f8 = local_98;
        }
      }
      if (*(char *)(lVar10 + 0x87) != '\0') {
        if ((0.0 <= (double)pQVar22) && (pQVar23 = local_f8, (double)local_f8 < (double)local_b8)) {
          local_f8 = pQVar22;
        }
        if (0.0 <= (double)in_d3) {
          pQVar23 = (QTextStream *)((double)local_e8 + (double)local_f8);
          if ((double)local_a8 + (double)local_b8 < (double)pQVar23) {
            local_f8 = (QTextStream *)(((double)local_a8 + (double)local_b8) - (double)local_e8);
          }
        }
      }
      if (*(char *)(lVar10 + 0x88) != '\0') {
        if ((0.0 <= (double)pQVar19) && (pQVar23 = local_c0, (double)local_100 < (double)local_c0))
        {
          local_100 = pQVar19;
        }
        if (0.0 <= dVar21) {
          pQVar23 = (QTextStream *)(local_f0 + (double)local_100);
          if ((double)local_b0 + (double)local_c0 < (double)pQVar23) {
            local_100 = (QTextStream *)(((double)local_b0 + (double)local_c0) - local_f0);
          }
        }
      }
      if (dVar16 <= 0.0) {
LAB_001bcbd4:
        cVar3 = '\0';
      }
      else if ((double)local_100 < (double)local_c0) {
LAB_001bcac0:
        if ((*(char *)(lVar10 + 0x88) != '\0') && (*(char *)(lVar10 + 0x86) != '\0')) {
          pQVar23 = (QTextStream *)((double)local_c0 + (double)local_b0);
          if (((double)local_c0 <= (double)local_100) ||
             ((double)pQVar23 < local_f0 + (double)local_c0)) {
            if (((double)pQVar23 < local_f0 + (double)local_100) &&
               (pQVar23 = (QTextStream *)((double)pQVar23 - local_f0),
               (double)local_c0 <= (double)pQVar23)) {
              local_100 = pQVar23;
            }
          }
          else {
            local_100 = local_c0;
          }
        }
        cVar11 = *(char *)(lVar10 + 0x8a);
        if (cVar11 == '\0') goto LAB_001bcbd4;
        if ((double)local_c0 <= (double)local_100) {
          cVar3 = '\0';
        }
        else {
          dVar14 = (double)local_c0 - (double)local_100;
          local_100 = (QTextStream *)((double)local_100 + dVar14);
          local_f0 = local_f0 - dVar14;
          cVar3 = cVar11;
        }
        pQVar23 = (QTextStream *)((double)local_100 + local_f0);
        if ((double)local_c0 + (double)local_b0 < (double)pQVar23) {
          local_f0 = ((double)local_c0 + (double)local_b0) - (double)local_100;
          cVar3 = cVar11;
        }
      }
      else {
        pQVar23 = (QTextStream *)((double)local_c0 + (double)local_b0);
        if ((double)pQVar23 < (double)local_100 + local_f0) goto LAB_001bcac0;
        if ((((double)local_100 < (double)local_c0) ||
            ((double)pQVar23 < (double)local_100 + local_f0)) || (dVar14 == dVar16))
        goto LAB_001bcbd4;
        local_f0 = dVar16;
        cVar3 = cVar2;
      }
      cVar11 = '\0';
      if (0.0 < (double)pQVar17) {
        if ((double)local_b8 <= (double)local_f8) {
          pQVar23 = (QTextStream *)((double)local_f8 + (double)local_e8);
          if ((double)pQVar23 <= (double)local_b8 + (double)local_a8) {
            if ((((double)local_b8 <= (double)local_f8) &&
                ((double)pQVar23 <= (double)local_b8 + (double)local_a8)) &&
               ((double)pQVar15 != (double)pQVar17)) {
              local_e8 = pQVar17;
              cVar11 = cVar2;
            }
            goto LAB_001bc5bc;
          }
        }
        if ((*(char *)(lVar10 + 0x87) != '\0') && (*(char *)(lVar10 + 0x85) != '\0')) {
          pQVar23 = (QTextStream *)((double)local_b8 + (double)local_a8);
          if (((double)local_b8 <= (double)local_f8) ||
             ((double)pQVar23 < (double)local_b8 + (double)local_e8)) {
            if (((double)pQVar23 < (double)local_f8 + (double)local_e8) &&
               (pQVar23 = (QTextStream *)((double)pQVar23 - (double)local_e8),
               (double)local_b8 <= (double)pQVar23)) {
              local_f8 = pQVar23;
            }
          }
          else {
            local_f8 = local_b8;
          }
        }
        cVar2 = *(char *)(lVar10 + 0x89);
        if (cVar2 != '\0') {
          if ((double)local_f8 < (double)local_b8) {
            dVar14 = (double)local_b8 - (double)local_f8;
            local_f8 = (QTextStream *)((double)local_f8 + dVar14);
            local_e8 = (QTextStream *)((double)local_e8 - dVar14);
            cVar11 = cVar2;
          }
          pQVar23 = (QTextStream *)((double)local_f8 + (double)local_e8);
          if ((double)local_b8 + (double)local_a8 < (double)pQVar23) {
            local_e8 = (QTextStream *)(((double)local_b8 + (double)local_a8) - (double)local_f8);
            cVar11 = cVar2;
          }
        }
      }
      goto LAB_001bc5bc;
    }
  }
  cVar3 = '\0';
  cVar11 = '\0';
LAB_001bc5bc:
  *(undefined1 *)(param_1 + 8) = 1;
  local_a0 = local_100;
  local_98 = local_f8;
  QQuickItem::setPosition(pQVar6);
  pQVar15 = local_100;
  pQVar17 = local_f8;
  if ((*(QPointF **)(param_1 + 0x10) != (QPointF *)0x0) && (lVar8 == 0)) {
    local_a0 = local_100;
    local_98 = local_f8;
    pQVar15 = (QTextStream *)QQuickItem::mapFromScene(*(QPointF **)(param_1 + 0x10));
    pQVar17 = pQVar23;
  }
  cVar2 = FUN_001bc3d4(*(undefined8 *)(lVar10 + 0xa8),pQVar15);
  if (cVar2 == '\0') {
    pQVar9 = *(QQuickPopup **)(param_1 + 0x18);
    *(QTextStream **)(lVar10 + 0xa8) = pQVar15;
    QQuickPopup::xChanged(pQVar9);
  }
  cVar2 = FUN_001bc3d4(*(undefined8 *)(lVar10 + 0xb0),pQVar17);
  if (cVar2 == '\0') {
    pQVar9 = *(QQuickPopup **)(param_1 + 0x18);
    *(QTextStream **)(lVar10 + 0xb0) = pQVar17;
    QQuickPopup::yChanged(pQVar9);
  }
  if (((*(char *)(lVar10 + 0x7f) == '\0') && (cVar3 != '\0')) && (0.0 < local_f0)) {
    QQuickItem::setWidth(local_f0);
  }
  if (((*(char *)(lVar10 + 0x80) == '\0') && (cVar11 != '\0')) && (0.0 < (double)local_e8)) {
    QQuickItem::setHeight((double)local_e8);
  }
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}

