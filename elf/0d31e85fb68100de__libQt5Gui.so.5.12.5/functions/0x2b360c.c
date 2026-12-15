// 功能：功能未能确认；可见对 QTextDocumentPrivate::rootFrame、QTextFrame::firstPosition 的调用。
// rea decompile_all
// name: FUN_002b360c
// address: 0x2b360c
// body: available
// range: 0x2b360c-0x2b373b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


iterator * FUN_002b360c(iterator *param_1,long param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  QTextFrame *this;
  QTextFrame *this_00;
  QTextFrame *pQVar7;
  uint *puVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  
  this = (QTextFrame *)QTextDocumentPrivate::rootFrame(*(QTextDocumentPrivate **)(param_2 + 0x88));
  lVar11 = *(long *)(param_2 + 0x88);
  uVar2 = QTextFrame::firstPosition(this);
  lVar9 = lVar11 + 0x100;
  iVar3 = FUN_002a0490(lVar9,uVar2,0);
  iVar4 = QTextFrame::lastPosition(this);
  iVar4 = FUN_002a0490(lVar9,iVar4 + 1,0);
  uVar5 = FUN_002a0490(lVar9,param_3,0);
  lVar9 = *(long *)(lVar11 + 0x100);
  puVar8 = (uint *)(lVar9 + (ulong)uVar5 * 0x48);
  uVar10 = puVar8[4];
  uVar6 = uVar5;
  while (uVar1 = *puVar8, uVar1 != 0) {
    puVar8 = (uint *)(lVar9 + (ulong)uVar1 * 0x48);
    if (puVar8[2] == uVar6) {
      uVar10 = uVar10 + puVar8[4] + puVar8[7];
    }
    uVar6 = uVar1;
  }
  QTextFrame::iterator::iterator(param_1,this,uVar5,iVar3,iVar4);
  this_00 = (QTextFrame *)
            QTextDocumentPrivate::frameAt(*(QTextDocumentPrivate **)(param_2 + 0x88),uVar10);
  if (this != this_00) {
    while (pQVar7 = (QTextFrame *)QTextFrame::parentFrame(this_00), this != pQVar7) {
      this_00 = (QTextFrame *)QTextFrame::parentFrame(this_00);
    }
    *(QTextFrame **)(param_1 + 0x10) = this_00;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return param_1;
}

