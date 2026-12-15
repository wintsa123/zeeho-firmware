// 功能：功能未能确认；可见对 memmove、perror 的调用。
// rea decompile_all
// name: FUN_004071a0
// address: 0x4071a0
// body: available
// range: 0x4071a0-0x407353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb4c835c8d93c0163b342aca6be3c9107606bd5d85f7ac4fc39e7e6b1188ce82
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x407278 to 0x40a374 FUN_0040a374 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x407320 to 0x403670 <EXTERNAL>::snd_pcm_nonblock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004071a0(undefined4 param_1,ulong param_2,long param_3,undefined4 param_4,char *param_5)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  
  lVar6 = 0;
  FUN_00405a88(param_4,param_5);
  FUN_004049a4();
  while (((DAT_0041f690 < param_2 && (lVar6 < param_3)) && (DAT_0041f5a0 == 0))) {
    lVar4 = FUN_004065ac((long)DAT_0041f698 + lVar6,DAT_0041f658);
    if (lVar4 < 1) {
      return;
    }
    lVar6 = lVar6 + DAT_0041f690;
    param_2 = param_2 - DAT_0041f690;
  }
  if (0 < lVar6 && param_2 != 0) {
    memmove(DAT_0041f698,(void *)((long)DAT_0041f698 + lVar6),param_2);
  }
  while ((lVar6 < param_3 && (DAT_0041f5a0 == 0))) {
    do {
      uVar1 = param_3 - lVar6;
      if (DAT_0041f690 < (ulong)(param_3 - lVar6)) {
        uVar1 = DAT_0041f690;
      }
      uVar5 = (uint)param_2;
      if ((long)uVar1 < (long)(int)uVar5) {
        uVar5 = (uint)uVar1;
      }
      lVar4 = uVar1 - (long)(int)uVar5;
      if (lVar4 == 0) break;
      iVar2 = FUN_004046ac(param_1,(long)DAT_0041f698 + (long)(int)uVar5,lVar4);
      if (iVar2 < 0) {
        perror(param_5);
                    /* WARNING: Subroutine does not return */
        FUN_0040a374(1);
      }
      DAT_0041f5b8 = DAT_0041f5b8 + iVar2;
      if (iVar2 == 0) break;
      uVar5 = uVar5 + iVar2;
      param_2 = (ulong)uVar5;
    } while ((ulong)(long)(int)uVar5 < DAT_0041f690);
    iVar2 = 0;
    if (DAT_0041f688 != 0) {
      iVar2 = (int)((ulong)(long)(int)(uVar5 << 3) / DAT_0041f688);
    }
    iVar3 = FUN_004065ac(DAT_0041f698,(long)iVar2);
    if (iVar3 != iVar2) break;
    param_2 = 0;
    lVar6 = lVar6 + ((long)((long)iVar2 * DAT_0041f688 * 0x20000000) >> 0x20);
  }
  snd_pcm_nonblock(DAT_0041f5c0,0);
  snd_pcm_drain(DAT_0041f5c0);
  snd_pcm_nonblock(DAT_0041f5c0,DAT_0041f6f8);
  return;
}

