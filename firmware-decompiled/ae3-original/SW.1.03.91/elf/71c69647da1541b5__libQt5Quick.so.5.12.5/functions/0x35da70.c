// 功能：功能未能确认；可见对 QQuickItem::y、QQuickItem::x 的调用。
// rea decompile_all
// name: FUN_0035da70
// address: 0x35da70
// body: available
// range: 0x35da70-0x35e147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035da70(long *param_1)

{
  long *plVar1;
  QString *pQVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  QQuickItem *pQVar11;
  QString *pQVar12;
  long lVar13;
  code *pcVar14;
  QQuickItem *this;
  QQuickItem *pQVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  QVariant aQStack_18 [8];
  QVariant aQStack_10 [16];
  
  lVar13 = param_1[0xef];
  if (((lVar13 == 0) || (*(long *)(lVar13 + 0x20) == 0)) ||
     ((*(int *)(lVar13 + 0x28) == 0 && ((param_1[0xf6] == 0 && (param_1[0xf8] == 0)))))) {
    return;
  }
  cVar6 = (**(code **)(*param_1 + 0xd0))(param_1);
  if (cVar6 == '\0') {
    dVar17 = (double)FUN_0034ff8c(param_1);
  }
  else {
    dVar16 = (double)FUN_0034ff8c(param_1);
    dVar17 = (double)FUN_0034ffcc(param_1);
    dVar17 = -dVar16 - dVar17;
  }
  cVar7 = (**(code **)(*param_1 + 0x128))(param_1);
  if (cVar7 == '\0') {
    dVar16 = dVar17;
  }
  else {
    dVar16 = (double)(**(code **)(*(long *)param_1[0xdc] + 0x18))();
  }
  cVar7 = (**(code **)(*param_1 + 0x130))(param_1);
  if (cVar7 == '\0') {
    dVar18 = (double)FUN_0034ffcc(param_1);
    dVar18 = dVar18 + dVar17;
  }
  else {
    dVar18 = (double)(**(code **)(*(long *)param_1[0xde] + 0x10))();
  }
  plVar1 = param_1 + 0xb2;
  this = (QQuickItem *)0x0;
  pQVar15 = (QQuickItem *)0x0;
  for (iVar9 = 0; iVar8 = FUN_00229c8c(plVar1), iVar9 < iVar8; iVar9 = iVar9 + 1) {
    puVar10 = (undefined8 *)FUN_00229cc4(plVar1,iVar9);
    pQVar11 = (QQuickItem *)FUN_00361c1c(*puVar10);
    if (pQVar11 != (QQuickItem *)0x0) {
      if (*(int *)((long)param_1 + 0x71c) == 2) {
        dVar17 = (double)QQuickItem::y(pQVar11);
      }
      else {
        dVar17 = (double)QQuickItem::x(pQVar11);
      }
      if (*(int *)((long)param_1 + 0x71c) == 2) {
        dVar19 = (double)QQuickItem::height(pQVar11);
      }
      else {
        dVar19 = (double)QQuickItem::width(pQVar11);
      }
      if ((*(uint *)(param_1[0xef] + 0x28) >> 1 & 1) == 0) {
        bVar5 = true;
      }
      else {
        if (cVar6 == '\0') {
          bVar5 = NAN(dVar17) || NAN(dVar16);
          bVar4 = dVar17 < dVar16;
        }
        else {
          bVar4 = false;
          bVar5 = true;
          if (!NAN(-dVar17 - dVar19) && !NAN(dVar16)) {
            bVar4 = -dVar17 - dVar19 < dVar16;
            bVar5 = false;
          }
        }
        bVar5 = bVar4 == bVar5;
      }
      QQuickItem::setVisible(SUB81(pQVar11,0));
      if (pQVar15 == (QQuickItem *)0x0 && bVar5) {
        pQVar15 = pQVar11;
      }
      if (cVar6 == '\0') {
        if (dVar17 + dVar19 < dVar18) {
          this = pQVar11;
        }
      }
      else if (-dVar17 <= dVar18) {
        this = pQVar11;
      }
    }
  }
  if ((((*(uint *)(param_1[0xef] + 0x28) >> 1 & 1) == 0) ||
      (cVar7 = FUN_00351900(param_1), cVar7 == '\0')) || (iVar9 = FUN_00229c8c(plVar1), iVar9 == 0))
  {
    if (param_1[0xf6] != 0) {
      FUN_0035a710(param_1);
      param_1[0xf6] = 0;
    }
  }
  else {
    pQVar2 = (QString *)(param_1 + 0xf0);
    if (param_1[0xf6] == 0) {
      lVar13 = FUN_0035d67c(param_1,pQVar2);
      param_1[0xf6] = lVar13;
    }
    else {
      iVar9 = QString::compare((QString *)(param_1 + 0xf7),pQVar2,0);
      if (iVar9 != 0) {
        QQmlEngine::contextForObject((QObject *)param_1[0xf6]);
        pQVar12 = (QString *)QQmlContext::parentContext();
        FUN_0024b774(aQStack_18,7,"section");
        QVariant::QVariant(aQStack_10,pQVar2);
        QQmlContext::setContextProperty(pQVar12,aQStack_18);
        QVariant::~QVariant(aQStack_10);
        FUN_0021a56c(aQStack_18);
      }
    }
    QString::operator=((QString *)(param_1 + 0xf7),pQVar2);
    pQVar11 = (QQuickItem *)param_1[0xf6];
    if (pQVar11 == (QQuickItem *)0x0) {
      return;
    }
    if (*(int *)((long)param_1 + 0x71c) == 2) {
      dVar17 = (double)QQuickItem::height(pQVar11);
    }
    else {
      dVar17 = (double)QQuickItem::width(pQVar11);
    }
    if (*(int *)((long)param_1 + 0x71c) == 2) {
      cVar7 = FUN_0035a53c();
      bVar3 = *(byte *)(param_1 + 0x6d);
    }
    else {
      cVar7 = FUN_0035a508(param_1);
      bVar3 = *(byte *)(param_1 + 0x4b);
    }
    if (cVar7 == '\0') {
      bVar3 = bVar3 >> 1;
    }
    lVar13 = param_1[0xf6];
    if ((((bVar3 & 1) == 0) && (param_1[0xdc] != 0)) &&
       (cVar7 = (**(code **)(*param_1 + 0x128))(param_1), cVar7 == '\0')) {
      (**(code **)(*(long *)param_1[0xdc] + 0x18))();
    }
    QQuickItem::setVisible(SUB81(lVar13,0));
    if (cVar6 != '\0') {
      dVar16 = (double)FUN_0034ff8c(param_1);
      dVar19 = (double)FUN_0034ffcc(param_1);
      dVar16 = (dVar16 + dVar19) - dVar17;
    }
    if ((long *)param_1[0xdc] != (long *)0x0) {
      pcVar14 = *(code **)(*(long *)param_1[0xdc] + 0x18);
      if (cVar6 == '\0') {
        dVar19 = (double)(*pcVar14)();
        if (dVar16 <= dVar19) {
          dVar16 = dVar19;
        }
      }
      else {
        dVar19 = (double)(*pcVar14)();
        if (-dVar19 - dVar17 < dVar16) {
          dVar16 = -dVar19 - dVar17;
        }
      }
    }
    if (pQVar15 != (QQuickItem *)0x0) {
      if (*(int *)((long)param_1 + 0x71c) == 2) {
        dVar19 = (double)QQuickItem::y(pQVar15);
      }
      else {
        dVar19 = (double)QQuickItem::x(pQVar15);
      }
      if (cVar6 == '\0') {
        if (dVar19 - dVar17 <= dVar16) {
          dVar16 = dVar19 - dVar17;
        }
      }
      else if (dVar16 < dVar17 + dVar19) {
        dVar16 = dVar17 + dVar19;
      }
    }
    if ((long *)param_1[0xde] != (long *)0x0) {
      pcVar14 = *(code **)(*(long *)param_1[0xde] + 0x10);
      if (cVar6 == '\0') {
        dVar19 = (double)(*pcVar14)();
        if (dVar19 - dVar17 < dVar16) {
          dVar16 = dVar19 - dVar17;
        }
      }
      else {
        dVar17 = (double)(*pcVar14)();
        if (dVar16 <= -dVar17) {
          dVar16 = -dVar17;
        }
      }
    }
    if (*(int *)((long)param_1 + 0x71c) == 2) {
      QQuickItem::setY((QQuickItem *)param_1[0xf6],dVar16);
    }
    else {
      QQuickItem::setX((QQuickItem *)param_1[0xf6],dVar16);
    }
  }
  if ((((*(uint *)(param_1[0xef] + 0x28) >> 2 & 1) == 0) ||
      (cVar7 = FUN_00351900(param_1), cVar7 == '\0')) || (iVar9 = FUN_00229c8c(plVar1), iVar9 == 0))
  {
    if (param_1[0xf8] != 0) {
      FUN_0035a710(param_1);
      param_1[0xf8] = 0;
    }
  }
  else {
    pQVar2 = (QString *)(param_1 + 0xfb);
    if (param_1[0xf8] == 0) {
      lVar13 = FUN_0035d67c(param_1,pQVar2);
      param_1[0xf8] = lVar13;
    }
    else {
      iVar9 = QString::compare((QString *)(param_1 + 0xf9),pQVar2,0);
      if (iVar9 != 0) {
        QQmlEngine::contextForObject((QObject *)param_1[0xf8]);
        pQVar12 = (QString *)QQmlContext::parentContext();
        FUN_0024b774(aQStack_18,7,"section");
        QVariant::QVariant(aQStack_10,pQVar2);
        QQmlContext::setContextProperty(pQVar12,aQStack_18);
        QVariant::~QVariant(aQStack_10);
        FUN_0021a56c(aQStack_18);
      }
    }
    QString::operator=((QString *)(param_1 + 0xf9),pQVar2);
    pQVar15 = (QQuickItem *)param_1[0xf8];
    if (pQVar15 != (QQuickItem *)0x0) {
      if (*(int *)((long)param_1 + 0x71c) == 2) {
        dVar17 = (double)QQuickItem::height(pQVar15);
      }
      else {
        dVar17 = (double)QQuickItem::width(pQVar15);
      }
      QQuickItem::setVisible(SUB81(param_1[0xf8],0));
      if (cVar6 == '\0') {
        dVar18 = dVar18 - dVar17;
      }
      else {
        dVar18 = (double)FUN_0034ff8c(param_1);
      }
      if ((long *)param_1[0xde] != (long *)0x0) {
        pcVar14 = *(code **)(*(long *)param_1[0xde] + 0x10);
        if (cVar6 == '\0') {
          dVar16 = (double)(*pcVar14)();
          if (dVar16 - dVar17 < dVar18) {
            dVar18 = dVar16 - dVar17;
          }
        }
        else {
          dVar16 = (double)(*pcVar14)();
          if (dVar18 <= -dVar16) {
            dVar18 = -dVar16;
          }
        }
      }
      if (this != (QQuickItem *)0x0) {
        if (*(int *)((long)param_1 + 0x71c) == 2) {
          dVar16 = (double)QQuickItem::y(this);
        }
        else {
          dVar16 = (double)QQuickItem::x(this);
        }
        if (cVar6 == '\0') {
          if (dVar18 < dVar17 + dVar16) {
            dVar18 = dVar17 + dVar16;
          }
        }
        else if (dVar16 - dVar17 <= dVar18) {
          dVar18 = dVar16 - dVar17;
        }
      }
      if ((long *)param_1[0xdc] != (long *)0x0) {
        pcVar14 = *(code **)(*(long *)param_1[0xdc] + 0x18);
        if (cVar6 == '\0') {
          dVar17 = (double)(*pcVar14)();
          if (dVar18 <= dVar17) {
            dVar18 = dVar17;
          }
        }
        else {
          dVar16 = (double)(*pcVar14)();
          if (-dVar16 - dVar17 < dVar18) {
            dVar18 = -dVar16 - dVar17;
          }
        }
      }
      if (*(int *)((long)param_1 + 0x71c) == 2) {
        QQuickItem::setY((QQuickItem *)param_1[0xf8],dVar18);
      }
      else {
        QQuickItem::setX((QQuickItem *)param_1[0xf8],dVar18);
      }
    }
  }
  return;
}

