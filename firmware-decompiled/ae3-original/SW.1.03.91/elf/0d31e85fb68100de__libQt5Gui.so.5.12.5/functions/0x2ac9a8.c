// 功能：QTextDocumentPrivate：设置 CharFormat。
// rea decompile_all
// name: QTextDocumentPrivate::setCharFormat
// address: 0x2ac9a8
// body: available
// range: 0x2ac9a8-0x2ace2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentPrivate::setCharFormat(int, int, QTextCharFormat const&,
   QTextDocumentPrivate::FormatChangeMode) */

void __thiscall
QTextDocumentPrivate::setCharFormat
          (QTextDocumentPrivate *this,int param_1,int param_2,QTextFormat *param_3,int param_5)

{
  QTextFormatCollection *pQVar1;
  QTextDocumentPrivate *pQVar2;
  long lVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_4c;
  long local_40;
  uint local_38;
  long local_30;
  uint local_28;
  undefined2 local_20;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  undefined2 uStack_16;
  int local_14;
  undefined2 local_10;
  undefined2 uStack_e;
  undefined6 uStack_c;
  undefined4 local_6;
  undefined2 local_2;
  
  FUN_002ae75c();
  local_4c = param_2;
  if (param_5 == 2) {
    QTextFormat::QTextFormat((QTextFormat *)&local_20,param_3);
    QTextFormat::clearProperty((QTextFormat *)&local_20,0);
    pQVar1 = (QTextFormatCollection *)(this + 0xc0);
    uVar5 = QTextFormatCollection::indexForFormat(pQVar1,(QTextFormat *)&local_20);
    QTextFormat::~QTextFormat((QTextFormat *)&local_20);
    if (param_1 != -1) goto LAB_002acb38;
    QTextFormatCollection::format((int)pQVar1);
    iVar6 = QTextFormat::objectIndex((QTextFormat *)&local_20);
    QTextFormat::~QTextFormat((QTextFormat *)&local_20);
    if (iVar6 == -1) goto LAB_002acad0;
    QTextFormat::QTextFormat((QTextFormat *)&local_30,param_3);
    QTextFormatCollection::format((int)pQVar1);
    iVar6 = QTextFormat::objectIndex((QTextFormat *)&local_20);
    QTextFormat::setObjectIndex((QTextFormat *)&local_30,iVar6);
    QTextFormat::~QTextFormat((QTextFormat *)&local_20);
    uVar7 = QTextFormatCollection::indexForFormat(pQVar1,(QTextFormat *)&local_30);
    *(undefined4 *)(this + 0x108) = uVar7;
    QTextFormat::~QTextFormat((QTextFormat *)&local_30);
  }
  else {
    if (param_5 == 1) {
      uVar5 = QTextFormatCollection::indexForFormat((QTextFormatCollection *)(this + 0xc0),param_3);
      if (param_1 != -1) goto LAB_002acb38;
    }
    else {
      if (param_1 != -1) {
        uVar5 = 0xffffffff;
        goto LAB_002acb38;
      }
      uVar5 = 0xffffffff;
      if (param_5 == 0) {
        QTextFormatCollection::format((int)(QTextFormatCollection *)(this + 0xc0));
        QTextFormat::merge((QTextFormat *)&local_20,param_3);
        uVar7 = QTextFormatCollection::indexForFormat
                          ((QTextFormatCollection *)(this + 0xc0),(QTextFormat *)&local_20);
        *(undefined4 *)(this + 0x108) = uVar7;
        QTextFormat::~QTextFormat((QTextFormat *)&local_20);
        goto LAB_002acb28;
      }
    }
LAB_002acad0:
    *(undefined4 *)(this + 0x108) = uVar5;
  }
LAB_002acb28:
  param_1 = 0;
  local_4c = param_2 + -1;
LAB_002acb38:
  pQVar2 = this + 0xf8;
  iVar6 = param_1 + local_4c;
  split(this,param_1);
  pQVar1 = (QTextFormatCollection *)(this + 0xc0);
  split(this,iVar6);
  iVar13 = param_1;
  do {
    if (iVar6 <= iVar13) {
      uVar8 = FUN_00290820(pQVar2,param_1 + -1,0);
      if (uVar8 != 0) {
        unite(this,uVar8);
      }
      uVar8 = FUN_00290820(pQVar2,iVar6,0);
      if (uVar8 != 0) {
        unite(this,uVar8);
      }
      FUN_002aeca0((QTextBlock *)&local_40,this,param_1);
      FUN_002aeca0((QTextBlock *)&local_30,this,iVar6);
      cVar4 = QTextBlock::isValid((QTextBlock *)&local_30);
      if (cVar4 != '\0') {
        QTextBlock::next();
        local_30 = CONCAT44(uStack_1c,CONCAT13(uStack_1d,CONCAT12(uStack_1e,local_20)));
        local_28 = CONCAT22(uStack_16,uStack_18);
      }
      while ((cVar4 = QTextBlock::isValid((QTextBlock *)&local_40), cVar4 != '\0' &&
             ((local_40 != local_30 || (local_28 != local_38))))) {
        FUN_002aa6b4(*(long *)(local_40 + 0x100) + (ulong)local_38 * 0x48);
        QTextBlock::next();
        local_40 = CONCAT44(uStack_1c,CONCAT13(uStack_1d,CONCAT12(uStack_1e,local_20)));
        local_38 = CONCAT22(uStack_16,uStack_18);
      }
      documentChange(this,param_1,local_4c);
      endEditBlock(this);
      return;
    }
    uVar8 = FUN_00290820(pQVar2,iVar13,0);
    lVar3 = *(long *)pQVar2 + (ulong)uVar8 * 0x20;
    iVar9 = FUN_002a05a0(pQVar2,uVar8,0);
    iVar9 = *(int *)(lVar3 + 0x14) - (iVar13 - iVar9);
    if (iVar6 - iVar13 < iVar9) {
      iVar9 = iVar6 - iVar13;
    }
    uVar7 = *(undefined4 *)(lVar3 + 0x1c);
    iVar12 = (int)pQVar1;
    if (param_5 == 0) {
      QTextFormatCollection::format(iVar12);
      QTextFormat::merge((QTextFormat *)&local_20,param_3);
      uVar10 = QTextFormatCollection::indexForFormat(pQVar1,(QTextFormat *)&local_20);
      *(undefined4 *)(lVar3 + 0x1c) = uVar10;
      QTextFormat::~QTextFormat((QTextFormat *)&local_20);
    }
    else {
      if (param_5 == 2) {
        QTextFormatCollection::format(iVar12);
        iVar11 = QTextFormat::objectIndex((QTextFormat *)&local_20);
        QTextFormat::~QTextFormat((QTextFormat *)&local_20);
        if (iVar11 != -1) {
          QTextFormat::QTextFormat((QTextFormat *)&local_30,param_3);
          QTextFormatCollection::format(iVar12);
          iVar12 = QTextFormat::objectIndex((QTextFormat *)&local_20);
          QTextFormat::setObjectIndex((QTextFormat *)&local_30,iVar12);
          QTextFormat::~QTextFormat((QTextFormat *)&local_20);
          uVar10 = QTextFormatCollection::indexForFormat(pQVar1,(QTextFormat *)&local_30);
          *(undefined4 *)(lVar3 + 0x1c) = uVar10;
          QTextFormat::~QTextFormat((QTextFormat *)&local_30);
          goto LAB_002acc04;
        }
      }
      *(undefined4 *)(lVar3 + 0x1c) = uVar5;
    }
LAB_002acc04:
    uStack_18 = 0;
    uStack_16 = 0;
    local_20 = 2;
    uStack_1e = 1;
    uStack_1d = 1;
    uStack_c = 0;
    local_10 = (undefined2)iVar9;
    uStack_e = (undefined2)((uint)iVar9 >> 0x10);
    local_6 = 0;
    local_2 = 0;
    uStack_1c = uVar7;
    local_14 = iVar13;
    appendUndoItem(this,(QTextUndoCommand *)&local_20);
    iVar13 = iVar13 + iVar9;
  } while( true );
}

