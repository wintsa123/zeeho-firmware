// 功能：功能未能确认；可见对 std::__throw_out_of_range_fmt、x_StrInsertReplace 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::FilePos::FileReadNextBuffer
// address: 0x313980
// body: available
// range: 0x313980-0x313b43 inclusive
// range: 0x313bb0-0x313bc3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x313b40 to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x313bc0 to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::FilePos::FileReadNextBuffer() */

undefined8 __thiscall ECSDK_MARKUP::FilePos::FileReadNextBuffer(FilePos *this)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  string *psVar8;
  undefined1 *local_20;
  undefined8 uStack_18;
  undefined1 local_10 [16];
  
  if (*(long *)(this + 0x18) <= *(long *)(this + 0x20)) {
    return 0;
  }
  psVar8 = *(string **)(this + 0x70);
  iVar2 = *(int *)(this + 0x100);
  iVar3 = *(int *)(this + 0xf8);
  uVar7 = *(undefined8 *)(psVar8 + 8);
  *(int *)(this + 0xfc) = iVar3;
  if (iVar2 != -1) {
    if (iVar2 < iVar3) {
      uVar5 = (ulong)iVar2;
      if (*(ulong *)(psVar8 + 8) < uVar5) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                   uVar5,*(ulong *)(psVar8 + 8));
      }
      local_20 = local_10;
      if (*(ulong *)(psVar8 + 8) < uVar5) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                   "basic_string::basic_string");
      }
      uVar6 = *(ulong *)(psVar8 + 8) - uVar5;
      if ((ulong)(long)(iVar3 - iVar2) < uVar6) {
        uVar6 = (long)(iVar3 - iVar2);
      }
      FUN_0030b5f0((string *)&local_20,*(long *)psVar8 + uVar5,*(long *)psVar8 + uVar5 + uVar6);
                    /* try { // try from 00313b0c to 00313b0f has its CatchHandler @ 00313b8c */
      x_StrInsertReplace((string *)(this + 0x108),*(int *)(this + 0x110),0,(string *)&local_20);
      if (local_20 != local_10) {
        operator_delete(local_20);
        *(undefined4 *)(this + 0x100) = 0;
        goto LAB_003139d0;
      }
    }
    *(undefined4 *)(this + 0x100) = 0;
  }
LAB_003139d0:
  iVar2 = (int)uVar7 - iVar3;
  if ((int)uVar7 / 2 < iVar2) {
    *(int *)(this + 0x10) = *(int *)(this + 0x10) << 1;
  }
  if (iVar3 != 0) {
    local_20 = local_10;
    local_10[0] = 0;
    uStack_18 = 0;
                    /* try { // try from 00313a8c to 00313a8f has its CatchHandler @ 00313b68 */
    x_StrInsertReplace(psVar8,0,iVar3,(string *)&local_20);
    if (local_20 != local_10) {
      operator_delete(local_20);
    }
  }
  local_20 = local_10;
  uStack_18 = 0;
  uVar4 = *(int *)(this + 0x10) - iVar2;
  local_10[0] = 0;
  uVar1 = uVar4 & 3;
  if (-1 < (int)-uVar4) {
    uVar1 = -(-uVar4 & 3);
  }
  *(uint *)(this + 0xc) = (uVar4 - uVar1) + 4;
                    /* try { // try from 00313a28 to 00313a3f has its CatchHandler @ 00313b44 */
  FileReadText(this,(string *)&local_20);
  x_StrInsertReplace(psVar8,iVar2,0,(string *)&local_20);
  *(undefined4 *)(this + 0xf8) = 0;
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  return 1;
}

