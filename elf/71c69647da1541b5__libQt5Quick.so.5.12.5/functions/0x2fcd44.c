// 功能：QQuickTextNode：添加 TextLayout。
// rea decompile_all
// name: QQuickTextNode::addTextLayout
// address: 0x2fcd44
// body: available
// range: 0x2fcd44-0x2fcf33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextNode::addTextLayout(QPointF const&, QTextLayout*, QColor const&, QQuickText::TextStyle,
   QColor const&, QColor const&, QColor const&, QColor const&, int, int, int, int) */

void __thiscall
QQuickTextNode::addTextLayout
          (QQuickTextNode *this,undefined8 *param_1,undefined8 param_2,QColor *param_3,
          undefined4 param_5,undefined8 param_6,QColor *param_7,QColor *param_8,QColor *param_9,
          undefined4 param_10,undefined4 param_11,int param_12,int param_13)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 auVar6 [16];
  QColor aQStack_2340 [16];
  QColor aQStack_2330 [32];
  QColor aQStack_2310 [16];
  QColor aQStack_2300 [16];
  undefined8 local_22f0;
  undefined8 uStack_22e8;
  undefined1 local_22e0 [16];
  undefined8 local_1810;
  undefined1 *local_1808;
  undefined1 auStack_1800 [6144];
  
  FUN_002fcf74(aQStack_2340);
  QColor::operator=(aQStack_2330,param_3);
  QColor::operator=(aQStack_2310,param_9);
  QColor::operator=(aQStack_2340,param_8);
  QColor::operator=(aQStack_2300,param_7);
  local_22f0 = *param_1;
  uStack_22e8 = param_1[1];
  local_1808 = auStack_1800;
  local_1810 = 0x100;
  puVar4 = local_1808;
  while (puVar5 = puVar4, local_1808 != puVar5) {
    puVar4 = puVar5 + -0x18;
    if (puVar4 != (undefined1 *)0x0) {
      QTextCharFormat::QTextCharFormat((QTextCharFormat *)(puVar5 + -0x10));
    }
  }
  FUN_002fff28(aQStack_2340,param_2,&local_1810);
  if (param_13 < 0) {
    iVar3 = QTextLayout::lineCount();
  }
  else {
    iVar1 = QTextLayout::lineCount();
    iVar3 = param_13 + param_12;
    if (iVar1 < param_13 + param_12) {
      iVar3 = iVar1;
    }
  }
  for (; param_12 < iVar3; param_12 = param_12 + 1) {
    auVar6 = QTextLayout::lineAt((int)param_2);
    iVar1 = QTextLine::textStart();
    iVar2 = QTextLine::textLength();
    if (local_22e0._8_8_ != 0) {
      FUN_002ff304(aQStack_2340);
    }
    local_22e0 = auVar6;
    FUN_002fdf38(aQStack_2340,&local_1810,iVar1,iVar1 + iVar2,param_10,param_11);
  }
  FUN_002ff974(aQStack_2340,this,param_5,param_6);
  for (puVar4 = local_1808 + (long)local_1810._4_4_ * 0x18; puVar4 != local_1808;
      puVar4 = puVar4 + -0x18) {
    QTextFormat::~QTextFormat((QTextFormat *)(puVar4 + -0x10));
  }
  if (puVar4 != auStack_1800) {
    free(puVar4);
  }
  FUN_002fd530(aQStack_2340);
  return;
}

