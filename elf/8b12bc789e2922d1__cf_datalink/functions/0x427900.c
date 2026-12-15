// 功能：功能未能确认；可见对 strchr、std::__cxx11::string::_M_replace_aux 的调用。
// rea decompile_all
// name: FUN_00427900
// address: 0x427900
// body: available
// range: 0x427900-0x427c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x427a58 to 0x416d60 std::__cxx11::string::_M_replace_aux (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x427c54 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x427c64 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x427c74 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00427900(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  byte *pbVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  ulong uVar6;
  long lVar7;
  char cVar8;
  uint uVar9;
  long *plVar10;
  ulong uVar11;
  char *pcVar12;
  
  pbVar4 = *(byte **)(param_1 + 0xb0);
  plVar10 = *(long **)(param_1 + 0xc0);
  *(byte **)(param_1 + 0xb0) = pbVar4 + 1;
  pcVar12 = *(char **)(param_1 + 0xa0);
  bVar1 = *pbVar4;
  uVar11 = (ulong)bVar1;
  bVar2 = *(byte *)((long)plVar10 + uVar11 + 0x139);
  uVar9 = (uint)bVar2;
  if (bVar2 == 0) {
    uVar5 = (uint)bVar1;
    uVar6 = uVar11;
    if (*(code **)(*plVar10 + 0x40) != std::ctype<char>::do_narrow) {
      uVar5 = (**(code **)(*plVar10 + 0x40))(plVar10,uVar11,0x20);
      uVar5 = uVar5 & 0xff;
      uVar6 = (ulong)uVar5;
    }
    uVar9 = (uint)uVar6;
    if (uVar5 == 0x20) goto LAB_00427940;
    *(char *)((long)plVar10 + uVar11 + 0x139) = (char)uVar5;
    pcVar12 = strchr(pcVar12,uVar9);
  }
  else {
LAB_00427940:
    pcVar12 = strchr(pcVar12,uVar9);
  }
  if (pcVar12 == (char *)0x0) {
LAB_00427a2c:
    cVar8 = (char)uVar11;
    uVar11 = *(ulong *)(param_1 + 0xd0);
    param_1[0x90] = 1;
    param_1[0x91] = 0;
    param_1[0x92] = 0;
    param_1[0x93] = 0;
LAB_00427a3c:
    std::__cxx11::string::_M_replace_aux((string *)(param_1 + 200),0,uVar11,1,cVar8);
    return;
  }
  if (bVar1 == 0x5c) {
    pbVar4 = *(byte **)(param_1 + 0xb0);
    if (pbVar4 == *(byte **)(param_1 + 0xb8)) {
                    /* WARNING: Subroutine does not return */
      FUN_0040d388(2,"Unexpected end of regex when escaping.");
    }
    if (((*(uint *)(param_1 + 0x8c) & 0x120) == 0) ||
       (bVar1 = *pbVar4, (bVar1 != 0x7b && bVar1 != 0x28) && bVar1 != 0x29)) {
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0xe8);
      lVar7 = (long)*(ulong *)(param_1 + 0xf0) >> 1;
      if ((*(ulong *)(param_1 + 0xf0) & 1) != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(long *)(param_1 + lVar7));
      }
                    /* WARNING: Could not recover jumptable at 0x00427ac8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1 + lVar7);
      return;
    }
    *(byte **)(param_1 + 0xb0) = pbVar4 + 1;
    uVar11 = (ulong)*pbVar4;
  }
  uVar9 = (uint)uVar11;
  if (uVar9 == 0x28) {
    if (((*(uint *)(param_1 + 0x8c) >> 4 & 1) == 0) ||
       (pcVar12 = *(char **)(param_1 + 0xb0), *pcVar12 != '?')) {
      uVar3 = 5;
      if ((*(uint *)(param_1 + 0x8c) & 2) != 0) {
        uVar3 = 6;
      }
      *(undefined4 *)(param_1 + 0x90) = uVar3;
      return;
    }
    *(char **)(param_1 + 0xb0) = pcVar12 + 1;
    if (pcVar12 + 1 == *(char **)(param_1 + 0xb8)) {
                    /* WARNING: Subroutine does not return */
      FUN_0040d388(5,"Unexpected end of regex when in an open parenthesis.");
    }
    cVar8 = pcVar12[1];
    if (cVar8 == ':') {
      param_1[0x90] = 6;
      param_1[0x91] = 0;
      param_1[0x92] = 0;
      param_1[0x93] = 0;
      *(char **)(param_1 + 0xb0) = pcVar12 + 2;
      return;
    }
    if (cVar8 == '=') {
      cVar8 = 'p';
      uVar11 = *(ulong *)(param_1 + 0xd0);
      param_1[0x90] = 7;
      param_1[0x91] = 0;
      param_1[0x92] = 0;
      param_1[0x93] = 0;
      *(char **)(param_1 + 0xb0) = pcVar12 + 2;
    }
    else {
      if (cVar8 != '!') {
                    /* WARNING: Subroutine does not return */
        FUN_0040d388(5,"Invalid special open parenthesis.");
      }
      cVar8 = 'n';
      uVar11 = *(ulong *)(param_1 + 0xd0);
      param_1[0x90] = 7;
      param_1[0x91] = 0;
      param_1[0x92] = 0;
      param_1[0x93] = 0;
      *(char **)(param_1 + 0xb0) = pcVar12 + 2;
    }
    goto LAB_00427a3c;
  }
  if (uVar9 == 0x29) {
    param_1[0x90] = 8;
    param_1[0x91] = 0;
    param_1[0x92] = 0;
    param_1[0x93] = 0;
    return;
  }
  if (uVar9 == 0x5b) {
    pcVar12 = *(char **)(param_1 + 0xb0);
    param_1[0x88] = 2;
    param_1[0x89] = 0;
    param_1[0x8a] = 0;
    param_1[0x8b] = 0;
    param_1[0xa8] = 1;
    if ((pcVar12 == *(char **)(param_1 + 0xb8)) || (*pcVar12 != '^')) {
      param_1[0x90] = 9;
      param_1[0x91] = 0;
      param_1[0x92] = 0;
      param_1[0x93] = 0;
      return;
    }
    param_1[0x90] = 10;
    param_1[0x91] = 0;
    param_1[0x92] = 0;
    param_1[0x93] = 0;
    *(char **)(param_1 + 0xb0) = pcVar12 + 1;
    return;
  }
  if (uVar9 == 0x7b) {
    param_1[0x88] = 1;
    param_1[0x89] = 0;
    param_1[0x8a] = 0;
    param_1[0x8b] = 0;
    param_1[0x90] = 0xc;
    param_1[0x91] = 0;
    param_1[0x92] = 0;
    param_1[0x93] = 0;
    return;
  }
  if ((uVar9 & 0xffffffdf) == 0x5d) goto LAB_00427a2c;
  plVar10 = *(long **)(param_1 + 0xc0);
  bVar1 = *(byte *)((long)plVar10 + (long)(int)uVar9 + 0x139);
  uVar5 = (uint)bVar1;
  pbVar4 = param_1;
  if (bVar1 == 0) {
    uVar5 = uVar9;
    if (*(code **)(*plVar10 + 0x40) != std::ctype<char>::do_narrow) {
      uVar5 = (**(code **)(*plVar10 + 0x40))(plVar10,uVar11,0);
      uVar5 = uVar5 & 0xff;
    }
    if (uVar5 != 0) {
      *(char *)((long)plVar10 + (long)(int)uVar9 + 0x139) = (char)uVar5;
      goto LAB_00427998;
    }
    if (*param_1 == 0) {
      return;
    }
    uVar5 = 0;
  }
  else {
LAB_00427998:
    if (*param_1 == 0) {
      return;
    }
    if (uVar5 == *param_1) goto LAB_00427bb8;
  }
  do {
    pbVar4 = pbVar4 + 8;
    if (*pbVar4 == 0) {
      return;
    }
  } while (*pbVar4 != uVar5);
LAB_00427bb8:
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(pbVar4 + 4);
  return;
}

