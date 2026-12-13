// 功能：功能未能确认；可见对 animationActualTotalDuration 的调用。
// rea decompile_all
// name: QSequentialAnimationGroupJob::indexForCurrentTime
// address: 0x3311a4
// body: available
// range: 0x3311a4-0x33125f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSequentialAnimationGroupJob::indexForCurrentTime() const */

undefined1  [16] __thiscall
QSequentialAnimationGroupJob::indexForCurrentTime(QSequentialAnimationGroupJob *this)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  QAbstractAnimationJob *pQVar4;
  uint uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  
  iVar3 = 0;
  uVar6 = 0;
  pQVar4 = *(QAbstractAnimationJob **)(this + 0x78);
  uVar5 = 0;
  while (pQVar4 != (QAbstractAnimationJob *)0x0) {
    iVar3 = animationActualTotalDuration(this,pQVar4);
    if (iVar3 == -1) goto LAB_003311f8;
    uVar1 = uVar5 + iVar3;
    if (((int)*(uint *)(this + 0x2c) < (int)uVar1) ||
       ((*(uint *)(this + 0x2c) == uVar1 && (*(int *)(this + 0x20) == 1)))) goto LAB_003311f8;
    bVar2 = *(QAbstractAnimationJob **)(this + 0x88) == pQVar4;
    pQVar4 = *(QAbstractAnimationJob **)(pQVar4 + 0x58);
    uVar5 = (uint)uVar6;
    if (bVar2) {
      uVar5 = 1;
    }
    uVar6 = (ulong)uVar5;
    uVar5 = uVar1;
  }
  uVar5 = uVar5 - iVar3;
  pQVar4 = *(QAbstractAnimationJob **)(this + 0x80);
LAB_003311f8:
  auVar7._8_8_ = pQVar4;
  auVar7._0_8_ = uVar6 | (ulong)uVar5 << 0x20;
  return auVar7;
}

