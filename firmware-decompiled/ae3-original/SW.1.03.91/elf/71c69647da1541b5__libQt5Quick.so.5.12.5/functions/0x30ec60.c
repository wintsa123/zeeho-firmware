// 功能：功能未能确认；可见对 QTextDocument::findBlock、QTextBlock::isValid 的调用。
// rea decompile_all
// name: FUN_0030ec60
// address: 0x30ec60
// body: available
// range: 0x30ec60-0x30ee1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_0030ec60(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            long param_5,int param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  double dVar5;
  double dVar6;
  undefined1 auVar7 [16];
  int local_4c;
  int local_48 [2];
  undefined1 auStack_40 [16];
  undefined1 local_30 [16];
  double local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  plVar4 = *(long **)(param_5 + 8);
  QTextDocument::findBlock((int)*(undefined8 *)(param_5 + 0xa0));
  cVar1 = QTextBlock::isValid();
  if (cVar1 == '\0') {
    local_20 = 0.0;
  }
  else {
    iVar2 = QTextBlock::layout();
    dVar5 = (double)(**(code **)(*plVar4 + 0x68))(plVar4,auStack_40);
    local_20 = dVar5;
    uStack_18 = param_2;
    local_10 = param_3;
    uStack_8 = param_4;
    iVar3 = QTextBlock::position();
    param_6 = param_6 - iVar3;
    local_30 = QTextLayout::lineForTextPosition(iVar2);
    if (local_30._8_8_ != 0) {
      local_4c = param_6;
      dVar6 = (double)QTextLine::cursorToX(local_30,&local_4c,0);
      if ((*(byte *)(param_5 + 0xe4) >> 5 & 1) != 0) {
        iVar2 = QTextLine::textLength();
        iVar3 = QTextLine::textStart();
        if (param_6 < iVar2 - iVar3) {
          local_48[0] = param_6 + 1;
          QTextLine::cursorToX(local_30,(QFontMetrics *)local_48,0);
        }
        else {
          QTextBlock::layout();
          QTextLayout::font();
          QFontMetrics::QFontMetrics((QFontMetrics *)local_48,(QFont *)&local_20);
          QFontMetrics::width((QFontMetrics *)local_48,0x20);
          QFontMetrics::~QFontMetrics((QFontMetrics *)local_48);
          QFont::~QFont((QFont *)&local_20);
        }
      }
      dVar5 = dVar5 + dVar6;
      QTextLine::y();
      QTextLine::height();
    }
    local_20 = dVar5;
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = local_20;
  return auVar7;
}

