// 功能：功能未能确认；函数体调用了 FUN_00400fc0、FUN_00495e58。
// rea decompile_all
// name: FUN_004920f0
// address: 0x4920f0
// body: available
// range: 0x4920f0-0x49222b inclusive
// range: 0x492230-0x492243 inclusive
// range: 0x492248-0x49227b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x492278 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_004920f0(undefined8 param_1,uint *param_2,undefined8 *param_3,ulong param_4,byte param_5,
                   uint *param_6,uint param_7,long param_8,long param_9,undefined8 *param_10,
                   int *param_11)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  
  uVar1 = (byte)param_6[1] & 0xf;
  if ((((*(long *)(param_6 + 2) == 0 && uVar1 != 6) ||
       ((*(short *)((long)param_6 + 6) == 0 & param_5) != 0)) || ((0x467 >> uVar1 & 1U) == 0)) ||
     ((param_6 != param_2 && (iVar3 = FUN_00400fc0(param_8 + (ulong)*param_6,param_1), iVar3 != 0)))
     ) {
    return (uint *)0x0;
  }
  lVar5 = *(long *)(param_9 + 0x330);
  if (param_3 == (undefined8 *)0x0) {
    if ((lVar5 != 0) &&
       (uVar2 = *(ushort *)(lVar5 + (ulong)param_7 * 2),
       (ushort)(((param_4 & 2) == 0) + 2) <= (uVar2 & 0x7fff))) {
      if ((short)uVar2 < 0) {
        return (uint *)0x0;
      }
      iVar3 = *param_11;
      *param_11 = iVar3 + 1;
      if (iVar3 == 0) {
        *param_10 = param_6;
        return (uint *)0x0;
      }
      return (uint *)0x0;
    }
  }
  else if (lVar5 == 0) {
    if ((param_3[2] != 0) && (iVar3 = FUN_00495e58(param_3[2],param_9), iVar3 != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("version->filename == ((void *)0) || ! _dl_name_match_p (version->filename, map)"
                   ,"dl-lookup.c",0x80,"check_match");
    }
  }
  else {
    uVar2 = *(ushort *)(lVar5 + (ulong)param_7 * 2);
    lVar5 = (ulong)(uVar2 & 0x7fff) * 0x18;
    iVar3 = *(int *)(*(long *)(param_9 + 0x2e0) + lVar5 + 8);
    if ((iVar3 != *(int *)(param_3 + 1)) ||
       (iVar4 = FUN_00400fc0(*(undefined8 *)(*(long *)(param_9 + 0x2e0) + lVar5),*param_3),
       iVar4 != 0)) {
      if (*(int *)((long)param_3 + 0xc) != 0 || iVar3 != 0) {
        return (uint *)0x0;
      }
      if ((short)uVar2 < 0) {
        return (uint *)0x0;
      }
    }
  }
  return param_6;
}

