// 功能：功能未能确认；可见对 QMessageLogger::debug、QTextFrame::firstPosition 的调用。
// rea decompile_all
// name: FUN_002b5cb0
// address: 0x2b5cb0
// body: available
// range: 0x2b5cb0-0x2b66ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b5cb0(undefined1 param_1 [16],double param_2,undefined1 param_3 [16],double param_4,
                 long param_5,double *param_6,QPainter *param_7,int *param_8,QTextFrame *param_9)

{
  int *piVar1;
  QTextCursor *this;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  QTextTable *this_00;
  long lVar16;
  QTextTable *pQVar17;
  long lVar18;
  QPen *pQVar19;
  long *plVar20;
  QTextLayout *this_01;
  QTextFrame *pQVar21;
  long lVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  long lVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  int local_508;
  int local_4fc;
  int local_4f8;
  double local_4f0;
  double local_4e8;
  undefined8 local_4e0;
  undefined4 local_4d8;
  double local_4d0;
  double dStack_4c8;
  int local_4c0 [4];
  double local_4b0;
  double local_4a8;
  undefined8 local_4a0;
  double dStack_498;
  double local_490;
  double dStack_488;
  double local_480;
  double dStack_478;
  undefined8 *local_470;
  double dStack_468;
  double local_460;
  double dStack_458;
  undefined8 local_450;
  undefined8 *puStack_448;
  undefined8 local_440;
  undefined8 auStack_438 [5];
  undefined8 local_410;
  undefined8 *local_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  
  lVar13 = FUN_002b3228(param_9);
  if (*(char *)(lVar13 + 0x59) == '\0') {
    dVar27 = (double)FUN_002bc0e8(lVar13 + 8);
    piVar1 = param_8 + 6;
    dVar27 = *param_6 + dVar27;
    dVar32 = param_6[1] + param_2;
    local_4f0 = dVar27;
    local_4e8 = dVar32;
    cVar7 = FUN_002bbf60(piVar1);
    if ((cVar7 == '\0') ||
       ((((param_4 = *(double *)(param_8 + 8), dVar32 <= param_4 + *(double *)(param_8 + 0xc) &&
          (param_4 <= dVar32 + (double)*(int *)(lVar13 + 0x14) * 0.015625)) &&
         (dVar27 <= *(double *)(param_8 + 6) + *(double *)(param_8 + 10))) &&
        (param_2 = (double)*(int *)(lVar13 + 0x10),
        *(double *)(param_8 + 6) <= dVar27 + param_2 * 0.015625)))) {
      lVar14 = FUN_002b1e10();
      cVar7 = FUN_002850bc(lVar14 + 0x10);
      if (cVar7 != '\0') {
        lVar14 = FUN_002b1e10();
        uStack_3f8 = *(undefined8 *)(lVar14 + 8);
        local_410 = 2;
        local_408 = (undefined8 *)0x0;
        local_400 = 0;
        QMessageLogger::debug();
        uVar15 = FUN_001f37f0((QDebug *)&local_490,"drawFrame");
        uVar8 = QTextFrame::firstPosition(param_9);
        uVar15 = FUN_001f33cc(uVar15,uVar8);
        uVar15 = FUN_001f37f0(uVar15,"--");
        uVar8 = QTextFrame::lastPosition(param_9);
        uVar15 = FUN_001f33cc(uVar15,uVar8);
        uVar15 = FUN_001f37f0(uVar15,&DAT_00439ea4);
        FUN_001f3358((QDebug *)&local_470,uVar15);
        operator<<((QDebug *)&local_450,(QDebug *)&local_470,param_6);
        QDebug::~QDebug((QDebug *)&local_450);
        QDebug::~QDebug((QDebug *)&local_470);
        QDebug::~QDebug((QDebug *)&local_490);
      }
      local_4e0 = 0;
      local_4d8 = 0;
      local_4d0 = local_4f0;
      dStack_4c8 = local_4e8;
      this_00 = (QTextTable *)FUN_002bc434(param_9);
      local_4a0 = FUN_002bc10c(lVar13 + 0x10);
      local_4b0 = local_4f0;
      local_4a8 = local_4e8;
      dStack_498 = param_2;
      if (this_00 == (QTextTable *)0x0) {
        FUN_002b24b0(param_5,param_7,param_9,lVar13,piVar1,&local_4b0);
        QTextFrame::begin();
        pQVar21 = (QTextFrame *)
                  QTextDocumentPrivate::rootFrame(*(QTextDocumentPrivate **)(param_5 + 0x88));
        if (param_9 == pQVar21) {
          FUN_002b373c((iterator *)&local_410,param_5,(int)(*(double *)(param_8 + 8) * 64.0));
          local_450 = local_410;
          puStack_448 = local_408;
          local_440 = local_400;
          auStack_438[0] = uStack_3f8;
        }
        local_470 = &QListData::shared_null;
        iVar9 = *(int *)(*(long *)(lVar13 + 0x60) + 4);
        FUN_002bc5ac(&local_470,iVar9);
        for (lVar14 = 0; (int)lVar14 < iVar9; lVar14 = lVar14 + 1) {
          local_410 = FUN_001ffe30(*(long *)(lVar13 + 0x60) +
                                   *(long *)(*(long *)(lVar13 + 0x60) + 0x10) + lVar14 * 0x10);
          FUN_002af234(&local_470,(iterator *)&local_410);
        }
        QTextFrame::iterator::iterator((iterator *)&local_410,(iterator *)&local_450);
        FUN_002b5330(param_5,&local_4f0,param_7,param_8,(iterator *)&local_410,&local_470,&local_4e0
                    );
        FUN_002a02a4(&local_470);
      }
      else {
        dVar27 = local_4e8;
        local_4fc = QTextTable::rows(this_00);
        iVar9 = QTextTable::columns(this_00);
        lVar14 = FUN_002b3228(this_00);
        uVar6 = *(uint *)(*(long *)(param_8 + 0xe) + 4) * 4;
        if ((int)uVar6 < 0x101) {
          local_408 = &local_400;
          local_410 = CONCAT44(uVar6,0x100);
        }
        else {
          local_410._4_4_ = uVar6;
          local_408 = malloc(-(ulong)((*(uint *)(*(long *)(param_8 + 0xe) + 4) & 0x3fffffff) >> 0x1d
                                     ) & 0xfffffffc00000000 | (ulong)uVar6 << 2);
          local_410 = CONCAT44(local_410._4_4_,uVar6);
        }
        lVar18 = 4;
        for (lVar26 = 0; lVar16 = *(long *)(param_8 + 0xe), (int)lVar26 < *(int *)(lVar16 + 4);
            lVar26 = lVar26 + 1) {
          this = (QTextCursor *)(lVar16 + *(long *)(lVar16 + 0x10) + lVar26 * 0x18);
          local_4c0[0] = -1;
          local_490 = (double)CONCAT44(local_490._4_4_,0xffffffff);
          local_470 = (undefined8 *)CONCAT44(local_470._4_4_,0xffffffff);
          local_450 = CONCAT44(local_450._4_4_,0xffffffff);
          pQVar17 = (QTextTable *)QTextCursor::currentTable(this);
          if (this_00 == pQVar17) {
            QTextCursor::selectedTableCells
                      (this,local_4c0,(int *)&local_470,(int *)&local_490,(int *)&local_450);
          }
          *(int *)(local_408 + lVar26 * 2) = local_4c0[0];
          *(undefined4 *)((long)local_408 + lVar18) = local_490._0_4_;
          *(undefined4 *)((long)local_408 + lVar18 + 4) = local_470._0_4_;
          *(int *)((long)local_408 + lVar18 + 8) = (int)local_450;
          lVar18 = lVar18 + 0x10;
        }
        QTextDocument::pageSize(*(QTextDocument **)(param_5 + 0x80));
        iVar25 = (int)(param_2 * 64.0);
        if (iVar25 < 1) {
          iVar25 = 0x1fffffc0;
        }
        iVar10 = FUN_002767c0(lVar14 + 0xc,iVar25);
        local_450 = CONCAT44(local_450._4_4_,*(int *)(lVar14 + 0xc) + *(int *)(lVar14 + 0x14));
        iVar11 = FUN_002767c0((QTextFormat *)&local_450,iVar25);
        dVar32 = (double)*(int *)(lVar14 + 0x28) * 0.015625;
        FUN_002b24b0(param_5,param_7,param_9,lVar13,piVar1,&local_4b0);
        FUN_002bc090((QTextFormat *)&local_450,this_00);
        iVar12 = QTextFormat::intProperty((QTextFormat *)&local_450,0x4104);
        iVar24 = local_4fc + -1;
        if (iVar12 < local_4fc + -1) {
          iVar24 = iVar12;
        }
        QTextFormat::~QTextFormat((QTextFormat *)&local_450);
        local_4f8 = (iVar10 >> 6) + 1;
        local_508 = local_4f8 * iVar25;
        for (; iVar10 = (int)this_00, local_4f8 <= iVar11 >> 6; local_4f8 = local_4f8 + 1) {
          iVar2 = *(int *)(lVar14 + 0x3c);
          iVar3 = *(int *)(lVar14 + 0x68);
          iVar4 = *(int *)(lVar14 + 0x28);
          iVar5 = *(int *)(*(long *)(lVar14 + 0xa0) + *(long *)(*(long *)(lVar14 + 0xa0) + 0x10));
          for (iVar12 = 0; iVar12 < iVar24; iVar12 = iVar12 + 1) {
            for (iVar23 = 0; iVar23 < iVar9; iVar23 = iVar23 + 1) {
              QTextTable::cellAt(iVar10,iVar12);
              FUN_002bc7b8((QTextFormat *)&local_450,param_8);
              FUN_002b51c8((QTextFormat *)&local_450,local_4c0,iVar12,iVar23,local_408);
              dVar28 = (double)FUN_002b3034(lVar14,local_4c0);
              dVar33 = (double)((local_508 + iVar2 + iVar3 + iVar4) - iVar5) * 0.015625 + param_2;
              dVar31 = 1.0 - dVar32;
              dVar28 = local_4f0 + dVar28;
              if (0.0 < dVar31) {
                dVar31 = 0.0;
              }
              dVar29 = dVar27;
              dVar30 = param_4;
              local_490 = dVar28;
              dStack_488 = dVar33;
              local_480 = dVar27;
              dStack_478 = param_4;
              cVar7 = FUN_002bbf60(auStack_438);
              if (cVar7 == '\0') {
LAB_002b61ac:
                FUN_002b56d0(param_5,&local_490,param_7,(QTextFormat *)&local_450,this_00,lVar14,
                             iVar12,iVar23,&local_4e0,&local_4d0);
                dVar27 = dVar29;
                param_4 = dVar30;
              }
              else {
                dStack_468 = (double)(int)dVar31;
                local_460 = (dVar32 + dVar27) - dStack_468;
                dStack_458 = (dVar32 + param_4) - dStack_468;
                local_470 = (undefined8 *)(dStack_468 + dVar28);
                dStack_468 = dStack_468 + dVar33;
                cVar7 = QRectF::intersects((QRectF *)&local_470);
                dVar27 = dVar29;
                param_4 = dVar30;
                if (cVar7 != '\0') goto LAB_002b61ac;
              }
              FUN_002bc288((QTextFormat *)&local_450);
            }
          }
          local_508 = local_508 + iVar25;
        }
        cVar7 = FUN_002bbf60(piVar1);
        if (cVar7 == '\0') {
          iVar25 = 0;
        }
        else {
          lVar13 = lVar14 + 0xa0;
          lVar26 = *(long *)(lVar14 + 0xa0) + *(long *)(*(long *)(lVar14 + 0xa0) + 0x10);
          uVar15 = FUN_002bc594(lVar13);
          dVar28 = local_4e8;
          dVar31 = *(double *)(param_8 + 8);
          local_450 = CONCAT44(local_450._4_4_,(int)((dVar31 - local_4e8) * 64.0));
          lVar18 = FUN_002b1b40(lVar26,uVar15,(QTextFormat *)&local_450);
          lVar16 = FUN_002bc594(lVar13);
          if (lVar16 == lVar18) {
            iVar25 = 0;
          }
          else {
            iVar25 = 0;
            if (lVar18 != lVar26) {
              iVar25 = (int)((lVar18 + -4) - lVar26 >> 2);
            }
          }
          lVar16 = lVar16 - lVar26 >> 2;
          lVar18 = lVar26;
          while (0 < lVar16) {
            lVar22 = lVar16 >> 1;
            if ((int)(((dVar31 + *(double *)(param_8 + 0xc)) - dVar28) * 64.0) <
                *(int *)(lVar18 + lVar22 * 4)) {
              lVar16 = lVar22;
            }
            else {
              lVar18 = lVar18 + lVar22 * 4 + 4;
              lVar16 = (lVar16 - lVar22) + -1;
            }
          }
          lVar13 = FUN_002bc594(lVar13);
          if (lVar18 != lVar13) {
            local_4fc = (int)((lVar18 + 4) - lVar26 >> 2);
          }
        }
        iVar24 = 0;
        while (iVar24 < iVar9) {
          QTextTable::cellAt(iVar10,iVar25);
          iVar24 = iVar24 + 1;
          iVar11 = QTextTableCell::row((QTextTableCell *)&local_450);
          if (iVar11 < iVar25) {
            iVar25 = iVar11;
          }
        }
        for (; iVar25 < local_4fc; iVar25 = iVar25 + 1) {
          for (iVar24 = 0; iVar24 < iVar9; iVar24 = iVar24 + 1) {
            QTextTable::cellAt(iVar10,iVar25);
            FUN_002bc7b8((QTextFormat *)&local_450,param_8);
            FUN_002b51c8((QTextFormat *)&local_450,local_4c0,iVar25,iVar24,local_408);
            dVar28 = (double)FUN_002b3034(lVar14,local_4c0);
            dVar31 = 1.0 - dVar32;
            dVar28 = local_4f0 + dVar28;
            dVar33 = local_4e8 + param_2;
            if (0.0 < dVar31) {
              dVar31 = 0.0;
            }
            dVar29 = dVar27;
            dVar30 = param_4;
            local_490 = dVar28;
            dStack_488 = dVar33;
            local_480 = dVar27;
            dStack_478 = param_4;
            cVar7 = FUN_002bbf60(auStack_438);
            if (cVar7 == '\0') {
LAB_002b6430:
              FUN_002b56d0(param_5,&local_490,param_7,(QTextFormat *)&local_450,this_00,lVar14,
                           iVar25,iVar24,&local_4e0,&local_4d0);
              dVar27 = dVar29;
              param_4 = dVar30;
            }
            else {
              dStack_468 = (double)(int)dVar31;
              local_460 = (dVar32 + dVar27) - dStack_468;
              dStack_458 = (dVar32 + param_4) - dStack_468;
              local_470 = (undefined8 *)(dStack_468 + dVar28);
              dStack_468 = dStack_468 + dVar33;
              cVar7 = QRectF::intersects((QRectF *)&local_470);
              dVar27 = dVar29;
              param_4 = dVar30;
              if (cVar7 != '\0') goto LAB_002b6430;
            }
            FUN_002bc288((QTextFormat *)&local_450);
          }
        }
        if (local_408 != &local_400) {
          free(local_408);
        }
      }
      cVar7 = QTextBlock::isValid((QTextBlock *)&local_4e0);
      if (cVar7 != '\0') {
        pQVar19 = (QPen *)QPainter::pen(param_7);
        QPen::QPen((QPen *)&local_410,pQVar19);
        plVar20 = (long *)QPalette::brush((QPalette *)(param_8 + 2),4,6);
        QPainter::setPen(param_7,(QColor *)(*plVar20 + 8));
        iVar9 = *param_8;
        iVar25 = QTextBlock::position((QTextBlock *)&local_4e0);
        this_01 = (QTextLayout *)QTextBlock::layout((QTextBlock *)&local_4e0);
        QTextLayout::drawCursor
                  (this_01,param_7,(QPointF *)&local_4d0,iVar9 - iVar25,*(int *)(param_5 + 0x98));
        QPainter::setPen(param_7,(QPen *)&local_410);
        QPen::~QPen((QPen *)&local_410);
      }
    }
  }
  return;
}

