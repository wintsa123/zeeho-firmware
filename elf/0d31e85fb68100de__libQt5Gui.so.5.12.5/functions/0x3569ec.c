// 功能：功能未能确认；可见对 QPageLayout::fullRectPoints、writePage 的调用。
// rea decompile_all
// name: QPdfEnginePrivate::newPage
// address: 0x3569ec
// body: available
// range: 0x3569ec-0x356b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEnginePrivate::newPage() */

void __thiscall QPdfEnginePrivate::newPage(QPdfEnginePrivate *this)

{
  long lVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined1 auVar4 [16];
  undefined1 auStack_60 [8];
  int local_58 [22];
  
  lVar1 = *(long *)(this + 0xa8);
  if ((lVar1 != 0) && ((*(int *)(lVar1 + 0x40) < 1 || (*(int *)(lVar1 + 0x44) < 1)))) {
    auVar4 = QPageLayout::fullRectPoints((QPageLayout *)(this + 0x2e0));
    lVar1 = *(long *)(this + 0xa8);
    *(int *)(lVar1 + 0x40) = (auVar4._8_4_ - auVar4._0_4_) + 1;
    *(int *)(lVar1 + 0x44) = (auVar4._12_4_ - auVar4._4_4_) + 1;
  }
  writePage(this);
  pvVar3 = *(void **)(this + 0xa8);
  if (pvVar3 != (void *)0x0) {
    FUN_00356f50(pvVar3);
    operator_delete(pvVar3);
  }
  pvVar3 = operator_new(0x48);
  FUN_003569ac();
  *(void **)(this + 0xa8) = pvVar3;
  auVar4 = QPageLayout::fullRectPoints((QPageLayout *)(this + 0x2e0));
  lVar1 = *(long *)(this + 0xa8);
  *(int *)(lVar1 + 0x40) = (auVar4._8_4_ - auVar4._0_4_) + 1;
  *(int *)(lVar1 + 0x44) = (auVar4._12_4_ - auVar4._4_4_) + 1;
  *(long *)(this + 0xb0) = lVar1;
  local_58[0] = *(int *)(this + 0xa4);
  *(int *)(this + 0xa4) = local_58[0] + 1;
  FUN_00244b64(this + 0x310,local_58);
  uVar2 = FUN_0035145c(*(undefined8 *)(this + 0xa8),"/GSa gs /CSp cs /CSp CS\n");
  pageMatrix();
  FUN_00352a94(auStack_60,local_58);
  uVar2 = FUN_003524f8(uVar2,auStack_60);
  FUN_0035145c(uVar2,&DAT_00439edb);
  FUN_002016dc(auStack_60);
  return;
}

