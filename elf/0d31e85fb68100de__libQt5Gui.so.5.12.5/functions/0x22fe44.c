// 功能：功能未能确认；可见对 QPixmap::isNull、QPixmap::devicePixelRatio 的调用。
// rea decompile_all
// name: FUN_0022fe44
// address: 0x22fe44
// body: available
// range: 0x22fe44-0x22ff5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022fe44(QWindow *param_1,int *param_2)

{
  QPixmap *this;
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  undefined8 local_10;
  undefined8 local_8;
  
  this = (QPixmap *)(param_1 + 0x40);
  cVar1 = QPixmap::isNull(this);
  if (cVar1 == '\0') {
    dVar5 = (double)QPixmap::devicePixelRatio(this);
    dVar6 = dVar5 - 1.0;
    if (dVar6 < 0.0) {
      dVar6 = -dVar6;
    }
    if (dVar5 < 0.0) {
      dVar5 = -dVar5;
    }
    if (1.0 <= dVar5) {
      dVar5 = 1.0;
    }
    if (dVar5 < dVar6 * 1000000000000.0) {
      uVar3 = QPixmap::size(this);
      local_8 = (double)QPixmap::devicePixelRatio(this);
      local_10 = (double)(int)uVar3 / local_8;
      local_8 = (double)(int)((ulong)uVar3 >> 0x20) / local_8;
      uVar3 = FUN_00230130((QRect *)&local_10);
    }
    else {
      uVar3 = QPixmap::size(this);
    }
    iVar4 = (int)uVar3;
    iVar2 = (int)((ulong)uVar3 >> 0x20);
  }
  else {
    iVar2 = 1;
    iVar4 = 1;
  }
  local_10 = (double)CONCAT44(param_2[1] - *(int *)(param_1 + 100),
                              *param_2 - *(int *)(param_1 + 0x60));
  local_8 = (double)CONCAT44((param_2[1] - *(int *)(param_1 + 100)) + iVar2 + -1,
                             (*param_2 - *(int *)(param_1 + 0x60)) + iVar4 + -1);
  QWindow::setGeometry(param_1,(QRect *)&local_10);
  return;
}

