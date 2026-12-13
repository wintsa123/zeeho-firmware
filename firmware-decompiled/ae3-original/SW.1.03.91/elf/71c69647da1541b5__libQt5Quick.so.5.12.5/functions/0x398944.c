// 功能：功能未能确认；可见对 QMessageLogger::warning、QDebug 的调用。
// rea decompile_all
// name: FUN_00398944
// address: 0x398944
// body: available
// range: 0x398944-0x399587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

QFont * FUN_00398944(QFont *param_1,long *param_2,QFont *param_3)

{
  QArrayData *pQVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  QChar *pQVar9;
  undefined8 uVar10;
  QString *this;
  undefined8 *puVar11;
  QDebug *pQVar12;
  undefined4 uVar13;
  char *pcVar14;
  long lVar15;
  QArrayData *pQVar16;
  int iVar17;
  uint uVar18;
  char *local_b0;
  char local_91;
  long local_90;
  undefined8 *local_88;
  QArrayData *local_80;
  undefined8 *local_78;
  QFont aQStack_70 [16];
  long *local_60;
  undefined4 local_58;
  int local_54;
  long *local_50;
  int local_48;
  int local_44;
  undefined8 *local_40;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (*(int *)(*param_2 + 4) == 0) {
    local_20 = (undefined8 *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning();
    pcVar14 = "Context2D: Font string is empty.";
    *(undefined1 *)(CONCAT44(uStack_2c,local_30) + 0x20) = 0;
LAB_003989b4:
    FUN_00229d88((QDebug *)&local_30,pcVar14);
    QDebug::~QDebug((QDebug *)&local_30);
    QFont::QFont(param_1,param_3);
    return param_1;
  }
  FUN_0024686c((QFont *)&local_20,&DAT_00403cea);
  iVar4 = QString::indexOf(param_2,local_20,uStack_18,0,1);
  if (iVar4 == -1) {
    FUN_0024686c((QFont *)&local_20,"pt");
    iVar4 = QString::indexOf(param_2,local_20,uStack_18,0,1);
    if (iVar4 == -1) {
      local_20 = (undefined8 *)0x2;
      uStack_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::warning();
      pcVar14 = "Context2D: Invalid font size unit in font string.";
      *(undefined1 *)(CONCAT44(uStack_2c,local_30) + 0x20) = 0;
      goto LAB_003989b4;
    }
  }
  iVar4 = QString::lastIndexOf(param_2,0x20,iVar4,1);
  if (iVar4 == -1) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar4 + 1;
  }
  QFont::QFont(aQStack_70);
  QString::midRef((int)param_2,iVar4);
  QStringRef::trimmed();
  iVar6 = (int)&local_50;
  QStringRef::right(iVar6);
  QStringRef::left(iVar6);
  local_80 = (QArrayData *)((ulong)local_80 & 0xffffffffffffff00);
  FUN_0024686c((QFont *)&local_20,&DAT_00403cea);
  cVar3 = operator==(local_20,uStack_18,(QFontDatabase *)&local_40);
  iVar5 = (int)aQStack_70;
  if (cVar3 == '\0') {
    FUN_0024686c((QFont *)&local_20,"pt");
    cVar3 = operator==(local_20,uStack_18,(QFontDatabase *)&local_40);
    if (cVar3 == '\0') {
      local_20 = (undefined8 *)0x2;
      uStack_18 = 0;
      local_8 = "default";
      local_10 = 0;
      QMessageLogger::warning();
      *(undefined1 *)(local_78 + 4) = 0;
      FUN_00229d88((QDebug *)&local_78,"Context2D: Invalid font size unit in font string.");
      QDebug::~QDebug((QDebug *)&local_78);
    }
    else {
      FUN_0039351c((QDebug *)&local_30,&local_80);
      if ((char)local_80 != '\0') {
        QFont::setPointSize(iVar5);
        goto LAB_00398b5c;
      }
    }
  }
  else {
    FUN_0039351c((QDebug *)&local_30,&local_80);
    if ((char)local_80 != '\0') {
      QFont::setPixelSize(iVar5);
LAB_00398b5c:
      local_90 = *param_2;
      iVar17 = -1;
      FUN_0021a4f0();
      QString::remove((int)&local_90,iVar4);
      local_58 = 0;
      local_54 = *(int *)(local_90 + 4);
      local_60 = &local_90;
      QStringRef::mid((int)&local_60,iVar4);
      if (iVar4 < local_54) {
        local_54 = iVar4;
      }
      local_78 = &QListData::shared_null;
      if (local_54 < 0) {
        local_54 = 0;
      }
      local_40 = &QArrayData::shared_null;
      for (iVar4 = 0; iVar4 < local_44; iVar4 = iVar4 + 1) {
        lVar15 = *local_50;
        sVar2 = *(short *)(lVar15 + *(long *)(lVar15 + 0x10) + (long)(iVar4 + local_48) * 2);
        if ((sVar2 == 0x22) || (sVar2 == 0x27)) {
          if (iVar17 == -1) {
            iVar17 = iVar4;
          }
          else {
            if (*(short *)(lVar15 + *(long *)(lVar15 + 0x10) + (long)(iVar17 + local_48) * 2) !=
                sVar2) {
              local_20 = (undefined8 *)0x2;
              uStack_18 = 0;
              local_10 = 0;
              local_8 = "default";
              QMessageLogger::warning();
              pcVar14 = "Context2D: Mismatched quote in font string.";
              *(undefined1 *)(CONCAT44(uStack_2c,local_30) + 0x20) = 0;
              goto LAB_00398da0;
            }
            QStringRef::mid(iVar6,iVar17 + 1);
            QStringRef::toString();
            FUN_0022a83c(&local_78,(QDebug *)&local_30);
            puVar11 = local_40;
            if (local_40 != &QArrayData::shared_null) {
              local_40 = &QArrayData::shared_null;
              local_20 = puVar11;
              FUN_0021a56c((QFont *)&local_20);
            }
            FUN_0021a56c((QDebug *)&local_30);
            iVar17 = -1;
          }
        }
        else if ((sVar2 == 0x20) && (iVar17 == -1)) {
          if ((*(int *)((long)local_40 + 4) != 0) &&
             (FUN_0022a83c(&local_78,(QFontDatabase *)&local_40), puVar11 = local_40,
             local_40 != &QArrayData::shared_null)) {
            local_40 = &QArrayData::shared_null;
            local_20 = puVar11;
            FUN_0021a56c((QFont *)&local_20);
          }
        }
        else {
          QString::append((QFontDatabase *)&local_40);
        }
      }
      if (*(int *)((long)local_40 + 4) == 0) {
LAB_00398e70:
        if (*(int *)((long)local_78 + 0xc) == *(int *)(local_78 + 1)) {
          local_20 = (undefined8 *)0x2;
          uStack_18 = 0;
          local_10 = 0;
          local_8 = "default";
          QMessageLogger::warning();
          *(undefined1 *)(CONCAT44(uStack_2c,local_30) + 0x20) = 0;
          uVar10 = FUN_00229d88((QDebug *)&local_30,
                                "Context2D: Missing or misplaced font family in font string");
          FUN_00229d88(uVar10," (it must come after the font size).");
          QDebug::~QDebug((QDebug *)&local_30);
        }
        local_88 = local_78;
        local_78 = &QListData::shared_null;
      }
      else {
        if (iVar17 == -1) {
          FUN_0022a83c(&local_78,(QFontDatabase *)&local_40);
          goto LAB_00398e70;
        }
        local_20 = (undefined8 *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::warning();
        pcVar14 = "Context2D: Unclosed quote in font string.";
        *(undefined1 *)(CONCAT44(uStack_2c,local_30) + 0x20) = 0;
LAB_00398da0:
        FUN_00229d88((QDebug *)&local_30,pcVar14);
        QDebug::~QDebug((QDebug *)&local_30);
        local_88 = &QListData::shared_null;
      }
      this = (QString *)&local_78;
      FUN_0021a56c((QFontDatabase *)&local_40);
      FUN_0022a0e4(this);
      puVar11 = local_88;
      iVar4 = *(int *)((long)local_88 + 0xc);
      if (iVar4 == *(int *)(local_88 + 1)) {
LAB_00398de4:
LAB_00398de8:
        QFont::QFont(param_1,param_3);
      }
      else {
        puVar8 = (undefined8 *)FUN_00229d14((QStringList *)&local_88);
        do {
          if (puVar11 + (long)iVar4 + 2 == puVar8) {
            local_20 = (undefined8 *)0x2;
            uStack_18 = 0;
            local_8 = "default";
            local_10 = 0;
            local_80 = (QArrayData *)&QArrayData::shared_null;
            QtPrivate::QStringList_join
                      ((QStringList *)&local_88,(QChar *)((long)&QArrayData::shared_null + _scaled),
                       QArrayData::shared_null._4_4_);
            QString::trimmed_helper(this);
            if (local_40 == &QArrayData::shared_null) {
              pQVar9 = (QChar *)0x0;
            }
            else {
              pQVar9 = (QChar *)((long)local_40 + local_40[2]);
            }
            QString::toLocal8Bit_helper(pQVar9,*(int *)((long)local_40 + 4));
            QMessageLogger::warning
                      ((char *)&local_20,"Context2D: The font families specified are invalid: %s",
                       CONCAT44(uStack_2c,local_30) + *(long *)(CONCAT44(uStack_2c,local_30) + 0x10)
                      );
            FUN_0021778c((QDebug *)&local_30);
            FUN_0021a56c((QFontDatabase *)&local_40);
            FUN_0021a56c(this);
            FUN_0021a56c(&local_80);
            goto LAB_00398de4;
          }
          QFontDatabase::QFontDatabase((QFontDatabase *)&local_40);
          cVar3 = QFontDatabase::hasFamily((QString *)&local_40);
          if (cVar3 != '\0') {
            QFont::setFamily((QString *)aQStack_70);
            goto LAB_00398f8c;
          }
          FUN_0024686c((QFont *)&local_20,"serif");
          iVar6 = QString::compare(puVar8,local_20,uStack_18,1);
          if (iVar6 == 0) {
            uVar13 = 1;
            goto LAB_003990fc;
          }
          FUN_0024686c((QFont *)&local_20,"sans-serif");
          iVar6 = QString::compare(puVar8,local_20,uStack_18,1);
          uVar13 = 0;
          if (iVar6 == 0) goto LAB_003990fc;
          FUN_0024686c((QFont *)&local_20,"cursive");
          iVar6 = QString::compare(puVar8,local_20,uStack_18,1);
          if (iVar6 == 0) {
            uVar13 = 6;
            goto LAB_003990fc;
          }
          FUN_0024686c((QFont *)&local_20,"monospace");
          iVar6 = QString::compare(puVar8,local_20,uStack_18,1);
          if (iVar6 == 0) {
            uVar13 = 7;
            goto LAB_003990fc;
          }
          FUN_0024686c((QFont *)&local_20,"fantasy");
          iVar6 = QString::compare(puVar8,local_20,uStack_18,1);
          puVar8 = puVar8 + 1;
        } while (iVar6 != 0);
        uVar13 = 8;
LAB_003990fc:
        QFont::QFont((QFont *)&local_20);
        QFont::setStyleHint((QFont *)&local_20,uVar13,1);
        QFont::defaultFamily();
        QFont::setFamily((QString *)aQStack_70);
        FUN_0021a56c((QDebug *)&local_30);
        QFont::~QFont((QFont *)&local_20);
LAB_00398f8c:
        QStringRef::trimmed();
        if (local_34 == 0) {
          param_3 = aQStack_70;
          goto LAB_00398de8;
        }
        QStringRef::split(&local_80,(QFontDatabase *)&local_40,0x20,0,1);
        uVar18 = 0;
        pQVar1 = local_80 + *(long *)(local_80 + 0x10) + (long)*(int *)(local_80 + 4) * 0x10;
        local_b0 = "bold";
        for (pQVar16 = local_80 + *(long *)(local_80 + 0x10); pQVar16 != pQVar1;
            pQVar16 = pQVar16 + 0x10) {
          FUN_0024686c((QFont *)&local_20,"normal");
          iVar4 = QStringRef::compare(pQVar16,local_20,uStack_18,1);
          if (iVar4 != 0) {
            FUN_0024686c((QFont *)&local_20,&DAT_00403e67);
            iVar4 = QStringRef::compare(pQVar16,local_20,uStack_18,1);
            if (iVar4 == 0) {
              if (uVar18 >> 2 == 0) {
LAB_00399294:
                uVar18 = uVar18 | 4;
                QFont::setWeight(iVar5);
                goto LAB_00399034;
              }
              local_20 = (undefined8 *)0x2;
              uStack_18 = 0;
              local_10 = 0;
              local_8 = "default";
              QMessageLogger::warning();
              *(undefined1 *)(local_78 + 4) = 0;
              uVar10 = FUN_00229d88(this,"Context2D: Duplicate token ");
            }
            else {
              FUN_0024686c((QFont *)&local_20,"italic");
              iVar4 = QStringRef::compare(pQVar16,local_20,uStack_18,1);
              if (iVar4 == 0) {
                pcVar14 = "italic";
                if ((uVar18 & 1) == 0) {
                  uVar10 = 1;
LAB_00399374:
                  uVar18 = uVar18 | 1;
                  QFont::setStyle(aQStack_70,uVar10);
                  goto LAB_00399034;
                }
              }
              else {
                FUN_0024686c((QFont *)&local_20,"oblique");
                iVar4 = QStringRef::compare(pQVar16,local_20,uStack_18,1);
                if (iVar4 == 0) {
                  pcVar14 = "oblique";
                  if ((uVar18 & 1) == 0) {
                    uVar10 = 2;
                    goto LAB_00399374;
                  }
                }
                else {
                  FUN_0024686c((QFont *)&local_20,"small-caps");
                  iVar4 = QStringRef::compare(pQVar16,local_20,uStack_18,1);
                  if (iVar4 != 0) {
                    local_91 = '\0';
                    uVar7 = QStringRef::toInt((bool *)pQVar16,(int)&local_91);
                    if (local_91 == '\0') {
                      local_20 = (undefined8 *)0x2;
                      uStack_18 = 0;
                      local_10 = 0;
                      local_8 = "default";
                      QMessageLogger::warning();
                      *(undefined1 *)(CONCAT44(uStack_2c,local_30) + 0x20) = 0;
                      uVar10 = FUN_00229d88((QDebug *)&local_30,
                                            "Context2D: Invalid or misplaced token ");
                      pQVar12 = (QDebug *)FUN_003a1f6c(uVar10,pQVar16);
                      pcVar14 = " found in font string.";
                    }
                    else {
                      if (uVar7 < 100) {
                        if (uVar18 >> 2 == 0) goto LAB_00399294;
                        local_20 = (undefined8 *)0x2;
                        uStack_18 = 0;
                        local_10 = 0;
                        local_8 = "default";
                        QMessageLogger::warning();
                        *(undefined1 *)(local_78 + 4) = 0;
                        uVar10 = FUN_00229d88(this,"Context2D: Duplicate token ");
                        local_b0 = "<font-weight>";
                        goto LAB_003992e4;
                      }
                      local_20 = (undefined8 *)0x2;
                      uStack_18 = 0;
                      local_10 = 0;
                      local_8 = "default";
                      QMessageLogger::warning();
                      *(undefined1 *)(CONCAT44(uStack_2c,local_30) + 0x20) = 0;
                      puVar11 = (undefined8 *)
                                FUN_00229d88((QDebug *)&local_30,"Context2D: Invalid font weight ");
                      QTextStream::operator<<((QTextStream *)*puVar11,uVar7);
                      uVar10 = FUN_00229d54(puVar11);
                      pQVar12 = (QDebug *)FUN_00229d88(uVar10," found in font string; ");
                      pcVar14 = "must be between 0 and 99, inclusive.";
                    }
                    goto LAB_0039925c;
                  }
                  pcVar14 = "small-caps";
                  if ((uVar18 >> 1 & 1) == 0) {
                    uVar18 = uVar18 | 2;
                    QFont::setCapitalization(aQStack_70,3);
                    goto LAB_00399034;
                  }
                }
              }
              local_b0 = pcVar14;
              local_20 = (undefined8 *)0x2;
              uStack_18 = 0;
              local_10 = 0;
              local_8 = "default";
              QMessageLogger::warning();
              *(undefined1 *)(local_78 + 4) = 0;
              uVar10 = FUN_00229d88(this,"Context2D: Duplicate token ");
            }
LAB_003992e4:
            FUN_0024686c((QDebug *)&local_30,local_b0);
            uVar10 = FUN_0039327c(uVar10,local_30,local_28);
            FUN_00229d88(uVar10," found in font string.");
LAB_0039930c:
            QDebug::~QDebug((QDebug *)this);
            goto LAB_00399314;
          }
          if (uVar18 == 7) {
            local_20 = (undefined8 *)0x2;
            uStack_18 = 0;
            local_10 = 0;
            local_8 = "default";
            QMessageLogger::warning();
            pcVar14 = "Context2D: Duplicate token \"normal\" found in font string.";
            *(undefined1 *)(CONCAT44(uStack_2c,local_30) + 0x20) = 0;
            pQVar12 = (QDebug *)&local_30;
LAB_0039925c:
            FUN_00229d88(pQVar12,pcVar14);
            this = (QString *)&local_30;
            goto LAB_0039930c;
          }
          if ((uVar18 & 1) == 0) {
            uVar18 = uVar18 | 1;
          }
          else if ((uVar18 >> 1 & 1) == 0) {
            uVar18 = uVar18 | 2;
          }
          else if (uVar18 >> 2 == 0) {
            uVar18 = uVar18 | 4;
          }
LAB_00399034:
        }
        param_3 = aQStack_70;
LAB_00399314:
        QFont::QFont(param_1,param_3);
        cVar3 = FUN_00217750(local_80);
        if (cVar3 == '\0') {
          QArrayData::deallocate(local_80,0x10,8);
        }
      }
      FUN_0022a0e4((QStringList *)&local_88);
      FUN_0021a56c(&local_90);
      goto LAB_00398d4c;
    }
  }
  QFont::QFont(param_1,param_3);
LAB_00398d4c:
  QFont::~QFont(aQStack_70);
  return param_1;
}

