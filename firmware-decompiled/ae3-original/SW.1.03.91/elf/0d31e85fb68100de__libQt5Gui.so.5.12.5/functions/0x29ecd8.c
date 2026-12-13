// 功能：功能未能确认；函数体调用了 FUN_002a05a0。
// rea decompile_all
// name: QTextFrame::lastPosition
// address: 0x29ecd8
// body: available
// range: 0x29ecd8-0x29ed4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x29ed48 to 0x2a05a0 FUN_002a05a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextFrame::lastPosition() const */

ulong __thiscall QTextFrame::lastPosition(QTextFrame *this)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  uint *puVar6;
  
  iVar5 = *(int *)(*(long *)(this + 8) + 0x80);
  lVar3 = *(long *)(*(long *)(this + 8) + 0x70);
  if (iVar5 != 0) {
    uVar4 = FUN_002a05a0(lVar3 + 0xf8,iVar5,0);
    return uVar4;
  }
  puVar6 = *(uint **)(lVar3 + 0xf8);
  uVar1 = *puVar6;
  if (uVar1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    for (uVar2 = puVar6[(ulong)uVar1 * 8 + 2]; uVar2 != 0; uVar2 = puVar6[(ulong)uVar2 * 8 + 2]) {
      iVar5 = iVar5 + puVar6[(ulong)uVar2 * 8 + 4] + puVar6[(ulong)uVar2 * 8 + 5];
    }
    iVar5 = puVar6[(ulong)uVar1 * 8 + 4] + puVar6[(ulong)uVar1 * 8 + 5] + iVar5;
  }
  return (ulong)(iVar5 - 1);
}

