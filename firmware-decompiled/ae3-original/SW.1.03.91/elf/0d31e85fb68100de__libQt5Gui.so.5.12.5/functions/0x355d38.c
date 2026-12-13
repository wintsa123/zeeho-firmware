// 功能：QPdfEngine：绘制 TextItem。
// rea decompile_all
// name: QPdfEngine::drawTextItem
// address: 0x355d38
// body: available
// range: 0x355d38-0x355e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEngine::drawTextItem(QPointF const&, QTextItem const&) */

void __thiscall QPdfEngine::drawTextItem(QPdfEngine *this,QPointF *param_1,QTextItem *param_2)

{
  QPdfEnginePrivate QVar1;
  int iVar2;
  QPdfEnginePrivate *this_00;
  undefined8 uVar3;
  QBrush aQStack_10 [8];
  undefined8 local_8;
  
  this_00 = *(QPdfEnginePrivate **)(this + 0x18);
  if ((this_00[0x282] != (QPdfEnginePrivate)0x0) &&
     ((this_00[0x280] == (QPdfEnginePrivate)0x0 || (this_00[0x281] == (QPdfEnginePrivate)0x0)))) {
    iVar2 = QTransform::type((QTransform *)(this_00 + 0xc0));
    if (iVar2 < 0x10) {
      FUN_0035145c(*(undefined8 *)(this_00 + 0xa8),&DAT_00439ebf);
      if (this_00[0x284] == (QPdfEnginePrivate)0x0) {
        uVar3 = *(undefined8 *)(this_00 + 0xa8);
        FUN_00352a94((QBrush *)&local_8,(QTransform *)(this_00 + 0xc0));
        FUN_003524f8(uVar3,(QBrush *)&local_8);
        FUN_002016dc((QBrush *)&local_8);
      }
      QVar1 = this_00[0x282];
      this_00[0x282] = (QPdfEnginePrivate)0x0;
      QBrush::QBrush(aQStack_10,(QBrush *)(this_00 + 0x268));
      QPen::brush();
      uVar3 = *(undefined8 *)(this_00 + 0x268);
      *(undefined8 *)(this_00 + 0x268) = local_8;
      local_8 = uVar3;
      QBrush::~QBrush((QBrush *)&local_8);
      setBrush(this);
      QPdfEnginePrivate::drawTextItem(this_00,param_1,(QTextItemInt *)param_2);
      this_00[0x282] = QVar1;
      QBrush::operator=((QBrush *)(this_00 + 0x268),aQStack_10);
      FUN_0035145c(*(undefined8 *)(this_00 + 0xa8),&DAT_00439584);
      QBrush::~QBrush(aQStack_10);
    }
    else {
      QPaintEngine::drawTextItem((QPaintEngine *)this,param_1,param_2);
    }
  }
  return;
}

