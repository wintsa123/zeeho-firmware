// 功能：QQuickTextPrivate：设置 LineGeometry。
// rea decompile_all
// name: QQuickTextPrivate::setLineGeometry
// address: 0x2f7264
// body: available
// range: 0x2f7264-0x2f776b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextPrivate::setLineGeometry(QTextLine&, double, double&) */

void __thiscall
QQuickTextPrivate::setLineGeometry
          (QQuickTextPrivate *this,QTextLine *param_1,double param_2,double *param_3)

{
  long *plVar1;
  ulong uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  QQmlEngine *pQVar10;
  QQuickPixmap *this_00;
  long lVar11;
  undefined8 *puVar12;
  QChar *pQVar13;
  QObject *pQVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined8 *local_38;
  long local_30;
  QUrl aQStack_28 [8];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  long local_10;
  double dStack_8;
  
  pQVar14 = *(QObject **)(this + 8);
  QTextLine::setLineWidth(param_2);
  if (((*(ulong *)(this + 0x170) & 0xfffffffffffffffc) == 0) ||
     (lVar8 = *(long *)((*(ulong *)(this + 0x170) & 0xfffffffffffffffc) + 0x70),
     *(int *)(lVar8 + 0xc) != *(int *)(lVar8 + 8))) {
    dVar15 = (double)QTextLine::height();
    uVar2 = *(ulong *)(this + 0x170) & 0xfffffffffffffffc;
    local_38 = &QListData::shared_null;
    if (uVar2 == 0) {
      dVar16 = 0.0;
    }
    else {
      plVar9 = (long *)FUN_00229d14(uVar2 + 0x70);
      lVar8 = *(long *)(uVar2 + 0x70);
      dVar16 = 0.0;
      iVar5 = *(int *)(lVar8 + 0xc);
      for (; plVar9 != (long *)(lVar8 + 0x10 + (long)iVar5 * 8); plVar9 = plVar9 + 1) {
        local_30 = *plVar9;
        iVar3 = *(int *)(local_30 + 0x20);
        iVar6 = QTextLine::textStart();
        if (iVar6 <= iVar3) {
          iVar3 = *(int *)(local_30 + 0x20);
          iVar6 = QTextLine::textStart();
          iVar7 = QTextLine::textLength();
          if (iVar3 < iVar6 + iVar7) {
            if (*(long *)(local_30 + 0x38) == 0) {
              QQuickText::baseUrl();
              QUrl::resolved((QUrl *)&local_10);
              QUrl::~QUrl((QUrl *)&local_10);
              pQVar10 = (QQmlEngine *)QtQml::qmlEngine(pQVar14);
              this_00 = operator_new(0x18);
              QQuickPixmap::QQuickPixmap(this_00,pQVar10,aQStack_28,(QSize *)(local_30 + 0x18));
              *(QQuickPixmap **)(local_30 + 0x38) = this_00;
              cVar4 = QQuickPixmap::isLoading(this_00);
              if (cVar4 == '\0') {
                cVar4 = QQuickPixmap::isReady(*(QQuickPixmap **)(local_30 + 0x38));
                if (cVar4 == '\0') {
                  cVar4 = QQuickPixmap::isError(*(QQuickPixmap **)(local_30 + 0x38));
                  if (cVar4 != '\0') {
                    QtQml::qmlWarning(pQVar14);
                    QQuickPixmap::error();
                    puVar12 = (undefined8 *)CONCAT44(uStack_1c,local_20);
                    if (puVar12 == &QArrayData::shared_null) {
                      pQVar13 = (QChar *)0x0;
                    }
                    else {
                      pQVar13 = (QChar *)((long)puVar12 + puVar12[2]);
                    }
                    QString::toLocal8Bit_helper(pQVar13,*(int *)((long)puVar12 + 4));
                    FUN_00229d88((QUrl *)&local_10,
                                 CONCAT44(uStack_14,local_18) +
                                 *(long *)(CONCAT44(uStack_14,local_18) + 0x10));
                    FUN_0021778c(&local_18);
                    FUN_0021a56c(&local_20);
                    QQmlInfo::~QQmlInfo((QQmlInfo *)&local_10);
                  }
                }
                else if ((*(int *)(local_30 + 0x18) < 0) || (*(int *)(local_30 + 0x1c) < 0)) {
                  puVar12 = (undefined8 *)
                            QQuickPixmap::implicitSize(*(QQuickPixmap **)(local_30 + 0x38));
                  *(undefined8 *)(local_30 + 0x18) = *puVar12;
                  this[0x209] = (QQuickTextPrivate)((byte)this[0x209] | 0x80);
                }
              }
              else {
                QQuickPixmap::connectFinished
                          (*(QQuickPixmap **)(local_30 + 0x38),pQVar14,"1imageDownloadFinished()");
                if (((*(ulong *)(this + 0x170) & 0xfffffffffffffffc) == 0) ||
                   (*(int *)((*(ulong *)(this + 0x170) & 0xfffffffffffffffc) + 0x58) == 0)) {
                  lVar11 = FUN_002fc340(this + 0x170);
                  *(undefined4 *)(lVar11 + 0x58) = 0;
                }
                *(int *)((*(ulong *)(this + 0x170) & 0xfffffffffffffffc) + 0x58) =
                     *(int *)((*(ulong *)(this + 0x170) & 0xfffffffffffffffc) + 0x58) + 1;
              }
              QUrl::~QUrl(aQStack_28);
            }
            if (*(int *)(local_30 + 0x30) == 2) {
              *(undefined8 *)(local_30 + 0x10) = 0;
            }
            else {
              if (*(int *)(local_30 + 0x30) == 1) {
                dVar17 = dVar15 * 0.5 - (double)*(int *)(local_30 + 0x1c) * 0.5;
              }
              else {
                dVar17 = dVar15 - (double)*(int *)(local_30 + 0x1c);
              }
              *(double *)(local_30 + 0x10) = dVar17;
            }
            FUN_002fc41c(&local_38,&local_30);
            dVar17 = *(double *)(local_30 + 0x10);
            if (dVar17 < 0.0) {
              dVar17 = -dVar17;
            }
            if (dVar16 < dVar17) {
              dVar16 = dVar17;
            }
          }
        }
      }
    }
    plVar9 = (long *)FUN_00229d14(&local_38);
    plVar1 = local_38 + (long)*(int *)((long)local_38 + 0xc) + 2;
    for (; plVar9 != plVar1; plVar9 = plVar9 + 1) {
      local_10 = *plVar9;
      local_18 = *(undefined4 *)(local_10 + 0x20);
      dVar17 = dVar16 + *(double *)(local_10 + 0x10) + (double)*(int *)(local_10 + 0x1c);
      if (dVar15 < dVar17) {
        dVar15 = dVar17;
      }
      dVar17 = (double)QTextLine::cursorToX(param_1,&local_18,0);
      local_20 = *(undefined4 *)(local_10 + 0x20);
      dVar18 = (double)QTextLine::cursorToX(param_1,&local_20,1);
      dVar19 = *(double *)(local_10 + 0x28);
      if ((int)dVar18 < (int)dVar17) {
        dVar19 = -dVar19 - (double)*(int *)(local_10 + 0x18);
      }
      *(double *)(local_10 + 8) = (double)(int)dVar17 + dVar19;
      *(double *)(local_10 + 0x10) = *param_3 + *(double *)(local_10 + 0x10) + dVar16;
      FUN_002fc41c((*(ulong *)(this + 0x170) & 0xfffffffffffffffc) + 0x78,&local_10);
    }
    local_10 = QTextLine::position();
    dStack_8 = dVar16 + *param_3;
    QTextLine::setPosition((QPointF *)param_1);
    iVar5 = FUN_002fc1dc(this);
    if (iVar5 == 1) {
      dVar16 = (double)FUN_002fc1a4(this);
    }
    else {
      dVar16 = (double)FUN_002fc1a4(this);
      dVar16 = dVar16 * dVar15;
    }
    *param_3 = *param_3 + dVar16;
    FUN_002fc250(&local_38);
  }
  else {
    local_10 = QTextLine::position();
    dStack_8 = *param_3;
    QTextLine::setPosition((QPointF *)param_1);
    iVar5 = FUN_002fc1dc(this);
    if (iVar5 == 1) {
      dVar15 = (double)FUN_002fc1a4(this);
    }
    else {
      dVar15 = (double)QTextLine::height();
      dVar16 = (double)FUN_002fc1a4(this);
      dVar15 = dVar15 * dVar16;
    }
    *param_3 = *param_3 + dVar15;
  }
  return;
}

