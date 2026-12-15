// 功能：功能未能确认；可见对 QTextDocumentPrivate::rootFrame、QMessageLogger::debug 的调用。
// rea decompile_all
// name: FUN_002b4394
// address: 0x2b4394
// body: available
// range: 0x2b4394-0x2b4a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_002b4394(undefined1 param_1 [16],double param_2,undefined8 param_3,undefined8 param_4,
            long param_5,QTextFrame *param_6,int *param_7,int *param_8,undefined8 param_9,
            undefined4 param_10)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  QTextFrame *pQVar10;
  long lVar11;
  undefined8 uVar12;
  QTextTable *this;
  undefined8 *puVar13;
  int iVar14;
  int iVar15;
  int local_a0;
  int local_9c;
  QDebug aQStack_98 [8];
  QDebug aQStack_90 [8];
  QDebug aQStack_88 [8];
  QDebug aQStack_80 [8];
  QDebug aQStack_78 [8];
  QDebug aQStack_70 [8];
  int local_68;
  int iStack_64;
  undefined8 local_60;
  double dStack_58;
  undefined8 local_50;
  double dStack_48;
  double local_40;
  double dStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  double local_20;
  double dStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar9 = FUN_002b3228(param_6);
  if (*(char *)(lVar9 + 0x59) == '\0') {
    local_a0 = *param_7 - *(int *)(lVar9 + 8);
    local_9c = param_7[1] - *(int *)(lVar9 + 0xc);
    pQVar10 = (QTextFrame *)
              QTextDocumentPrivate::rootFrame(*(QTextDocumentPrivate **)(param_5 + 0x88));
    lVar11 = FUN_002b1e8c();
    cVar3 = FUN_002850bc(lVar11 + 0x10);
    if (cVar3 != '\0') {
      lVar11 = FUN_002b1e8c();
      uStack_8 = *(undefined8 *)(lVar11 + 8);
      local_20 = 9.88131291682493e-324;
      dStack_18 = 0.0;
      local_10 = 0;
      QMessageLogger::debug();
      uVar12 = FUN_001f37f0(aQStack_98,"checking frame");
      uVar4 = QTextFrame::firstPosition(param_6);
      uVar12 = FUN_001f33cc(uVar12,uVar4);
      uVar12 = FUN_001f37f0(uVar12,"point=");
      FUN_001f3358(aQStack_90,uVar12);
      local_60 = FUN_002bc0e8(param_7);
      dStack_58 = param_2;
      operator<<(aQStack_88,aQStack_90,&local_60);
      uVar12 = FUN_001f37f0(aQStack_88,"position");
      FUN_001f3358(aQStack_80,uVar12);
      local_50 = FUN_002bc0e8(lVar9 + 8);
      dStack_48 = param_2;
      operator<<(aQStack_78,aQStack_80,&local_50);
      uVar12 = FUN_001f37f0(aQStack_78,"size");
      FUN_001f3358(aQStack_70,uVar12);
      local_40 = (double)FUN_002bc10c(lVar9 + 0x10);
      dStack_38 = param_2;
      operator<<((QDebug *)&local_68,aQStack_70,&local_40);
      QDebug::~QDebug((QDebug *)&local_68);
      QDebug::~QDebug(aQStack_70);
      QDebug::~QDebug(aQStack_78);
      QDebug::~QDebug(aQStack_80);
      QDebug::~QDebug(aQStack_88);
      QDebug::~QDebug(aQStack_90);
      QDebug::~QDebug(aQStack_98);
    }
    if (param_6 != pQVar10) {
      if ((local_9c < 0) || (local_a0 < 0)) {
        iVar5 = QTextFrame::firstPosition(param_6);
        *param_8 = iVar5 + -1;
        lVar9 = FUN_002b1e8c();
        cVar3 = FUN_002850bc(lVar9 + 0x10);
        if (cVar3 != '\0') {
          lVar9 = FUN_002b1e8c();
          uStack_8 = *(undefined8 *)(lVar9 + 8);
          local_20 = 9.88131291682493e-324;
          dStack_18 = 0.0;
          local_10 = 0;
          QMessageLogger::debug();
          uVar12 = FUN_001f37f0((QDebug *)&local_40,"before pos=");
          FUN_001f33cc(uVar12,*param_8);
          QDebug::~QDebug((QDebug *)&local_40);
        }
        return 0;
      }
      if ((*(int *)(lVar9 + 0x14) < local_9c) || (*(int *)(lVar9 + 0x10) < local_a0)) {
        iVar5 = QTextFrame::lastPosition(param_6);
        *param_8 = iVar5 + 1;
        lVar9 = FUN_002b1e8c();
        cVar3 = FUN_002850bc(lVar9 + 0x10);
        if (cVar3 != '\0') {
          lVar9 = FUN_002b1e8c();
          uStack_8 = *(undefined8 *)(lVar9 + 8);
          local_20 = 9.88131291682493e-324;
          dStack_18 = 0.0;
          local_10 = 0;
          QMessageLogger::debug();
          uVar12 = FUN_001f37f0((QDebug *)&local_40,"after pos=");
          FUN_001f33cc(uVar12,*param_8);
          QDebug::~QDebug((QDebug *)&local_40);
        }
        goto LAB_002b43dc;
      }
    }
    cVar3 = FUN_002b1928(param_6);
    if (cVar3 == '\0') {
      this = (QTextTable *)FUN_002bc434();
      if (this == (QTextTable *)0x0) {
        QTextFrame::childFrames();
        for (iVar5 = 0; iVar6 = FUN_001fa21c(&local_50), iVar5 < iVar6; iVar5 = iVar5 + 1) {
          puVar13 = (undefined8 *)FUN_0020da18(&local_50,iVar5);
          uVar12 = *puVar13;
          cVar3 = FUN_002b1928(uVar12);
          if (cVar3 != '\0') {
            FUN_002a8a4c((QTextFormat *)&local_20,uVar12);
            iVar6 = FUN_002bc088((QTextFormat *)&local_20);
            if (iVar6 == 0) {
              bVar2 = false;
            }
            else {
              iVar6 = FUN_002b4394(param_5,uVar12,&local_a0,param_8,param_9,param_10);
              bVar2 = iVar6 == 3;
            }
            QTextFormat::~QTextFormat((QTextFormat *)&local_20);
            if (bVar2) {
              uVar4 = 3;
              goto LAB_002b49f4;
            }
          }
        }
        QTextFrame::begin();
        if (param_6 == pQVar10) {
          FUN_002b373c((iterator *)&local_20,param_5,local_9c);
          local_40 = local_20;
          dStack_38 = dStack_18;
          local_30 = local_10;
          uStack_28 = uStack_8;
        }
        lVar9 = QTextFrame::iterator::currentFrame((iterator *)&local_40);
        if (lVar9 == 0) {
          QTextFrame::iterator::currentBlock();
          iVar5 = QTextBlock::position((QTextBlock *)&local_20);
        }
        else {
          pQVar10 = (QTextFrame *)QTextFrame::iterator::currentFrame((iterator *)&local_40);
          iVar5 = QTextFrame::firstPosition(pQVar10);
        }
        *param_8 = iVar5;
        QTextFrame::iterator::iterator((iterator *)&local_20,(iterator *)&local_40);
        uVar4 = FUN_002b4a20(param_5,(iterator *)&local_20,0,&local_a0,param_8,param_9,param_10);
LAB_002b49f4:
        FUN_002a02a4(&local_50);
      }
      else {
        iVar5 = QTextTable::rows(this);
        iVar6 = QTextTable::columns(this);
        lVar9 = FUN_002b3228(this);
        if (*(int *)(*(long *)(lVar9 + 0xb8) + 0x14) != 0) {
          for (iVar14 = 0; iVar14 < iVar5; iVar14 = iVar14 + 1) {
            iVar1 = iVar14;
            for (iVar15 = 0; iVar15 < iVar6; iVar15 = iVar15 + 1) {
              QTextTable::cellAt((int)this,iVar14);
              iVar7 = QTextTableCell::row((QTextTableCell *)&local_50);
              if ((iVar7 == iVar14) &&
                 (iVar7 = QTextTableCell::column((QTextTableCell *)&local_50), iVar7 == iVar15)) {
                local_20 = (double)FUN_002b3034(lVar9,(QTextTableCell *)&local_50);
                iStack_64 = local_9c - (int)(param_2 * 64.0);
                local_68 = local_a0 - (int)(local_20 * 64.0);
                local_40 = (double)CONCAT44(local_40._4_4_,iVar1);
                dStack_18 = param_2;
                local_10 = param_3;
                uStack_8 = param_4;
                FUN_002bd10c(&local_60,lVar9 + 0xb8,(QTextFormat *)&local_40);
                for (iVar7 = 0; iVar8 = FUN_001fa21c(&local_60), iVar7 < iVar8; iVar7 = iVar7 + 1) {
                  puVar13 = (undefined8 *)FUN_0020da18(&local_60,iVar7);
                  uVar12 = *puVar13;
                  cVar3 = FUN_002b1928(uVar12);
                  if (cVar3 != '\0') {
                    FUN_002a8a4c((QTextFormat *)&local_40,uVar12);
                    iVar8 = FUN_002bc088((QTextFormat *)&local_40);
                    if (iVar8 == 0) {
                      bVar2 = false;
                    }
                    else {
                      iVar8 = FUN_002b4394(param_5,uVar12,&local_68,param_8,param_9,param_10);
                      bVar2 = iVar8 == 3;
                    }
                    QTextFormat::~QTextFormat((QTextFormat *)&local_40);
                    if (bVar2) {
                      FUN_002a02a4(&local_60);
                      goto LAB_002b46d0;
                    }
                  }
                }
                FUN_002a02a4(&local_60);
              }
              iVar1 = iVar1 + iVar5;
            }
          }
        }
        uVar4 = FUN_002b4c20(param_5,this,&local_a0,param_8,param_9,param_10);
      }
    }
    else {
      iVar5 = QTextFrame::firstPosition(param_6);
      *param_8 = iVar5 + -1;
LAB_002b46d0:
      uVar4 = 3;
    }
  }
  else {
LAB_002b43dc:
    uVar4 = 1;
  }
  return uVar4;
}

