// 功能：功能未能确认；可见对 QFont::QFont、QFont::setLetterSpacing 的调用。
// rea decompile_all
// name: FUN_00299534
// address: 0x299534
// body: available
// range: 0x299534-0x29992f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00299534(long param_1)

{
  long lVar1;
  bool bVar2;
  undefined1 uVar3;
  char cVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  double dVar13;
  QFont *pQVar14;
  QFont aQStack_20 [16];
  QString aQStack_10 [8];
  uint local_8;
  
  lVar12 = 0;
  QFont::QFont(aQStack_20);
  pQVar14 = (QFont *)0x0;
  uVar8 = 0;
  bVar2 = false;
  do {
    lVar11 = *(long *)(param_1 + 8);
    if (*(int *)(lVar11 + 4) <= (int)lVar12) {
      if (bVar2) {
        QFont::setLetterSpacing(pQVar14,aQStack_20,uVar8);
      }
      QFont::operator=((QFont *)(param_1 + 0x18),aQStack_20);
      *(undefined1 *)(param_1 + 0x11) = 0;
      QFont::~QFont(aQStack_20);
      return;
    }
    lVar10 = *(long *)(lVar11 + 0x10) + lVar12 * 0x18;
    lVar1 = lVar11 + lVar10;
    iVar7 = *(int *)(lVar11 + lVar10);
    if (iVar7 == 0x2003) {
      QVariant::QVariant((QVariant *)aQStack_10,(QVariant *)(lVar1 + 8));
      iVar7 = QVariant::toInt((bool *)aQStack_10);
      if ((-1 < iVar7) && ((local_8 & 0x3fffffff) != 0)) {
        QFont::setWeight(aQStack_20,iVar7);
      }
      QVariant::~QVariant((QVariant *)aQStack_10);
    }
    else if (iVar7 < 0x2004) {
      if (iVar7 == 0x1fe4) {
        uVar9 = QVariant::toInt((bool *)(lVar1 + 8));
        QFont::setStyleStrategy(aQStack_20,uVar9);
      }
      else if (iVar7 < 0x1fe5) {
        if (iVar7 == 0x1fe1) {
          pQVar14 = (QFont *)QVariant::toReal((bool *)(lVar1 + 8));
LAB_00299810:
          bVar2 = true;
        }
        else if (iVar7 < 0x1fe2) {
          if (iVar7 == 0x1fe0) {
            uVar9 = QVariant::toInt((bool *)(lVar1 + 8));
            QFont::setCapitalization(aQStack_20,uVar9);
          }
        }
        else if (iVar7 == 0x1fe2) {
          dVar13 = (double)QVariant::toReal((bool *)(lVar1 + 8));
          QFont::setWordSpacing(aQStack_20,dVar13);
        }
        else if (iVar7 == 0x1fe3) {
          uVar9 = QVariant::toInt((bool *)(lVar1 + 8));
          uVar6 = QFont::styleStrategy(aQStack_20);
          QFont::setStyleHint(aQStack_20,uVar9,uVar6);
        }
      }
      else if (iVar7 == 0x1fe6) {
        uVar9 = QVariant::toInt((bool *)(lVar1 + 8));
        QFont::setHintingPreference(aQStack_20,uVar9);
      }
      else if (iVar7 < 0x1fe6) {
        bVar5 = (bool)QVariant::toBool();
        QFont::setKerning(aQStack_20,bVar5);
      }
      else if (iVar7 == 0x2000) {
        QVariant::toString();
        QFont::setFamily(aQStack_20,aQStack_10);
        FUN_001f37ac(aQStack_10);
      }
      else if (iVar7 == 0x2001) {
        dVar13 = (double)QVariant::toReal((bool *)(lVar1 + 8));
        QFont::setPointSizeF(aQStack_20,dVar13);
      }
    }
    else if (iVar7 == 0x2008) {
      bVar5 = (bool)QVariant::toBool();
      cVar4 = QFont::fixedPitch(aQStack_20);
      if (bVar5 != (bool)cVar4) {
        QFont::setFixedPitch(aQStack_20,bVar5);
      }
    }
    else if (iVar7 < 0x2009) {
      if (iVar7 == 0x2005) {
        iVar7 = FUN_0029c340(param_1,0x2023);
        if (iVar7 == -1) {
          uVar3 = QVariant::toBool();
          goto LAB_002997c4;
        }
      }
      else if (iVar7 < 0x2005) {
        uVar3 = QVariant::toBool();
        QFont::setStyle(aQStack_20,uVar3);
      }
      else if (iVar7 == 0x2006) {
        bVar5 = (bool)QVariant::toBool();
        QFont::setOverline(aQStack_20,bVar5);
      }
      else if (iVar7 == 0x2007) {
        bVar5 = (bool)QVariant::toBool();
        QFont::setStrikeOut(aQStack_20,bVar5);
      }
    }
    else if (iVar7 == 0x2023) {
      iVar7 = QVariant::toInt((bool *)(lVar1 + 8));
      uVar3 = iVar7 == 1;
LAB_002997c4:
      QFont::setUnderline(aQStack_20,(bool)uVar3);
    }
    else if (iVar7 < 0x2024) {
      if (iVar7 == 0x2009) {
        iVar7 = QVariant::toInt((bool *)(lVar1 + 8));
        QFont::setPixelSize(aQStack_20,iVar7);
      }
    }
    else {
      if (iVar7 == 0x2033) {
        uVar8 = QVariant::toInt((bool *)(lVar1 + 8));
        goto LAB_00299810;
      }
      if (iVar7 == 0x2034) {
        iVar7 = QVariant::toInt((bool *)(lVar1 + 8));
        QFont::setStretch(aQStack_20,iVar7);
      }
    }
    lVar12 = lVar12 + 1;
  } while( true );
}

