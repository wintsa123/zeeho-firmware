// 功能：功能未能确认；可见对 QPixmap::QPixmap、QPixmapCache::Key::Key 的调用。
// rea decompile_all
// name: FUN_0025451c
// address: 0x25451c
// body: available
// range: 0x25451c-0x2545ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025451c(QPixmap *param_1,Key *param_2,QPixmap *param_3)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  
  QPixmap::QPixmap(param_1,param_3);
  *(undefined ***)param_1 = &PTR_FUN_00488048;
  QPixmapCache::Key::Key((Key *)(param_1 + 0x20),param_2);
  lVar2 = QPixmap::handle(param_1);
  if ((((lVar2 != 0) && (*(int *)(lVar2 + 0x24) == 0)) &&
      (cVar1 = QImage::isNull((QImage *)(lVar2 + 0x30)), cVar1 == '\0')) &&
     ((plVar3 = *(long **)(*(long *)(lVar2 + 0x48) + 0x80), plVar3 != (long *)0x0 &&
      ((*(byte *)((long)plVar3 + 0x14) & 1) == 0)))) {
    (**(code **)(*plVar3 + 8))();
    *(undefined8 *)(*(long *)(lVar2 + 0x48) + 0x80) = 0;
  }
  return;
}

