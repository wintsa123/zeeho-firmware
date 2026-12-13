// 功能：功能未能确认；函数体调用了 FUN_0029813c、FUN_0029800c。
// rea decompile_all
// name: QTextLayout::boundingRect
// address: 0x292d54
// body: available
// range: 0x292d54-0x292e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextLayout::boundingRect() const */

undefined1  [16] __thiscall QTextLayout::boundingRect(QTextLayout *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auVar10 [16];
  double local_20;
  
  lVar4 = **(long **)this;
  if (*(int *)(lVar4 + 4) == 0) {
    local_20 = 0.0;
  }
  else {
    lVar4 = lVar4 + *(long *)(lVar4 + 0x10);
    iVar5 = 0;
    iVar6 = 0;
    iVar9 = 0;
    iVar8 = *(int *)(lVar4 + 0xc);
    iVar7 = *(int *)(lVar4 + 0x10);
    while (iVar9 < *(int *)(**(long **)this + 4)) {
      lVar4 = FUN_0029813c(*(long **)this,iVar9);
      iVar3 = *(int *)(lVar4 + 0xc);
      iVar1 = *(int *)(lVar4 + 0x14);
      if (iVar3 < iVar8) {
        iVar8 = iVar3;
      }
      if (*(int *)(lVar4 + 0x10) < iVar7) {
        iVar7 = *(int *)(lVar4 + 0x10);
      }
      iVar2 = *(int *)(lVar4 + 0x18);
      if ((iVar1 < 0x1fffffc0) && (iVar2 < iVar1)) {
        iVar2 = iVar1;
      }
      iVar9 = iVar9 + 1;
      if (iVar6 < iVar3 + iVar2) {
        iVar6 = iVar3 + iVar2;
      }
      iVar3 = FUN_0029800c(lVar4);
      iVar3 = (iVar3 + 0x3fU & 0xffffffc0) + *(int *)(lVar4 + 0x10);
      if (iVar5 < iVar3) {
        iVar5 = iVar3;
      }
    }
    local_20 = (double)iVar8 * 0.015625;
  }
  auVar10._8_8_ = 0;
  auVar10._0_8_ = local_20;
  return auVar10;
}

