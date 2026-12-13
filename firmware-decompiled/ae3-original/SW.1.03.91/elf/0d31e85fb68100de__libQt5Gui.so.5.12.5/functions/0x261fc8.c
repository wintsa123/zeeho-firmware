// 功能：调用 QMovie::stateChanged 处理状态变化。
// rea decompile_all
// name: FUN_00261fc8
// address: 0x261fc8
// body: available
// range: 0x261fc8-0x262127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00261fc8(long param_1,char param_2)

{
  QRect *pQVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  QMovie *this;
  undefined1 auVar6 [16];
  undefined1 local_10 [16];
  
  this = *(QMovie **)(param_1 + 8);
  cVar2 = FUN_00261de0();
  if (cVar2 == '\0') {
    if (*(int *)(param_1 + 0xc0) != 0) {
      uVar3 = QImageReader::error(*(QImageReader **)(param_1 + 0x70));
      QMovie::error(this,uVar3);
    }
    if (*(int *)(param_1 + 0x7c) != 1) {
      *(undefined1 *)(param_1 + 0xd5) = 1;
      *(undefined4 *)(param_1 + 0xc0) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x7c) = 0;
      *(undefined4 *)(param_1 + 0xb4) = 0;
      QMovie::stateChanged(*(QMovie **)(param_1 + 8),0);
      QMovie::finished(this);
    }
  }
  else {
    if ((param_2 != '\0') && (*(int *)(param_1 + 0x7c) == 0)) {
      *(undefined4 *)(param_1 + 0x7c) = 2;
      QMovie::stateChanged(*(QMovie **)(param_1 + 8));
      QMovie::started(this);
    }
    pQVar1 = (QRect *)(param_1 + 0x80);
    uVar4 = FUN_001ffa24(pQVar1);
    local_10 = QPixmap::rect((QPixmap *)(param_1 + 0x90));
    uVar5 = FUN_001ffa24((QSize *)local_10);
    if (((int)uVar4 != (int)uVar5) || ((int)((ulong)uVar4 >> 0x20) != (int)((ulong)uVar5 >> 0x20)))
    {
      auVar6 = QPixmap::rect((QPixmap *)(param_1 + 0x90));
      *(undefined1 (*) [16])(param_1 + 0x80) = auVar6;
      uVar4 = FUN_001ffa24(pQVar1);
      local_10._0_8_ = uVar4;
      QMovie::resized(this,(QSize *)local_10);
    }
    QMovie::updated(this,pQVar1);
    QMovie::frameChanged(this,*(int *)(param_1 + 0xb0));
    if ((*(int *)(param_1 + 0x78) != 0) && (*(int *)(param_1 + 0x7c) == 2)) {
      QTimer::start((int)param_1 + 0xe8);
    }
  }
  return;
}

