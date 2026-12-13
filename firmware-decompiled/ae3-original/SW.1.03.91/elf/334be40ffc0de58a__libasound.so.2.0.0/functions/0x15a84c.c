// 功能：功能未能确认；可见对 snd1_pcm_wait_nocheck 的调用。
// rea decompile_all
// name: __snd_pcm_wait_in_lock
// address: 0x15a84c
// body: available
// range: 0x15a84c-0x15a8ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15a8d0 to 0x137230 snd1_pcm_wait_nocheck (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __snd_pcm_wait_in_lock(long param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  code *pcVar4;
  
  iVar1 = FUN_00157400();
  if (iVar1 != 5) {
    uVar3 = FUN_00157420(param_1);
    if ((*(ulong *)(param_1 + 0x70) <= uVar3) ||
       ((pcVar4 = *(code **)(*(long *)(param_1 + 0x198) + 0xe0), pcVar4 != (code *)0x0 &&
        (iVar1 = (*pcVar4)(param_1,uVar3), iVar1 == 0)))) {
      iVar1 = FUN_00157400(param_1);
      if (iVar1 - 4U < 5) {
        uVar2 = (uint)(char)(&DAT_001b5b39)[iVar1 - 4U];
        if (-1 < (int)uVar2) {
          uVar2 = 1;
        }
        uVar3 = (ulong)uVar2;
      }
      else {
        uVar3 = 1;
      }
      return uVar3;
    }
  }
  uVar3 = snd1_pcm_wait_nocheck(param_1,param_2);
  return uVar3;
}

