// 功能：功能未能确认；可见对 QQuickItem::isComponentComplete、QMessageLogger::debug 的调用。
// rea decompile_all
// name: QQuickPathView::refill
// address: 0x36cc30
// body: available
// range: 0x36cc30-0x36db87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QQuickPathView::refill() */

void __thiscall QQuickPathView::refill(QQuickPathView *this)

{
  void **ppvVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  long lVar11;
  undefined8 uVar12;
  long *plVar13;
  long *plVar14;
  QChar *pQVar15;
  undefined8 *puVar16;
  QDebug *this_00;
  long lVar17;
  QQuickItem *this_01;
  long lVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  long lVar22;
  int iVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  long local_58;
  QDebug aQStack_48 [8];
  long local_40;
  long local_38;
  long *local_30;
  int local_28;
  long *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar18 = *(long *)(this + 8);
  if ((*(byte *)(lVar18 + 0x1b9) >> 4 & 1) != 0) {
    FUN_003706b8(lVar18);
    return;
  }
  *(byte *)(lVar18 + 0x1b8) = *(byte *)(lVar18 + 0x1b8) & 0xbf;
  cVar3 = FUN_00370838(lVar18);
  if (cVar3 == '\0') {
    return;
  }
  cVar3 = QQuickItem::isComponentComplete((QQuickItem *)this);
  if (cVar3 == '\0') {
    return;
  }
  iVar23 = *(int *)(lVar18 + 0x3a0);
  *(byte *)(lVar18 + 0x1b9) = *(byte *)(lVar18 + 0x1b9) | 0x10;
  iVar7 = *(int *)(lVar18 + 0x2d4);
  if ((iVar7 != -1) && (iVar7 < iVar23)) {
    iVar23 = iVar7;
  }
  lVar11 = FUN_0034f594();
  cVar4 = FUN_0026c2a4(lVar11 + 0x10);
  if (cVar4 != '\0') {
    lVar11 = FUN_0034f594();
    uStack_8 = *(undefined8 *)(lVar11 + 8);
    local_20 = (long *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    uVar12 = FUN_00229d88((QDebug *)&local_30,"currentIndex");
    uVar12 = FUN_00252eb0(uVar12,*(undefined4 *)(lVar18 + 0x150));
    FUN_00229d88(uVar12,"offset");
    FUN_0022d534(*(undefined8 *)(lVar18 + 0x198));
    QDebug::~QDebug((QDebug *)&local_30);
  }
  ppvVar1 = (void **)(lVar18 + 0x2e8);
  FUN_002bfadc(ppvVar1);
  plVar13 = (long *)FUN_00229d14(ppvVar1);
  cVar4 = '\0';
  while( true ) {
    FUN_002bfadc(ppvVar1);
    plVar14 = (long *)FUN_00229d28(ppvVar1);
    if (plVar13 == plVar14) break;
    lVar22 = *plVar13;
    plVar14 = (long *)FUN_002375c8(lVar18 + 0x2f8);
    iVar7 = (**(code **)(*plVar14 + 0xa0))(plVar14,lVar22,0);
    dVar24 = (double)FUN_0036b410((double)iVar7,lVar18);
    lVar11 = FUN_0034f594();
    cVar5 = FUN_0026c2a4(lVar11 + 0x10);
    if (cVar5 != '\0') {
      if (lVar22 == 0) {
LAB_0036cf64:
        lVar11 = FUN_0034f594();
        cVar5 = FUN_0026c2a4(lVar11 + 0x10);
        if (cVar5 == '\0') goto LAB_0036cf2c;
        lVar11 = FUN_0034f594();
        uStack_8 = *(undefined8 *)(lVar11 + 8);
        local_20 = (long *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug();
        uVar12 = FUN_00229d88((QDebug *)&local_40,&DAT_003f84fa);
        uVar12 = FUN_00252eb0(uVar12,iVar7);
        FUN_00229d88(uVar12,"@");
        uVar12 = FUN_0022d534(dVar24);
        plVar14 = (long *)FUN_00229d88(uVar12,":");
        local_38 = *plVar14;
        *(int *)(local_38 + 0x18) = *(int *)(local_38 + 0x18) + 1;
        ::operator<<((QDebug *)&local_30,(QDebug *)&local_38,lVar22);
        QDebug::~QDebug((QDebug *)&local_30);
        QDebug::~QDebug((QDebug *)&local_38);
        this_00 = (QDebug *)&local_40;
      }
      else {
        FUN_002be1e0((QQmlMetaObject *)&local_20,lVar22);
        local_30 = (long *)(QQuickText::staticMetaObject + 2);
        cVar5 = QQmlMetaObject::canConvert((QQmlMetaObject *)&local_20,(QQmlMetaObject *)&local_30);
        if (cVar5 == '\0') goto LAB_0036cf64;
        lVar11 = FUN_0034f594();
        cVar5 = FUN_0026c2a4(lVar11 + 0x10);
        if (cVar5 == '\0') goto LAB_0036cf2c;
        lVar11 = FUN_0034f594();
        uStack_8 = *(undefined8 *)(lVar11 + 8);
        local_10 = 0;
        local_20 = (long *)0x2;
        uStack_18 = 0;
        QMessageLogger::debug();
        uVar12 = FUN_00229d88(aQStack_48,&DAT_003f84fa);
        uVar12 = FUN_00252eb0(uVar12,iVar7);
        FUN_00229d88(uVar12,"@");
        uVar12 = FUN_0022d534(dVar24);
        pQVar15 = (QChar *)FUN_00229d88(uVar12,": QQuickText");
        QObject::objectName();
        QDebug::putString(pQVar15,local_40 + *(long *)(local_40 + 0x10));
        pQVar15 = (QChar *)FUN_00229d54(pQVar15);
        QQuickText::text();
        QString::leftRef((int)&local_38);
        if (local_30 == (long *)0x0) {
          puVar16 = &QArrayData::shared_null;
          lVar11 = _scaled;
        }
        else {
          lVar11 = *local_30;
          puVar16 = (undefined8 *)(*(long *)(lVar11 + 0x10) + (long)local_28 * 2);
        }
        QDebug::putString(pQVar15,(long)puVar16 + lVar11);
        FUN_00229d54(pQVar15);
        FUN_0021a56c(&local_38);
        FUN_0021a56c((QDebug *)&local_40);
        this_00 = aQStack_48;
      }
      QDebug::~QDebug(this_00);
    }
LAB_0036cf2c:
    if (1.0 <= dVar24) {
      FUN_0036b0bc(dVar24,lVar18,lVar22);
      lVar11 = FUN_003706d8(lVar22,0);
      if (lVar11 != 0) {
        FUN_00370668(lVar11,dVar24 < 1.0);
      }
      cVar5 = FUN_0036a804(dVar24,*(double *)(lVar18 + 0x1a8) - *(double *)(lVar18 + 0x1b0),
                           *(double *)(lVar18 + 0x1b0) + 1.0,lVar18);
      if (cVar5 != '\0') goto LAB_0036cf5c;
      lVar11 = FUN_0034f594();
      cVar5 = FUN_0026c2a4(lVar11 + 0x10);
      if (cVar5 != '\0') {
        lVar11 = FUN_0034f594();
        uStack_8 = *(undefined8 *)(lVar11 + 8);
        local_20 = (long *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug();
        uVar12 = FUN_00229d88((QDebug *)&local_30,"release");
        uVar12 = FUN_00252eb0(uVar12,iVar7);
        FUN_00229d88(uVar12,"@");
        uVar12 = FUN_0022d534(dVar24);
        FUN_00229d88(uVar12,", !isInBound: lower");
        uVar12 = FUN_0022d534(*(double *)(lVar18 + 0x1a8) - *(double *)(lVar18 + 0x1b0));
        FUN_00229d88(uVar12,"upper");
        FUN_0022d534(*(double *)(lVar18 + 0x1b0) + 1.0);
        QDebug::~QDebug((QDebug *)&local_30);
      }
      FUN_0036b26c(lVar18,lVar22);
      cVar5 = FUN_00229bf8(*ppvVar1);
      if (cVar5 != '\0') {
        FUN_00229d14(ppvVar1);
        FUN_002bfadc(ppvVar1);
        FUN_00229d14(ppvVar1);
      }
      plVar13 = (long *)QListData::erase(ppvVar1);
    }
    else {
      FUN_0036b0bc(dVar24,lVar18,lVar22);
      if (*(int *)(lVar18 + 0x150) == iVar7) {
        *(double *)(lVar18 + 0x168) = dVar24;
        cVar4 = cVar3;
      }
LAB_0036cf5c:
      plVar13 = plVar13 + 1;
    }
  }
  iVar7 = *(int *)(lVar18 + 0x3a0);
  if ((iVar7 == 0) || (iVar8 = FUN_00229c8c(ppvVar1), iVar23 + *(int *)(lVar18 + 0x2dc) <= iVar8)) {
LAB_0036dab4:
    if (cVar4 == '\0') {
      cVar5 = '\0';
      goto LAB_0036dabc;
    }
    lVar11 = lVar18 + 0x158;
    lVar22 = FUN_002375c8(lVar11);
    if (lVar22 != 0) goto LAB_0036daf0;
    uVar12 = FUN_0036baa4((double)*(int *)(lVar18 + 0x150),lVar18,*(int *)(lVar18 + 0x150),0);
    FUN_002534e4(lVar11,uVar12);
    lVar22 = FUN_002375c8(lVar11);
    if (lVar22 == 0) goto LAB_0036daf0;
    this_01 = (QQuickItem *)FUN_002375c8(lVar11);
    QQuickItem::setFocus(this_01,true);
    uVar12 = FUN_002375c8(lVar11);
    lVar11 = FUN_003706d8(uVar12,0);
    cVar3 = cVar4;
    if (lVar11 != 0) {
      FUN_00370644(lVar11,1);
    }
  }
  else {
    iVar8 = *(int *)(*(long *)(lVar18 + 0x2e8) + 0xc);
    iVar21 = *(int *)(*(long *)(lVar18 + 0x2e8) + 8);
    if (iVar8 == iVar21) {
      if (((*(byte *)(lVar18 + 0x1b8) >> 3 & 1) == 0) ||
         ((*(int *)(lVar18 + 0x398) == 0 && (*(int *)(lVar18 + 0x3b8) == 0)))) {
        dVar24 = 0.0;
      }
      else {
        dVar24 = *(double *)(lVar18 + 0x388);
      }
      iVar9 = FUN_00248730((double)iVar7 - *(double *)(lVar18 + 0x198));
      iVar19 = 0;
      if (iVar7 != 0) {
        iVar19 = (iVar9 + -1) / iVar7;
      }
      iVar7 = (iVar9 + -1) - iVar19 * iVar7;
      iVar19 = 0;
      dVar27 = (double)FUN_0036b410((double)iVar7,lVar18);
    }
    else {
      FUN_003707b0(&local_30,ppvVar1);
      FUN_003707d8(&local_20,ppvVar1);
      dVar27 = -1.0;
      iVar7 = 0;
      dVar24 = 2.0;
      iVar19 = 0;
      for (; local_30 != local_20; local_30 = local_30 + 1) {
        lVar11 = *local_30;
        plVar13 = (long *)FUN_002375c8(lVar18 + 0x2f8);
        iVar9 = (**(code **)(*plVar13 + 0xa0))(plVar13,lVar11,0);
        dVar25 = (double)FUN_0036b410((double)iVar9,lVar18);
        if (dVar27 < dVar25) {
          dVar27 = dVar25;
          iVar7 = iVar9;
        }
        if (dVar24 <= dVar25) {
          dVar25 = dVar24;
          iVar9 = iVar19;
        }
        dVar24 = dVar25;
        iVar19 = iVar9;
      }
    }
    iVar9 = iVar7 + 1;
    if (*(int *)(lVar18 + 0x3a0) <= iVar9) {
      iVar9 = 0;
    }
    dVar25 = (double)FUN_0036b410((double)iVar9,lVar18);
    while( true ) {
      iVar20 = iVar9;
      dVar26 = dVar25;
      cVar5 = FUN_0036a804(dVar26,dVar27,*(double *)(lVar18 + 0x1b0) + 1.0,lVar18);
      iVar9 = FUN_00229c8c(ppvVar1);
      if (cVar5 == '\0') {
        cVar5 = '\0';
        if (iVar9 != 0) goto LAB_0036d4a8;
      }
      if (iVar23 + *(int *)(lVar18 + 0x2dc) <= iVar9) goto LAB_0036d414;
      lVar11 = FUN_0034f594();
      cVar5 = FUN_0026c2a4(lVar11 + 0x10);
      if (cVar5 != '\0') {
        lVar11 = FUN_0034f594();
        uStack_8 = *(undefined8 *)(lVar11 + 8);
        local_10 = 0;
        local_20 = (long *)0x2;
        uStack_18 = 0;
        QMessageLogger::debug();
        uVar12 = FUN_00229d88((QDebug *)&local_30,"append");
        uVar12 = FUN_00252eb0(uVar12,iVar20);
        FUN_00229d88(uVar12,"@");
        uVar12 = FUN_0022d534(dVar26);
        pcVar2 = "";
        if (*(int *)(lVar18 + 0x150) == iVar20) {
          pcVar2 = "current";
        }
        uVar12 = FUN_00229d88(uVar12,pcVar2);
        uVar12 = FUN_00229d88(uVar12,"items count was");
        uVar10 = FUN_00229c8c(ppvVar1);
        FUN_00252eb0(uVar12,uVar10);
        QDebug::~QDebug((QDebug *)&local_30);
      }
      iVar9 = iVar20 + 1;
      plVar13 = (long *)FUN_0036baa4((double)iVar9,lVar18,iVar20,1.0 <= dVar26);
      local_20 = plVar13;
      cVar5 = cVar3;
      if (plVar13 == (long *)0x0) goto LAB_0036d4a8;
      cVar5 = FUN_0036a340(ppvVar1,&local_20);
      if (cVar5 != '\0') break;
      if (*(int *)(lVar18 + 0x150) == iVar20) {
        *(double *)(lVar18 + 0x168) = dVar26;
        cVar4 = cVar3;
      }
      cVar5 = FUN_00229bf8(*ppvVar1);
      if (cVar5 == '\0') {
        puVar16 = (undefined8 *)QListData::append();
      }
      else {
        puVar16 = (undefined8 *)FUN_002bf0e4(ppvVar1,0x7fffffff,1);
      }
      *puVar16 = plVar13;
      FUN_0036b0bc(dVar26,lVar18,plVar13);
      if (*(int *)(lVar18 + 0x3a0) <= iVar9) {
        iVar9 = 0;
      }
      dVar25 = (double)FUN_0036b410((double)iVar9,lVar18);
      dVar27 = dVar26;
      iVar7 = iVar20;
    }
    FUN_0036b26c(lVar18,plVar13);
LAB_0036d414:
    cVar5 = '\0';
LAB_0036d4a8:
    if (iVar8 == iVar21) {
      iVar8 = FUN_0036be18(lVar18);
    }
    else {
      iVar8 = iVar19;
    }
    iVar8 = iVar8 + -1;
    if (iVar8 < 0) {
      iVar8 = *(int *)(lVar18 + 0x3a0) + -1;
    }
    dVar27 = (double)FUN_0036b410((double)iVar8,lVar18);
    if (cVar5 == '\0') {
      while( true ) {
        iVar21 = iVar8;
        cVar5 = FUN_0036a804(dVar27,*(double *)(lVar18 + 0x1a8) - *(double *)(lVar18 + 0x1b0),dVar24
                             ,lVar18);
        iVar8 = FUN_00229c8c(ppvVar1);
        if ((cVar5 == '\0') || (iVar23 + *(int *)(lVar18 + 0x2dc) <= iVar8)) goto LAB_0036d62c;
        lVar11 = FUN_0034f594();
        cVar6 = FUN_0026c2a4(lVar11 + 0x10);
        if (cVar6 != '\0') {
          lVar11 = FUN_0034f594();
          uStack_8 = *(undefined8 *)(lVar11 + 8);
          local_10 = 0;
          local_20 = (long *)0x2;
          uStack_18 = 0;
          QMessageLogger::debug();
          uVar12 = FUN_00229d88((QDebug *)&local_30,"prepend");
          uVar12 = FUN_00252eb0(uVar12,iVar21);
          FUN_00229d88(uVar12,"@");
          uVar12 = FUN_0022d534(dVar27);
          pcVar2 = "";
          if (*(int *)(lVar18 + 0x150) == iVar21) {
            pcVar2 = "current";
          }
          uVar12 = FUN_00229d88(uVar12,pcVar2);
          uVar12 = FUN_00229d88(uVar12,"items count was");
          uVar10 = FUN_00229c8c(ppvVar1);
          FUN_00252eb0(uVar12,uVar10);
          QDebug::~QDebug((QDebug *)&local_30);
        }
        plVar13 = (long *)FUN_0036baa4((double)(iVar21 + 1),lVar18,iVar21,1.0 <= dVar27);
        local_20 = plVar13;
        if (plVar13 == (long *)0x0) goto LAB_0036db7c;
        cVar6 = FUN_0036a340(ppvVar1,&local_20);
        if (cVar6 != '\0') break;
        if (*(int *)(lVar18 + 0x150) == iVar21) {
          *(double *)(lVar18 + 0x168) = dVar27;
          cVar4 = cVar5;
        }
        cVar5 = FUN_00229bf8(*ppvVar1);
        if (cVar5 == '\0') {
          puVar16 = (undefined8 *)QListData::prepend();
        }
        else {
          puVar16 = (undefined8 *)FUN_002bf0e4(ppvVar1,0,1);
        }
        *puVar16 = plVar13;
        FUN_0036b0bc(dVar27,lVar18,plVar13);
        iVar8 = iVar21 + -1;
        if (iVar8 < 0) {
          iVar8 = *(int *)(lVar18 + 0x3a0) + -1;
        }
        dVar25 = (double)FUN_0036b410((double)iVar8,lVar18);
        dVar24 = dVar27;
        dVar27 = dVar25;
        iVar19 = iVar21;
      }
      FUN_0036b26c(lVar18,plVar13);
LAB_0036d62c:
      iVar8 = FUN_00229c8c(ppvVar1);
      if (iVar8 < iVar23 + *(int *)(lVar18 + 0x2dc)) {
        lVar11 = FUN_0034f594();
        cVar5 = FUN_0026c2a4(lVar11 + 0x10);
        if (cVar5 != '\0') {
          lVar11 = FUN_0034f594();
          uStack_8 = *(undefined8 *)(lVar11 + 8);
          local_20 = (long *)0x2;
          uStack_18 = 0;
          local_10 = 0;
          QMessageLogger::debug();
          uVar12 = FUN_00229d88((QDebug *)&local_30,
                                "Checking for pathview middle inserts, items count was");
          uVar10 = FUN_00229c8c(ppvVar1);
          FUN_00252eb0(uVar12,uVar10);
          QDebug::~QDebug((QDebug *)&local_30);
        }
        local_58 = *(long *)(*(long *)(lVar18 + 0x2e8) +
                             (long)*(int *)(*(long *)(lVar18 + 0x2e8) + 8) * 8 + 0x10);
        while (iVar7 != iVar19) {
          iVar23 = iVar19 + 1;
          dVar24 = (double)FUN_0036b410((double)iVar19,lVar18);
          cVar5 = FUN_0036a804(dVar24,*(double *)(lVar18 + 0x1a8) - *(double *)(lVar18 + 0x1b0),
                               *(double *)(lVar18 + 0x1b0) + 1.0,lVar18);
          if (cVar5 != '\0') {
            lVar11 = FUN_0036baa4((double)iVar23,lVar18,iVar19,1.0 <= dVar24);
            local_38 = lVar11;
            if (lVar11 == 0) goto LAB_0036db7c;
            cVar6 = FUN_0036a340(ppvVar1,&local_38);
            if (cVar6 == '\0') {
              lVar22 = FUN_0034f594();
              cVar6 = FUN_0026c2a4(lVar22 + 0x10);
              if (cVar6 != '\0') {
                lVar22 = FUN_0034f594();
                uStack_8 = *(undefined8 *)(lVar22 + 8);
                local_10 = 0;
                local_20 = (long *)0x2;
                uStack_18 = 0;
                QMessageLogger::debug();
                uVar12 = FUN_00229d88((QDebug *)&local_30,"middle insert");
                uVar12 = FUN_00252eb0(uVar12,iVar19);
                FUN_00229d88(uVar12,"@");
                uVar12 = FUN_0022d534(dVar24);
                pcVar2 = "";
                if (*(int *)(lVar18 + 0x150) == iVar19) {
                  pcVar2 = "current";
                }
                uVar12 = FUN_00229d88(uVar12,pcVar2);
                uVar12 = FUN_00229d88(uVar12,"items count was");
                uVar10 = FUN_00229c8c(ppvVar1);
                FUN_00252eb0(uVar12,uVar10);
                QDebug::~QDebug((QDebug *)&local_30);
              }
              if (*(int *)(lVar18 + 0x150) == iVar19) {
                *(double *)(lVar18 + 0x168) = dVar24;
                cVar4 = cVar5;
              }
              iVar8 = FUN_00229c8c(ppvVar1);
              lVar22 = *(long *)(lVar18 + 0x2e8);
              if (iVar8 < 1) {
LAB_0036d944:
                iVar8 = -1;
              }
              else {
                plVar13 = (long *)(lVar22 + (long)*(int *)(lVar22 + 8) * 8 + 8);
                plVar14 = (long *)FUN_00229d28(ppvVar1);
                do {
                  plVar13 = plVar13 + 1;
                  if (plVar14 == plVar13) goto LAB_0036d944;
                } while (*plVar13 != local_58);
                lVar17 = FUN_00229d14(ppvVar1);
                iVar8 = (int)((ulong)((long)plVar13 - lVar17) >> 3);
              }
              cVar5 = FUN_00229bf8(lVar22);
              if (cVar5 == '\0') {
                plVar13 = (long *)QListData::insert((int)ppvVar1);
              }
              else {
                plVar13 = (long *)FUN_002bf0e4(ppvVar1,iVar8 + 1,1);
              }
              *plVar13 = lVar11;
              FUN_0036b0bc(dVar24,lVar18,lVar11);
            }
            else {
              FUN_0036b26c(lVar18,lVar11);
            }
            local_58 = local_38;
          }
          if (*(int *)(lVar18 + 0x3a0) <= iVar23) {
            iVar23 = 0;
          }
          iVar19 = iVar23;
        }
      }
      goto LAB_0036dab4;
    }
LAB_0036db7c:
    cVar5 = cVar3;
    if (cVar4 != '\0') goto LAB_0036daf0;
LAB_0036dabc:
    lVar11 = lVar18 + 0x158;
    *(undefined8 *)(lVar18 + 0x168) = 0x3ff0000000000000;
    lVar22 = FUN_002375c8(lVar11);
    if (lVar22 == 0) {
      if (((cVar5 == '\0') && (iVar23 = *(int *)(lVar18 + 0x150), -1 < iVar23)) &&
         (iVar23 < *(int *)(lVar18 + 0x3a0))) {
        uVar12 = FUN_0036baa4((double)iVar23,lVar18,iVar23,0);
        FUN_002534e4(lVar11,uVar12);
        lVar22 = FUN_002375c8(lVar11);
        if (lVar22 != 0) {
          uVar12 = FUN_002375c8(lVar11);
          FUN_0036b0bc(0x3ff0000000000000,lVar18,uVar12);
          uVar12 = FUN_002375c8(lVar11);
          lVar11 = FUN_003706d8(uVar12,0);
          if (lVar11 != 0) {
            FUN_00370644(lVar11,1);
          }
          cVar4 = cVar3;
          cVar3 = '\0';
          goto LAB_0036daf4;
        }
      }
    }
    else {
      uVar12 = FUN_002375c8(lVar11);
      FUN_0036b0bc(0x3ff0000000000000,lVar18,uVar12);
    }
    cVar3 = '\0';
LAB_0036daf0:
    cVar4 = '\0';
  }
LAB_0036daf4:
  if (*(long *)(lVar18 + 0x338) == 0) goto LAB_0036db34;
  if (((*(byte *)(lVar18 + 0x1b8) >> 3 & 1) == 0) || (*(int *)(lVar18 + 0x398) != 2)) {
    if (*(int *)(lVar18 + 0x318) == 1) goto LAB_0036db34;
    FUN_0036b0bc(*(undefined8 *)(lVar18 + 0x168),lVar18);
    lVar11 = FUN_003706d8(*(undefined8 *)(lVar18 + 0x338),0);
    if (lVar11 == 0) goto LAB_0036db34;
  }
  else {
    FUN_0036b0bc(*(undefined8 *)(lVar18 + 0x388),lVar18);
    lVar11 = FUN_003706d8(*(undefined8 *)(lVar18 + 0x338),0);
    if (lVar11 == 0) goto LAB_0036db34;
    cVar3 = '\x01';
  }
  FUN_00370668(lVar11,cVar3);
LAB_0036db34:
  lVar11 = lVar18 + 0x2f0;
  FUN_003707b0(&local_30,lVar11);
  FUN_003707d8(&local_20,lVar11);
  for (; local_30 != local_20; local_30 = local_30 + 1) {
    FUN_0036b26c(lVar18,*local_30);
  }
  FUN_00370800(lVar11);
  *(byte *)(lVar18 + 0x1b9) = *(byte *)(lVar18 + 0x1b9) & 0xef;
  if (cVar4 != '\0') {
    currentItemChanged(this);
  }
  return;
}

