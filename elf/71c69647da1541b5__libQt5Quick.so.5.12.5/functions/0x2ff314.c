// 功能：功能未能确认；可见对 QTextFormat::brushProperty、QBrush 的调用。
// rea decompile_all
// name: FUN_002ff314
// address: 0x2ff314
// body: available
// range: 0x2ff314-0x2ff4b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002ff314(long param_1,undefined8 param_2,int param_3,QColor *param_4,undefined8 param_5,
                int param_6,int param_7,int param_8,int param_9)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auVar7 [16];
  undefined1 local_10 [16];
  
  QTextFormat::brushProperty(param_3);
  iVar2 = *(int *)(local_10._0_8_ + 4);
  QBrush::~QBrush((QBrush *)local_10);
  if (iVar2 == 0) {
    QColor::operator=((QColor *)(param_1 + 0x10),param_4);
  }
  else {
    QTextFormat::brushProperty(param_3);
    QColor::operator=((QColor *)(param_1 + 0x10),(QColor *)(local_10._0_8_ + 8));
    QBrush::~QBrush((QBrush *)local_10);
  }
  while (param_6 < param_7) {
    QTextBlock::position();
    iVar2 = QTextBlock::layout();
    auVar7 = QTextLayout::lineForTextPosition(iVar2);
    local_10 = auVar7;
    if ((*(long *)(param_1 + 0x68) == 0) ||
       (local_10._0_4_ = auVar7._0_4_, bVar1 = *(int *)(param_1 + 0x60) != local_10._0_4_, bVar1)) {
      FUN_00301b2c(param_1,(QBrush *)local_10);
    }
    iVar2 = QTextLine::textStart();
    iVar3 = QTextBlock::position();
    iVar4 = QTextLine::textLength();
    iVar2 = (iVar2 + iVar3 + iVar4) - param_6;
    if (param_7 - param_6 < iVar2) {
      iVar2 = param_7 - param_6;
    }
    iVar3 = QTextBlock::position();
    iVar4 = QTextBlock::position();
    iVar5 = QTextBlock::position();
    iVar6 = QTextBlock::position();
    FUN_002fdf38(param_1,param_5,param_6 - iVar3,(iVar2 + param_6) - iVar4,param_8 - iVar5,
                 param_9 - iVar6);
    param_6 = iVar2 + param_6;
  }
  return param_6;
}

