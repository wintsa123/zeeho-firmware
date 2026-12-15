// 功能：QTextDocumentPrivate：设置 BlockFormat。
// rea decompile_all
// name: QTextDocumentPrivate::setBlockFormat
// address: 0x2add28
// body: available
// range: 0x2add28-0x2adfbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentPrivate::setBlockFormat(QTextBlock const&, QTextBlock const&, QTextBlockFormat
   const&, QTextDocumentPrivate::FormatChangeMode) */

void __thiscall
QTextDocumentPrivate::setBlockFormat
          (QTextDocumentPrivate *this,QTextBlock *param_1,QTextBlock *param_2,QTextFormat *param_3,
          int param_5)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  code *pcVar10;
  long local_50;
  uint local_48;
  long local_40;
  uint local_38;
  QTextFormat aQStack_30 [16];
  undefined2 local_20;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined4 uStack_1c;
  undefined2 local_18;
  undefined2 uStack_16;
  undefined4 local_14;
  undefined2 local_10;
  undefined2 uStack_e;
  undefined6 uStack_c;
  undefined4 local_6;
  undefined2 local_2;
  
  FUN_002ae75c();
  if (param_5 == 1) {
    uVar3 = QTextFormatCollection::indexForFormat((QTextFormatCollection *)(this + 0xc0),param_3);
  }
  else {
    uVar3 = 0xffffffff;
  }
  objectForFormat(this,param_3);
  plVar8 = (long *)FUN_002aebe0();
  local_50 = *(long *)param_1;
  local_48 = *(uint *)(param_1 + 8);
  local_40 = *(long *)param_2;
  local_38 = *(uint *)(param_2 + 8);
  cVar2 = QTextBlock::isValid((QTextBlock *)&local_40);
  if (cVar2 != '\0') {
    QTextBlock::next();
    local_40 = CONCAT44(uStack_1c,CONCAT13(uStack_1d,CONCAT12(uStack_1e,local_20)));
    local_38 = CONCAT22(uStack_16,local_18);
  }
  do {
    if ((local_50 == local_40) && (local_48 == local_38)) {
      iVar4 = QTextBlock::position(param_1);
      iVar5 = QTextBlock::position(param_2);
      iVar6 = QTextBlock::length(param_2);
      iVar7 = QTextBlock::position(param_1);
      documentChange(this,iVar4,(iVar5 + iVar6) - iVar7);
      endEditBlock(this);
      return;
    }
    uVar1 = *(undefined4 *)(*(long *)(local_50 + 0x100) + (ulong)local_48 * 0x48 + 0x28);
    FUN_002ae6cc(aQStack_30,(QTextFormatCollection *)(this + 0xc0),uVar1);
    objectForFormat(this,aQStack_30);
    plVar9 = (long *)FUN_002aebe0();
    if (param_5 == 0) {
      QTextFormat::merge(aQStack_30,param_3);
      uVar3 = QTextFormatCollection::indexForFormat
                        ((QTextFormatCollection *)(this + 0xc0),aQStack_30);
      objectForFormat(this,aQStack_30);
      plVar8 = (long *)FUN_002aebe0();
    }
    *(undefined4 *)(*(long *)(local_50 + 0x100) + (ulong)local_48 * 0x48 + 0x28) = uVar3;
    FUN_002aa6b4();
    local_18 = 0;
    uStack_16 = 0;
    local_14 = 0;
    local_20 = 3;
    uStack_1e = 1;
    uStack_1d = 1;
    uStack_c = 0;
    local_10 = 1;
    uStack_e = 0;
    local_6 = 0;
    local_2 = 0;
    uStack_1c = uVar1;
    local_14 = QTextBlock::position((QTextBlock *)&local_50);
    appendUndoItem(this,(QTextUndoCommand *)&local_20);
    if (plVar8 == plVar9) {
      if (plVar8 != (long *)0x0) {
        pcVar10 = *(code **)(*plVar8 + 0x70);
        goto LAB_002adf7c;
      }
    }
    else {
      if (plVar9 != (long *)0x0) {
        (**(code **)(*plVar9 + 0x68))(plVar9,(QTextBlock *)&local_50);
      }
      if (plVar8 != (long *)0x0) {
        pcVar10 = *(code **)(*plVar8 + 0x60);
LAB_002adf7c:
        (*pcVar10)(plVar8,(QTextBlock *)&local_50);
      }
    }
    QTextFormat::~QTextFormat(aQStack_30);
    QTextBlock::next();
    local_50 = CONCAT44(uStack_1c,CONCAT13(uStack_1d,CONCAT12(uStack_1e,local_20)));
    local_48 = CONCAT22(uStack_16,local_18);
  } while( true );
}

