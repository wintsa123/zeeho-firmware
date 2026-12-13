// 功能：功能未能确认；可见对 QTextFormat::lengthVectorProperty、memmove 的调用。
// rea decompile_all
// name: QTextTable::insertColumns
// address: 0x2c6288
// body: available
// range: 0x2c6288-0x2c6727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextTable::insertColumns(int, int) */

void __thiscall QTextTable::insertColumns(QTextTable *this,int param_1,int param_2)

{
  QTextFormatCollection *this_00;
  QTextDocumentPrivate *pQVar1;
  uint uVar2;
  uint uVar3;
  QTextDocumentPrivate *pQVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  long lVar13;
  QTextBlockFormat *this_01;
  long lVar14;
  int iVar15;
  QTextDocumentPrivate *this_02;
  ulong uVar16;
  long lVar17;
  undefined8 uVar18;
  int local_3c;
  undefined8 *local_38;
  QTextDocumentPrivate *local_30;
  int local_28;
  QTextDocumentPrivate *local_20;
  int local_18;
  QTextBlockFormat aQStack_10 [16];
  
  if (param_2 < 1) {
    return;
  }
  lVar17 = *(long *)(this + 8);
  if (*(char *)(lVar17 + 0xc0) != '\0') {
    FUN_002c4c34(lVar17);
  }
  uVar2 = *(uint *)(lVar17 + 0xbc);
  if ((param_1 <= (int)uVar2) && (-1 < param_1)) {
    uVar2 = param_1;
  }
  this_02 = *(QTextDocumentPrivate **)(lVar17 + 0x70);
  iVar12 = 0;
  FUN_002ae75c(this_02);
  this_00 = (QTextFormatCollection *)(this_02 + 0xc0);
  local_38 = &QArrayData::shared_null;
  do {
    iVar6 = *(int *)(lVar17 + 0xb8);
    if (iVar6 <= iVar12) {
      FUN_002bc090((QTextFormat *)aQStack_10,this);
      iVar12 = FUN_002c6f58((QTextFormat *)aQStack_10);
      FUN_002c6f78((QTextFormat *)aQStack_10,iVar12 + param_2);
      QTextFormat::lengthVectorProperty((QTextFormat *)aQStack_10,0x4101);
      if (*(int *)(local_20 + 4) != 0) {
        iVar12 = uVar2 - 1;
        if (iVar12 < 0) {
          iVar12 = 0;
        }
        do {
          pQVar1 = local_20;
          uVar16 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4;
          lVar17 = *(long *)(local_20 + 0x10) + (long)iVar12 * 0x10;
          FUN_002c71d0((QVector *)&local_20);
          uVar18 = *(undefined8 *)(pQVar1 + lVar17 + 8);
          uVar7 = *(undefined4 *)(pQVar1 + lVar17);
          cVar5 = FUN_001f4c20(local_20);
          if ((cVar5 != '\0') ||
             ((int)(*(uint *)(local_20 + 8) & 0x7fffffff) <= *(int *)(local_20 + 4))) {
            FUN_0029cd48((QVector *)&local_20,*(int *)(local_20 + 4),*(int *)(local_20 + 4) + 1,8);
          }
          pQVar4 = local_20;
          lVar17 = uVar16 + *(long *)(local_20 + 0x10);
          pQVar1 = local_20 + lVar17;
          memmove(pQVar1 + 0x10,pQVar1,((long)*(int *)(local_20 + 4) - ((long)uVar16 >> 4)) * 0x10);
          *(undefined4 *)(pQVar4 + lVar17) = uVar7;
          param_2 = param_2 + -1;
          iVar6 = *(int *)(pQVar4 + 4);
          *(undefined8 *)(pQVar1 + 8) = uVar18;
          *(int *)(pQVar4 + 4) = iVar6 + 1;
        } while (param_2 != 0);
      }
      QTextFormat::setProperty((QTextFormat *)aQStack_10,0x4101,(QVector *)&local_20);
      QTextObject::setFormat((QTextObject *)this,(QTextFormat *)aQStack_10);
      QTextDocumentPrivate::endEditBlock(this_02);
      FUN_002c6fc0((QVector *)&local_20);
      QTextFormat::~QTextFormat((QTextFormat *)aQStack_10);
      FUN_0027a798(&local_38);
      return;
    }
    uVar3 = *(uint *)(lVar17 + 0xbc);
    if ((iVar6 + -1 == iVar12) && (uVar2 == uVar3)) {
LAB_002c6348:
      local_3c = *(int *)(lVar17 + 0x80);
    }
    else {
      lVar13 = *(long *)(lVar17 + 0xb0);
      iVar9 = uVar2 + iVar12 * uVar3;
      if ((int)uVar2 < 1) {
        iVar8 = -1;
      }
      else {
        iVar8 = FUN_002c4808(lVar17,*(undefined4 *)(lVar13 + (long)iVar9 * 4 + -4));
      }
      lVar14 = (long)iVar9;
      do {
        local_3c = *(int *)(lVar13 + lVar14 * 4);
        iVar9 = FUN_002c4808(lVar17);
        iVar15 = (int)lVar14;
        if (iVar8 <= iVar9) goto LAB_002c6350;
        lVar14 = lVar14 + 1;
      } while ((int)lVar14 < (int)(uVar3 * iVar6));
      if (uVar3 * iVar6 == iVar15 + 1) goto LAB_002c6348;
    }
LAB_002c6350:
    if ((int)uVar2 < 1) {
      if ((iVar12 != 0) && ((int)uVar2 < (int)uVar3)) {
LAB_002c64a8:
        lVar13 = *(long *)(lVar17 + 0xb0);
        if (*(int *)(lVar13 + (long)(int)(uVar2 + (iVar12 + -1) * uVar3) * 4) == local_3c) {
          iVar6 = uVar3 * iVar6 + -1;
          lVar14 = (long)(int)(uVar2 + iVar12 * uVar3);
          do {
            iVar9 = (int)lVar14;
            if (iVar6 <= iVar9) {
              if (iVar9 == iVar6) {
                local_3c = *(int *)(lVar17 + 0x80);
                goto LAB_002c6508;
              }
              break;
            }
            lVar14 = lVar14 + 1;
          } while (*(int *)(lVar13 + lVar14 * 4 + -4) == local_3c);
          local_3c = *(int *)(lVar13 + (long)iVar9 * 4);
        }
      }
LAB_002c6508:
      local_30 = this_02 + 0xf8;
      local_28 = local_3c;
      lVar13 = FUN_002a0444(&local_30);
      FUN_00290488((QTextFormat *)&local_20,this_00,*(undefined4 *)(lVar13 + 0x1c));
      QTextFormat::clearProperty((QTextFormat *)&local_20,0x4810);
      QTextFormat::clearProperty((QTextFormat *)&local_20,0x4811);
      uVar7 = FUN_002c702c(&local_30);
      uVar10 = QTextFormatCollection::indexForFormat(this_00,(QTextFormat *)&local_20);
      QTextBlockFormat::QTextBlockFormat(aQStack_10);
      uVar11 = QTextFormatCollection::indexForFormat(this_00,(QTextFormat *)aQStack_10);
      QTextFormat::~QTextFormat((QTextFormat *)aQStack_10);
      iVar6 = 0;
      do {
        QTextDocumentPrivate::insertBlock(this_02,0xfffffdd0,uVar7,uVar11,uVar10,1);
        iVar6 = iVar6 + 1;
      } while (param_2 != iVar6);
      this_01 = (QTextBlockFormat *)&local_20;
LAB_002c6400:
      QTextFormat::~QTextFormat((QTextFormat *)this_01);
    }
    else {
      if ((int)uVar3 <= (int)uVar2) goto LAB_002c6508;
      if (*(int *)(*(long *)(lVar17 + 0xb0) + (long)(int)(uVar2 + uVar3 * iVar12) * 4 + -4) !=
          local_3c) {
        if (iVar12 != 0) goto LAB_002c64a8;
        goto LAB_002c6508;
      }
      cVar5 = FUN_002c754c(&local_38,&local_3c);
      if (cVar5 == '\0') {
        local_20 = this_02 + 0xf8;
        local_18 = local_3c;
        lVar13 = FUN_002a0444((QTextFormat *)&local_20);
        FUN_00290488(aQStack_10,this_00,*(undefined4 *)(lVar13 + 0x1c));
        iVar6 = FUN_002c6e90(aQStack_10);
        FUN_002c6f04(aQStack_10,iVar6 + param_2);
        uVar7 = FUN_002c702c((QTextFormat *)&local_20);
        QTextDocumentPrivate::setCharFormat(this_02,uVar7,1,aQStack_10);
        *(undefined1 *)(lVar17 + 0xc0) = 1;
        FUN_002c7130(&local_38,&local_3c);
        this_01 = aQStack_10;
        goto LAB_002c6400;
      }
    }
    iVar12 = iVar12 + 1;
  } while( true );
}

