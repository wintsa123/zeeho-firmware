// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_002b79a0
// address: 0x2b79a0
// body: available
// range: 0x2b79a0-0x2b8907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b79a0(undefined1 param_1 [16],double param_2,undefined1 param_3 [8],double param_4,
                 long param_5,iterator *param_6,undefined8 *param_7,int param_8,undefined4 param_9,
                 int param_10)

{
  int iVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar13;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  undefined4 *puVar18;
  long lVar19;
  undefined4 *puVar20;
  long lVar21;
  QTextFrame *pQVar22;
  ulong uVar23;
  QTextDocument *this;
  QTextFormat *pQVar24;
  QTextLayout *pQVar25;
  byte *pbVar26;
  undefined8 *puVar27;
  long lVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  undefined1 auVar33 [16];
  uint local_160;
  int local_144;
  QTextFormat aQStack_120 [16];
  QTextBlock aQStack_110 [16];
  int local_100 [4];
  undefined1 local_f0 [16];
  long local_e0 [2];
  long local_d0;
  int local_c8;
  undefined8 local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  undefined8 local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  undefined8 local_80;
  double dStack_78;
  double local_70;
  double dStack_68;
  undefined8 local_60;
  double dStack_58;
  double local_50;
  double dStack_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  undefined1 local_20 [8];
  undefined8 local_18;
  undefined8 local_10;
  double local_8;
  
  lVar14 = FUN_002b1f0c();
  cVar6 = FUN_002850bc(lVar14 + 0x10);
  if (cVar6 != '\0') {
    lVar14 = FUN_002b1f0c();
    local_8 = *(double *)(lVar14 + 8);
    local_20 = (undefined1  [8])0x2;
    local_18 = 0.0;
    local_10 = 0.0;
    QMessageLogger::debug();
    uVar15 = FUN_001f37f0((QDebug *)&local_40,"layoutFlow from=");
    uVar15 = FUN_001f33cc(uVar15,param_8);
    uVar15 = FUN_001f37f0(uVar15,&DAT_00431312);
    FUN_001f33cc(uVar15,param_9);
    QDebug::~QDebug((QDebug *)&local_40);
  }
  lVar14 = FUN_002b3228(*param_7);
  *(undefined8 **)(lVar14 + 0x50) = param_7;
  QTextFrame::iterator::iterator((iterator *)local_e0);
  lVar16 = *(long *)param_6;
  lVar17 = QTextDocument::rootFrame(*(QTextDocument **)(param_5 + 0x80));
  if (lVar17 == lVar16) {
    lVar21 = param_5 + 0x118;
    if ((*(char *)((long)param_7 + 0x24) == '\0') && (*(int *)(*(long *)(param_5 + 0x118) + 4) != 0)
       ) {
      puVar18 = (undefined4 *)FUN_002bcf08(lVar21);
      FUN_002bcea8(lVar21);
      lVar19 = *(long *)(param_5 + 0x118);
      lVar19 = ((lVar19 + *(long *)(lVar19 + 0x10) + (long)*(int *)(lVar19 + 4) * 0x18) -
                (long)puVar18 >> 3) * -0x5555555555555555;
      while (0 < lVar19) {
        lVar28 = lVar19 >> 1;
        if ((int)puVar18[lVar28 * 6 + 2] < param_8) {
          puVar18 = puVar18 + lVar28 * 6 + 6;
          lVar19 = (lVar19 - lVar28) + -1;
        }
        else {
          lVar19 = lVar28;
        }
      }
      FUN_002bcea8(lVar21);
      lVar19 = *(long *)(param_5 + 0x118);
      if (puVar18 !=
          (undefined4 *)(lVar19 + *(long *)(lVar19 + 0x10) + (long)*(int *)(lVar19 + 4) * 0x18)) {
        puVar20 = (undefined4 *)FUN_002bcf08(lVar21);
        if (puVar18 != puVar20) {
          puVar18 = puVar18 + -6;
        }
        *(undefined4 *)((long)param_7 + 0x14) = *puVar18;
        *(undefined4 *)(param_7 + 2) = puVar18[1];
        *(undefined4 *)((long)param_7 + 0x1c) = puVar18[3];
        *(undefined4 *)(param_7 + 4) = puVar18[4];
        *(undefined4 *)(param_7 + 3) = puVar18[5];
        if (0 < *(int *)(param_7 + 6)) {
          iVar7 = FUN_002bc198(param_7);
          *(int *)((long)param_7 + 0x34) =
               (*(int *)(param_7 + 6) + iVar7 * *(int *)(param_7 + 6)) -
               *(int *)((long)param_7 + 0x3c);
        }
        FUN_002b360c(local_20,param_5,puVar18[2]);
        *(undefined1 (*) [8])param_6 = local_20;
        *(double *)(param_6 + 8) = local_18;
        *(double *)(param_6 + 0x10) = local_10;
        *(double *)(param_6 + 0x18) = local_8;
        lVar19 = FUN_002bcf08(lVar21);
        FUN_002bcd88(lVar21,(int)((long)puVar18 - lVar19 >> 3) * -0x55555555 + 1);
        puVar20 = (undefined4 *)FUN_002bcf08(lVar21);
        if (puVar18 != puVar20) {
          QTextFrame::iterator::operator=((iterator *)local_e0,param_6);
          QTextFrame::iterator::operator--((iterator *)local_e0);
        }
        goto LAB_002b7c1c;
      }
    }
    FUN_002bcd88(lVar21,0);
    local_20._4_4_ = *(undefined4 *)(param_7 + 2);
    local_20._0_4_ = *(undefined4 *)((long)param_7 + 0x14);
    local_18 = (double)((ulong)*(uint *)((long)param_7 + 0x1c) << 0x20);
    local_10 = (double)CONCAT44(*(undefined4 *)(param_7 + 3),*(undefined4 *)(param_7 + 4));
    FUN_002bcdb0(lVar21,local_20);
  }
LAB_002b7c1c:
  QTextFrame::iterator::currentBlock();
  QTextBlock::blockFormat();
  local_144 = 0;
  while( true ) {
    cVar6 = FUN_002a8a8c(param_6);
    if (cVar6 != '\0') break;
    lVar21 = QTextFrame::iterator::currentFrame(param_6);
    lVar19 = QTextFrame::iterator::currentFrame(param_6);
    if (lVar19 == 0) {
      QTextFrame::iterator::currentBlock();
      iVar7 = QTextBlock::position((QTextBlock *)local_20);
    }
    else {
      pQVar22 = (QTextFrame *)QTextFrame::iterator::currentFrame(param_6);
      iVar7 = QTextFrame::firstPosition(pQVar22);
    }
    auVar33 = local_f0;
    if (lVar17 == lVar16) {
      lVar19 = FUN_002bc578(param_5 + 0x118);
      iVar10 = *(int *)((long)param_7 + 0x14) - *(int *)(lVar19 + -0x18);
      iVar13 = -iVar10;
      if (-1 < iVar10) {
        iVar13 = iVar10;
      }
      auVar33 = local_f0;
      if (0x1f400 < iVar13) {
        local_f0._0_8_ = local_f0._0_8_ & 0xffffffff00000000;
        local_40 = (double)((ulong)local_40 & 0xffffffff00000000);
        FUN_002b4db4(param_5,(long)param_7 + 0x14,param_7,(QTextFormat *)local_f0,
                     (iterator *)&local_40);
        auVar4._8_8_ = local_f0._8_8_;
        auVar4._0_8_ = local_f0._0_8_;
        auVar33._8_8_ = local_f0._8_8_;
        auVar33._0_8_ = local_f0._0_8_;
        if ((*(int *)(param_7 + 1) == local_f0._0_4_) &&
           (auVar33 = auVar4, local_40._0_4_ == *(int *)((long)param_7 + 0xc))) {
          local_20._4_4_ = *(undefined4 *)(param_7 + 2);
          local_20._0_4_ = *(undefined4 *)((long)param_7 + 0x14);
          local_18 = (double)CONCAT44(*(undefined4 *)((long)param_7 + 0x1c),iVar7);
          local_10 = (double)CONCAT44(*(undefined4 *)(param_7 + 3),*(undefined4 *)(param_7 + 4));
          FUN_002bcdb0(param_5 + 0x118,(QTextFormat *)local_20);
          auVar33 = local_f0;
          if ((*(int *)(param_5 + 0xf0) != -1) &&
             (*(int *)(param_5 + 0xf0) + *(int *)(param_5 + 0xf4) < iVar7)) break;
        }
      }
    }
    local_f0 = auVar33;
    if (lVar21 == 0) {
      QTextFrame::iterator::iterator((iterator *)&local_40);
      cVar6 = FUN_002a8a8c((iterator *)local_e0);
      if ((cVar6 == '\0') &&
         (((local_e0[0] != *(long *)param_6 || (local_d0 != *(long *)(param_6 + 0x10))) ||
          (local_c8 != *(int *)(param_6 + 0x18))))) {
        QTextFrame::iterator::operator=((iterator *)&local_40,(iterator *)local_e0);
      }
      QTextFrame::iterator::operator=((iterator *)local_e0,param_6);
      QTextFrame::iterator::currentBlock();
      QTextFrame::iterator::operator++(param_6);
      QTextBlock::blockFormat();
      uVar23 = QTextFormat::intProperty((QTextFormat *)local_100,0x7000);
      if ((uVar23 & 1) != 0) {
        FUN_002bc1d4(param_7);
      }
      iVar13 = *(int *)((long)param_7 + 0x14);
      iVar10 = *(int *)((long)param_7 + 0x34);
      uVar8 = *(undefined4 *)(param_7 + 4);
      *(undefined4 *)(param_7 + 4) = 0;
      QTextFrame::iterator::currentBlock();
      cVar6 = QTextBlock::isValid((QTextBlock *)local_20);
      pQVar24 = aQStack_120;
      if (cVar6 == '\0') {
        pQVar24 = (QTextFormat *)0x0;
      }
      FUN_002b6bdc(param_5,aQStack_110,iVar7,(QTextFormat *)local_100,param_7,param_8,param_9,
                   pQVar24);
      if (lVar17 == lVar16) {
        pQVar25 = (QTextLayout *)QTextBlock::layout(aQStack_110);
        pbVar26 = (byte *)QTextLayout::textOption(pQVar25);
        if ((*pbVar26 & 1) == 0) {
          *(undefined1 *)(param_5 + 0x110) = 1;
        }
      }
      cVar6 = FUN_002b3168(aQStack_110,(QTextFormat *)local_100,param_6);
      if (cVar6 == '\0') {
        uVar15 = QTextFrame::iterator::currentFrame((iterator *)&local_40);
        cVar6 = FUN_002b1b88(aQStack_110,uVar15);
        if (cVar6 != '\0') {
          QTextFrame::iterator::currentFrame((iterator *)&local_40);
          lVar21 = FUN_002b3228();
          pQVar25 = (QTextLayout *)QTextBlock::layout(aQStack_110);
          iVar11 = *(int *)(lVar21 + 0x10);
          iVar12 = *(int *)(lVar21 + 8);
          iVar1 = *(int *)(lVar21 + 0x14);
          iVar2 = *(int *)(lVar21 + 0xc);
          uVar15 = QTextLayout::boundingRect(pQVar25);
          local_f0._8_8_ = (double)(iVar2 + iVar1) * 0.015625 - param_4;
          local_f0._0_8_ = (double)(iVar12 + iVar11) * 0.015625;
          local_20 = (undefined1  [8])uVar15;
          local_18 = param_2;
          local_10 = (double)param_3;
          local_8 = param_4;
          QTextLayout::setPosition(pQVar25,(QPointF *)local_f0);
          *(int *)((long)param_7 + 0x14) = iVar13;
          *(int *)((long)param_7 + 0x34) = iVar10;
        }
        pQVar22 = (QTextFrame *)QTextFrame::iterator::currentFrame((iterator *)&local_40);
        lVar21 = QMetaObject::cast((QObject *)&QTextTable::staticMetaObject);
        if (lVar21 != 0) {
          cVar6 = QTextBlock::isValid(aQStack_110);
          if (cVar6 != '\0') {
            iVar11 = QTextBlock::length(aQStack_110);
            if (1 < iVar11) {
              QTextBlock::text();
              bVar5 = false;
              if (*(short *)((long)local_20 + *(long *)((long)local_20 + 0x10)) == 0x2028) {
                iVar11 = QTextFrame::lastPosition(pQVar22);
                iVar12 = QTextBlock::position(aQStack_110);
                bVar5 = iVar12 + -1 == iVar11;
              }
              FUN_001f37ac((QTextFormat *)local_20);
              if (bVar5) {
                QTextFrame::iterator::currentFrame((iterator *)&local_40);
                lVar21 = FUN_002b3228();
                pQVar25 = (QTextLayout *)QTextBlock::layout(aQStack_110);
                iVar11 = QTextLayout::lineCount(pQVar25);
                if (iVar11 < 1) {
                  iVar11 = 0;
                }
                else {
                  auVar33 = QTextLayout::lineAt(pQVar25,0);
                  _local_20 = auVar33;
                  dVar32 = (double)QTextLine::height((QTextLine *)local_20);
                  iVar11 = (int)(dVar32 * 64.0);
                }
                if (iVar10 == *(int *)((long)param_7 + 0x34)) {
                  *(int *)((long)param_7 + 0x14) = *(int *)((long)param_7 + 0x14) - iVar11;
                  uVar15 = QTextLayout::position(pQVar25);
                  param_3 = (undefined1  [8])(double)iVar11;
                  param_4 = 0.015625;
                  param_2 = param_2 - (double)param_3 * 0.015625;
                  local_20 = (undefined1  [8])uVar15;
                  local_18 = param_2;
                  QTextLayout::setPosition(pQVar25,(QPointF *)local_20);
                }
                else {
                  *(int *)((long)param_7 + 0x14) = iVar13 - iVar11;
                  *(int *)((long)param_7 + 0x34) = iVar10;
                  FUN_002b6bdc(param_5,aQStack_110,iVar7,(QTextFormat *)local_100,param_7,param_8,
                               param_9,pQVar24);
                }
                iVar7 = QTextLayout::lineCount(pQVar25);
                if (0 < iVar7) {
                  iVar7 = *(int *)(lVar21 + 0x10);
                  iVar13 = *(int *)(lVar21 + 8);
                  iVar10 = *(int *)(lVar21 + 0x14);
                  iVar12 = *(int *)(lVar21 + 0xc);
                  auVar33 = QTextLayout::lineAt(pQVar25,0);
                  local_f0 = auVar33;
                  dVar32 = (double)QTextLayout::position(pQVar25);
                  param_3 = (undefined1  [8])0x3f90000000000000;
                  param_2 = (double)((iVar12 + iVar10) - iVar11) * 0.015625 - param_2;
                  local_20 = (undefined1  [8])((double)(iVar13 + iVar7) * 0.015625 - dVar32);
                  local_18 = param_2;
                  QTextLine::setPosition((QTextLine *)local_f0,(QPointF *)local_20);
                }
              }
            }
          }
        }
        uVar23 = QTextFormat::intProperty((QTextFormat *)local_100,0x7000);
        if ((uVar23 & 0x10) != 0) {
          FUN_002bc1d4(param_7);
        }
      }
      else {
        QTextFrame::iterator::currentBlock();
        cVar6 = QTextBlock::isValid((QTextBlock *)local_f0);
        iVar7 = (int)(QTextFormat *)local_20;
        if (cVar6 == '\0') {
          dVar32 = 0.0;
        }
        else {
          QTextBlock::blockFormat();
          dVar32 = (double)QTextFormat::doubleProperty(iVar7);
          QTextFormat::~QTextFormat((QTextFormat *)local_20);
        }
        QTextBlock::blockFormat();
        dVar29 = (double)QTextFormat::doubleProperty(iVar7);
        if (dVar29 <= dVar32) {
          dVar29 = dVar32;
        }
        *(int *)((long)param_7 + 0x14) = (int)(dVar29 * 64.0) + iVar13;
        QTextFormat::~QTextFormat((QTextFormat *)local_20);
        *(int *)((long)param_7 + 0x34) = iVar10;
      }
      if (local_144 < *(int *)(param_7 + 4)) {
        local_144 = *(int *)(param_7 + 4);
      }
      *(undefined4 *)(param_7 + 4) = uVar8;
      QTextFormat::operator=(aQStack_120,(QTextFormat *)local_100);
      pQVar24 = (QTextFormat *)local_100;
    }
    else {
      lVar19 = FUN_002b3228(lVar21);
      FUN_002a8a4c((QTextFormat *)local_f0,lVar21);
      iVar7 = FUN_002bc088((QTextFormat *)local_f0);
      if (iVar7 == 0) {
        uVar23 = QTextFormat::intProperty((QTextFormat *)local_f0,0x7000);
        if ((uVar23 & 1) != 0) {
          FUN_002bc1d4(param_7);
        }
        local_100[0] = 0;
        local_40 = (double)((ulong)local_40 & 0xffffffff00000000);
        FUN_002b4db4(param_5,(long)param_7 + 0x14,param_7,(QTextFormat *)local_100,
                     (iterator *)&local_40);
        if (local_100[0] < *(int *)(param_7 + 1)) {
          local_100[0] = *(int *)(param_7 + 1);
        }
        if (*(int *)((long)param_7 + 0xc) <= local_40._0_4_) {
          local_40 = (double)CONCAT44(local_40._4_4_,*(int *)((long)param_7 + 0xc));
        }
        if (local_40._0_4_ - local_100[0] < *(int *)(lVar19 + 0x10)) {
          uVar8 = FUN_002b4ee8(param_5,*(undefined4 *)((long)param_7 + 0x14),param_7);
          *(undefined4 *)((long)param_7 + 0x14) = uVar8;
          FUN_002b4db4(param_5,(long)param_7 + 0x14,param_7,(QTextFormat *)local_100,
                       (iterator *)&local_40);
        }
        iVar7 = local_100[0];
        iVar13 = *(int *)((long)param_7 + 0x14);
        lVar28 = FUN_002bc434(lVar21);
        if (lVar28 == 0) {
          local_160 = 0;
        }
        else {
          FUN_002bc090((QTextFormat *)local_20);
          uVar9 = QTextFormat::intProperty((QTextFormat *)local_20,0x1010);
          local_160 = uVar9 & 0x1f;
          QTextFormat::~QTextFormat((QTextFormat *)local_20);
          if ((lVar17 == lVar16) && ((uVar9 & 1) == 0)) {
            *(undefined1 *)(param_5 + 0x110) = 1;
          }
        }
        this = *(QTextDocument **)(param_5 + 0x80);
        *(int *)(lVar19 + 8) = iVar7;
        *(int *)(lVar19 + 0xc) = iVar13;
        QTextDocument::pageSize(this);
        if (0.0 < param_2) {
          *(undefined1 *)(lVar19 + 0x58) = 1;
        }
        if (*(char *)(lVar19 + 0x58) != '\0') {
          if (param_10 == 0) {
            local_a0 = FUN_002bac4c(param_5,lVar21,param_8,param_9,*(undefined4 *)(param_7 + 2));
            dStack_98 = param_2;
            local_90 = (double)param_3;
            dStack_88 = param_4;
          }
          else {
            local_c0 = FUN_002ba5d0(param_5,lVar21,param_8,param_9,param_10,0xffffffc0,
                                    *(undefined4 *)(param_7 + 2));
            dStack_b8 = param_2;
            local_b0 = (double)param_3;
            dStack_a8 = param_4;
          }
          if (lVar28 == 0) {
            QTextFrame::begin();
            iVar10 = FUN_002b32cc((QTextFormat *)local_20);
          }
          else {
            lVar28 = FUN_002b3228();
            iVar10 = *(int *)(*(long *)(lVar28 + 0xa0) + *(long *)(*(long *)(lVar28 + 0xa0) + 0x10))
            ;
          }
          if (*(int *)((long)param_7 + 0x34) < iVar10 + iVar13 + *(int *)(param_7 + 2)) {
            FUN_002bc1d4(param_7);
            iVar13 = *(int *)((long)param_7 + 0x14);
            *(undefined1 *)(lVar19 + 0x58) = 1;
            *(int *)(lVar19 + 8) = iVar7;
            *(int *)(lVar19 + 0xc) = iVar13;
            if (param_10 == 0) {
              local_60 = FUN_002bac4c(param_5,lVar21,param_8,param_9,*(undefined4 *)(param_7 + 2));
              dStack_58 = param_2;
              local_50 = (double)param_3;
              dStack_48 = param_4;
            }
            else {
              local_80 = FUN_002ba5d0(param_5,lVar21,param_8,param_9,param_10,0xffffffc0,
                                      *(undefined4 *)(param_7 + 2));
              dStack_78 = param_2;
              local_70 = (double)param_3;
              dStack_68 = param_4;
            }
          }
        }
        iVar10 = *(int *)(lVar19 + 0x10);
        if (iVar10 < local_40._0_4_ - local_100[0]) {
          if ((local_160 >> 1 & 1) == 0) {
            if ((local_160 >> 2 & 1) == 0) goto LAB_002b7f84;
            iVar10 = (*(int *)((long)param_7 + 0xc) - iVar10) / 2;
          }
          else {
            iVar10 = *(int *)((long)param_7 + 0xc) - iVar10;
          }
          iVar7 = iVar7 + iVar10;
        }
LAB_002b7f84:
        *(int *)(lVar19 + 8) = iVar7;
        *(int *)(lVar19 + 0xc) = iVar13;
        *(int *)((long)param_7 + 0x14) = *(int *)((long)param_7 + 0x14) + *(int *)(lVar19 + 0x14);
        iVar7 = FUN_002bc198(param_7);
        *(int *)((long)param_7 + 0x34) =
             (*(int *)(param_7 + 6) + iVar7 * *(int *)(param_7 + 6)) -
             *(int *)((long)param_7 + 0x3c);
        *(undefined1 *)(lVar19 + 0x59) = 0;
        FUN_002a8a4c((QTextFormat *)local_20,lVar21);
        uVar9 = QTextFormat::intProperty((QTextFormat *)local_20,0x7000);
        QTextFormat::~QTextFormat((QTextFormat *)local_20);
        if ((uVar9 >> 4 & 1) != 0) {
          FUN_002bc1d4(param_7);
        }
      }
      else {
        lVar28 = lVar19 + 8;
        dVar29 = (double)FUN_002bc0e8(lVar28);
        dVar32 = param_2;
        local_30 = (double)FUN_002bc10c(lVar19 + 0x10);
        local_20 = (undefined1  [8])0x0;
        local_18 = 0.0;
        local_10 = 0.0;
        local_8 = 0.0;
        local_40 = dVar29;
        local_38 = param_2;
        local_28 = dVar32;
        if (*(char *)(lVar19 + 0x58) != '\0') {
          local_20 = (undefined1  [8])FUN_002bac4c(param_5,lVar21,param_8,param_9,0);
          local_18 = dVar32;
          local_10 = (double)param_3;
          local_8 = param_4;
        }
        FUN_002b68f8(param_5,lVar21,0);
        if (*(char *)(lVar19 + 0x58) != '\0') {
          local_20 = (undefined1  [8])FUN_002bac4c(param_5,lVar21,param_8,param_9,0);
          local_18 = dVar32;
          local_10 = (double)param_3;
          local_8 = param_4;
        }
        dVar30 = (double)FUN_002bc0e8(lVar28);
        dVar29 = dVar32;
        dVar31 = (double)FUN_002bc10c(lVar19 + 0x10);
        param_2 = local_40;
        cVar6 = FUN_002b18e0(dVar30);
        if (cVar6 == '\0') {
LAB_002b8224:
          local_20 = (undefined1  [8])dVar30;
          local_18 = dVar32;
          local_10 = dVar31;
          local_8 = dVar29;
        }
        else {
          param_2 = local_38;
          cVar6 = FUN_002b18e0(dVar32);
          if (cVar6 == '\0') goto LAB_002b8224;
          param_2 = local_30;
          cVar6 = FUN_002b18e0(dVar31);
          if (cVar6 == '\0') goto LAB_002b8224;
          param_2 = local_28;
          cVar6 = FUN_002b18e0(dVar29);
          if (cVar6 == '\0') goto LAB_002b8224;
          cVar6 = FUN_002bbf60((QTextFormat *)local_20);
          if (cVar6 == '\0') goto LAB_002b8224;
          dVar32 = (double)FUN_002bc0e8(lVar28);
          param_2 = local_18 + param_2;
          param_3 = local_20;
          local_20 = (undefined1  [8])((double)local_20 + dVar32);
          local_18 = param_2;
        }
        FUN_002bc130(param_7,(QTextFormat *)local_20);
        cVar6 = FUN_002bbf60((iterator *)&local_40);
        if (cVar6 != '\0') {
          FUN_002bc130(param_7,(iterator *)&local_40);
        }
      }
      if (*(int *)((long)param_7 + 0x1c) < *(int *)(lVar19 + 0x44)) {
        *(int *)((long)param_7 + 0x1c) = *(int *)(lVar19 + 0x44);
      }
      if (*(int *)(lVar19 + 0x48) <= *(int *)(param_7 + 4)) {
        *(int *)(param_7 + 4) = *(int *)(lVar19 + 0x48);
      }
      QTextFrame::iterator::operator=((iterator *)local_e0,param_6);
      QTextFrame::iterator::operator++(param_6);
      pQVar24 = (QTextFormat *)local_f0;
    }
    QTextFormat::~QTextFormat(pQVar24);
  }
  if (*(int *)(param_7 + 4) == 0x1fffffc0) {
    if (local_144 < 1) goto LAB_002b870c;
  }
  else if (local_144 <= *(int *)(param_7 + 4)) goto LAB_002b870c;
  *(int *)(param_7 + 4) = local_144;
LAB_002b870c:
  lVar21 = FUN_002bc434(*param_7);
  if (lVar21 == 0) {
    iVar7 = 0;
    QTextFrame::childFrames();
    while( true ) {
      iVar13 = FUN_001fa21c(&local_40);
      if (iVar13 <= iVar7) break;
      puVar27 = (undefined8 *)FUN_0020da18(&local_40,iVar7);
      lVar21 = FUN_002b3228(*puVar27);
      if (*(char *)(lVar21 + 0x59) == '\0') {
        puVar27 = (undefined8 *)FUN_0020da18(&local_40,iVar7);
        FUN_002a8a4c((QTextFormat *)local_20,*puVar27);
        iVar13 = FUN_002bc088((QTextFormat *)local_20);
        QTextFormat::~QTextFormat((QTextFormat *)local_20);
        if ((iVar13 != 0) &&
           (iVar13 = *(int *)(lVar21 + 0xc) + *(int *)(lVar21 + 0x14),
           *(int *)((long)param_7 + 0x14) < iVar13)) {
          *(int *)((long)param_7 + 0x14) = iVar13;
        }
      }
      iVar7 = iVar7 + 1;
    }
    FUN_002a02a4(&local_40);
  }
  if (lVar17 == lVar16) {
    if (*(int *)(*(long *)(lVar14 + 0x60) + 4) != 0) {
      *(undefined1 *)(param_5 + 0x110) = 1;
    }
    lVar16 = param_5 + 0x118;
    cVar6 = FUN_002a8a8c(param_6);
    if (cVar6 == '\0') {
      lVar16 = FUN_002bc578(lVar16);
      *(undefined4 *)(param_5 + 0xf0) = *(undefined4 *)(lVar16 + -0x10);
    }
    else {
      *(undefined4 *)(param_5 + 0xf0) = 0xffffffff;
      local_20._4_4_ = 0;
      local_20._0_4_ = *(uint *)((long)param_7 + 0x14);
      local_18 = (double)((ulong)local_18 & 0xffffffff);
      local_10 = 0.0;
      uVar8 = FUN_002aec3c(*(long *)(param_5 + 0x88) + 0xf8,0);
      local_18 = (double)CONCAT44(*(undefined4 *)((long)param_7 + 0x1c),uVar8);
      local_10 = (double)CONCAT44(*(undefined4 *)(param_7 + 3),*(undefined4 *)(param_7 + 4));
      FUN_002bcdb0(lVar16,(QTextFormat *)local_20);
      iVar7 = *(int *)(*(long *)(param_5 + 0x118) + 4);
      if ((int)(*(uint *)(*(long *)(param_5 + 0x118) + 8) & 0x7fffffff) < iVar7) {
        FUN_002bcc08(lVar16,iVar7,iVar7,0);
      }
      cVar6 = FUN_001f4c20(*(undefined8 *)(param_5 + 0x118));
      if (cVar6 == '\0') {
        lVar17 = *(long *)(param_5 + 0x118);
        lVar16 = FUN_002bce94();
        auVar3._8_8_ = local_18;
        auVar3._0_8_ = local_20;
        if (lVar17 != lVar16) {
          *(byte *)(*(long *)(param_5 + 0x118) + 0xb) =
               *(byte *)(*(long *)(param_5 + 0x118) + 0xb) | 0x80;
          _local_20 = auVar3;
        }
      }
    }
  }
  *(undefined8 *)(lVar14 + 0x50) = 0;
  QTextFormat::~QTextFormat(aQStack_120);
  return;
}

