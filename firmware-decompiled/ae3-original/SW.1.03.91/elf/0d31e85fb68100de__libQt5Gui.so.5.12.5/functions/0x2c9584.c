// 功能：功能未能确认；可见对 QTextCharFormat::QTextCharFormat、QTextBlock::length 的调用。
// rea decompile_all
// name: FUN_002c9584
// address: 0x2c9584
// body: available
// range: 0x2c9584-0x2c9697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c9584(long param_1,QTextBlock *param_2)

{
  int iVar1;
  long lVar2;
  QTextFormat *this;
  code *pcVar3;
  long *plVar4;
  long lVar5;
  QTextCharFormat aQStack_20 [16];
  QTextFormat aQStack_10 [16];
  
  plVar4 = *(long **)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)param_2;
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 8);
  QTextCharFormat::QTextCharFormat(aQStack_20);
  iVar1 = QTextBlock::length(param_2);
  iVar1 = iVar1 + -1;
  QTextFormat::QTextFormat(aQStack_10,(QTextFormat *)aQStack_20);
  if (iVar1 < 0) {
    iVar1 = *(int *)(*(long *)(param_1 + 0x80) + 4);
  }
  FUN_002c9d64(param_1 + 0x80,iVar1);
  lVar2 = *(long *)(param_1 + 0x80);
  if (*(int *)(lVar2 + 4) != 0) {
    lVar5 = *(long *)(lVar2 + 0x10);
    this = (QTextFormat *)(lVar2 + lVar5 + (long)*(int *)(lVar2 + 4) * 0x10);
    while ((QTextFormat *)(lVar2 + lVar5) != this) {
      this = this + -0x10;
      QTextFormat::operator=(this,aQStack_10);
    }
  }
  QTextFormat::~QTextFormat(aQStack_10);
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_20);
  pcVar3 = *(code **)(*plVar4 + 0x60);
  QTextBlock::text();
  (*pcVar3)(plVar4,aQStack_10);
  FUN_001f37ac(aQStack_10);
  FUN_002c8c08(param_1);
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  return;
}

