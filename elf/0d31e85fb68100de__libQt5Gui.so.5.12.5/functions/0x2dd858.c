// 功能：功能未能确认；可见对 QVariant::convert、QVariant::toInt 的调用。
// rea decompile_all
// name: FUN_002dd858
// address: 0x2dd858
// body: available
// range: 0x2dd858-0x2ddcf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QColor * FUN_002dd858(QColor *param_1,int *param_2)

{
  undefined8 *puVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  QString *pQVar9;
  int *piVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  int in_w4;
  long lVar14;
  double dVar15;
  undefined1 auStack_40 [8];
  undefined8 *local_38;
  undefined4 local_30;
  undefined8 local_2c;
  undefined2 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 local_14;
  undefined2 uStack_12;
  
  if (*param_2 - 4U < 2) {
    QVariant::convert((int)param_2 + 8);
    *param_2 = 8;
  }
  if (*param_2 == 8) {
    FUN_0029d990(&local_20,param_2 + 2);
LAB_002dd8bc:
    *(undefined4 *)param_1 = local_20;
    *(ulong *)(param_1 + 4) = CONCAT44(uStack_18,uStack_1c);
    *(undefined2 *)(param_1 + 0xc) = local_14;
    *(undefined4 *)(param_1 + 0x10) = 0x11;
    *(undefined4 *)(param_1 + 0x14) = 1;
    return param_1;
  }
  if ((*param_2 == 6) && (iVar5 = QVariant::toInt((bool *)(param_2 + 2)), iVar5 == 0x27)) {
    QColor::QColor((QColor *)&local_20,0x13);
    goto LAB_002dd8bc;
  }
  if (*param_2 != 9) {
    FUN_002e01d4(param_1);
    return param_1;
  }
  QVariant::toStringList();
  iVar5 = FUN_001fa21c(auStack_40);
  if (iVar5 == 2) {
    uVar8 = FUN_0020da18(auStack_40,0);
    FUN_0021e650((Parser *)&local_20,"palette");
    iVar5 = QString::compare(uVar8,CONCAT44(uStack_1c,local_20),
                             CONCAT26(uStack_12,CONCAT24(local_14,uStack_18)),0);
    if (iVar5 != 0) {
      uVar8 = FUN_0020da18(auStack_40,0);
      FUN_0021e650((Parser *)&local_20,&DAT_004347c6);
      cVar2 = QString::startsWith(uVar8,CONCAT44(uStack_1c,local_20),
                                  CONCAT26(uStack_12,CONCAT24(local_14,uStack_18)),1);
      uVar8 = FUN_0020da18(auStack_40,0);
      FUN_0021e650((Parser *)&local_20,&DAT_004347ca);
      cVar3 = QString::startsWith(uVar8,CONCAT44(uStack_1c,local_20),
                                  CONCAT26(uStack_12,CONCAT24(local_14,uStack_18)),1);
      pQVar9 = (QString *)FUN_0020da18(auStack_40,1);
      QCss::Parser::Parser((Parser *)&local_20,pQVar9,false);
      cVar4 = QCss::Parser::testTerm((Parser *)&local_20);
      if (cVar4 == '\0') {
        FUN_002e01d4(param_1);
      }
      else {
        local_38 = &QArrayData::shared_null;
        cVar4 = QCss::Parser::parseExpr((Parser *)&local_20,(QVector *)&local_38);
        if (cVar4 == '\0') {
LAB_002ddae0:
          FUN_002e01d4(param_1);
        }
        else {
          lVar14 = 0;
          iVar7 = *(int *)((long)local_38 + 4);
          iVar5 = iVar7;
          if (7 < iVar7) {
            iVar5 = 7;
          }
          for (; iVar6 = (int)lVar14 * 2, iVar6 < iVar5; lVar14 = lVar14 + 1) {
            piVar10 = (int *)FUN_002e0978((QVector *)&local_38,iVar6);
            if (*piVar10 == 2) {
              FUN_002e3754((QVector *)&local_38);
              puVar1 = local_38;
              lVar13 = local_38[2];
              lVar11 = FUN_002e0978((QVector *)&local_38,iVar6);
              dVar15 = (double)QVariant::toReal((bool *)(lVar11 + 8));
              QVariant::QVariant((QVariant *)&local_30,dVar15 * 2.55);
              std::swap<QVariant::Private>
                        ((Private *)((long)puVar1 + lVar14 * 0x30 + lVar13 + 8),(Private *)&local_30
                        );
              QVariant::~QVariant((QVariant *)&local_30);
              FUN_002e3754((QVector *)&local_38);
              *(undefined4 *)((long)local_38 + local_38[2] + lVar14 * 0x30) = 1;
            }
            else if (*piVar10 != 1) goto LAB_002ddae0;
          }
          if (iVar7 < 5) goto LAB_002ddae0;
          uVar12 = QVariant::toInt((bool *)((long)local_38 + local_38[2] + 8));
          iVar5 = QVariant::toInt((bool *)((long)local_38 + local_38[2] + 0x38));
          iVar6 = QVariant::toInt((bool *)((long)local_38 + local_38[2] + 0x68));
          if (iVar7 < 7) {
            iVar7 = 0xff;
          }
          else {
            iVar7 = QVariant::toInt((bool *)((long)local_38 + local_38[2] + 0x98));
            if (cVar3 != '\0' && iVar7 < 2) {
              dVar15 = (double)QVariant::toReal((bool *)((long)local_38 + local_38[2] + 0x98));
              iVar7 = (int)(dVar15 * 255.0);
            }
          }
          if (cVar2 == '\0') {
            QColor::fromHsv((QColor *)(uVar12 & 0xffffffff),iVar5,iVar6,iVar7,in_w4);
          }
          else {
            QColor::fromRgb((QColor *)(uVar12 & 0xffffffff),iVar5,iVar6,iVar7,in_w4);
          }
          *(undefined4 *)param_1 = local_30;
          *(undefined8 *)(param_1 + 4) = local_2c;
          *(undefined2 *)(param_1 + 0xc) = local_24;
          *(undefined4 *)(param_1 + 0x10) = 0x11;
          *(undefined4 *)(param_1 + 0x14) = 1;
        }
        FUN_002e06a8((QVector *)&local_38);
      }
      FUN_002e045c((Parser *)&local_20);
      goto LAB_002dd97c;
    }
    pQVar9 = (QString *)FUN_0020da18(auStack_40,1);
    QString::trimmed_helper(pQVar9);
    iVar5 = FUN_002d5ba8((Parser *)&local_20,"active",0x49);
    FUN_001f37ac((Parser *)&local_20);
    if (iVar5 - 0x33U < 0x11) {
      QColor::invalidate(param_1);
      *(uint *)(param_1 + 0x10) = iVar5 - 0x33U;
      *(undefined4 *)(param_1 + 0x14) = 2;
      goto LAB_002dd97c;
    }
  }
  FUN_002e01d4(param_1);
LAB_002dd97c:
  FUN_001fdc70(auStack_40);
  return param_1;
}

