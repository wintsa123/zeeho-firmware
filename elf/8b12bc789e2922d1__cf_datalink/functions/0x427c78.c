// 功能：功能未能确认；可见对 std::__cxx11::string::_M_replace_aux、std::__cxx11::string::_M_mutate 的调用。
// rea decompile_all
// name: FUN_00427c78
// address: 0x427c78
// body: available
// range: 0x427c78-0x427e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x427e44 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x427e60 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00427c78(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  byte *pbVar4;
  long lVar5;
  ulong uVar6;
  
  pbVar4 = *(byte **)(param_1 + 0xb0);
  if (pbVar4 == *(byte **)(param_1 + 0xb8)) {
                    /* WARNING: Subroutine does not return */
    FUN_0040d388(6,"Unexpected end of regex when in brace expression.");
  }
  *(byte **)(param_1 + 0xb0) = pbVar4 + 1;
  bVar3 = *pbVar4;
  if ((*(ushort *)(*(long *)(*(long *)(param_1 + 0xc0) + 0x30) + (ulong)bVar3 * 2) >> 0xb & 1) == 0)
  {
    if (bVar3 == 0x2c) {
      *(undefined4 *)(param_1 + 0x90) = 0x19;
      return;
    }
    if ((*(uint *)(param_1 + 0x8c) & 0x120) == 0) {
      if (bVar3 == 0x7d) {
        *(undefined4 *)(param_1 + 0x88) = 0;
        *(undefined4 *)(param_1 + 0x90) = 0xd;
        return;
      }
    }
    else if ((bVar3 == 0x5c && *(byte **)(param_1 + 0xb8) != pbVar4 + 1) && (pbVar4[1] == 0x7d)) {
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x90) = 0xd;
      *(byte **)(param_1 + 0xb0) = pbVar4 + 2;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0040d388(7,"Unexpected character in brace expression.");
  }
  *(undefined4 *)(param_1 + 0x90) = 0x1a;
  std::__cxx11::string::_M_replace_aux
            ((string *)(param_1 + 200),0,*(ulong *)(param_1 + 0xd0),1,bVar3);
  pbVar4 = *(byte **)(param_1 + 0xb0);
  if ((*(byte **)(param_1 + 0xb8) == pbVar4) ||
     ((*(ushort *)(*(long *)(*(long *)(param_1 + 0xc0) + 0x30) + (ulong)*pbVar4 * 2) >> 0xb & 1) ==
      0)) {
    return;
  }
  do {
    lVar5 = *(long *)(param_1 + 200);
    uVar2 = *(ulong *)(param_1 + 0xd0);
    *(byte **)(param_1 + 0xb0) = pbVar4 + 1;
    uVar6 = 0xf;
    uVar1 = uVar2 + 1;
    bVar3 = *pbVar4;
    if (lVar5 != param_1 + 0xd8) {
      uVar6 = *(ulong *)(param_1 + 0xd8);
    }
    if (uVar6 < uVar1) {
      std::__cxx11::string::_M_mutate((string *)(param_1 + 200),uVar2,0,(char *)0x0,1);
      lVar5 = *(long *)(param_1 + 200);
    }
    *(byte *)(lVar5 + uVar2) = bVar3;
    *(ulong *)(param_1 + 0xd0) = uVar1;
    *(undefined1 *)(*(long *)(param_1 + 200) + uVar1) = 0;
    pbVar4 = *(byte **)(param_1 + 0xb0);
  } while ((pbVar4 != *(byte **)(param_1 + 0xb8)) &&
          ((*(ushort *)(*(long *)(*(long *)(param_1 + 0xc0) + 0x30) + (ulong)*pbVar4 * 2) >> 0xb & 1
           ) != 0));
  return;
}

