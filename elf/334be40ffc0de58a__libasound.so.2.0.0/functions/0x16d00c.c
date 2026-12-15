// 功能：功能未能确认；可见对 snd_pcm_area_silence 的调用。
// rea decompile_all
// name: FUN_0016d00c
// address: 0x16d00c
// body: available
// range: 0x16d00c-0x16d133 inclusive
// range: 0x16d140-0x16d14b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16d130 to 0x136bd0 snd_pcm_area_silence (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016d00c(long param_1,undefined8 param_2,long param_3,undefined8 param_4,uint param_5,
                 ulong param_6,long param_7,long param_8)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  code *UNRECOVERED_JUMPTABLE;
  long lVar4;
  
  lVar3 = 0;
  lVar4 = 0;
  while( true ) {
    uVar2 = (uint)lVar3;
    if (*(uint *)(param_7 + 4) <= uVar2) break;
    if (param_5 <= uVar2) goto LAB_0016d058;
    uVar2 = *(uint *)(*(long *)(param_7 + 8) + lVar3 * 0xc);
    if (uVar2 < param_5) {
      lVar1 = (ulong)uVar2 * 0x10;
      lVar4 = param_3 + lVar1;
      if (*(long *)(param_3 + lVar1) != 0) goto LAB_0016d060;
    }
    lVar3 = lVar3 + 1;
  }
  if (*(uint *)(param_7 + 4) != uVar2) {
LAB_0016d058:
    if (uVar2 != param_5) {
LAB_0016d060:
      UNRECOVERED_JUMPTABLE = (code *)(&PTR_LAB_001d6f90)[*(uint *)(param_8 + 4)];
      FUN_0016cf88(lVar4,param_4);
      FUN_0016cf88(param_1,param_2);
      FUN_0016cfd0(*(undefined4 *)(lVar4 + 0xc));
      FUN_0016cfd0(*(undefined4 *)(param_1 + 0xc));
      if (param_6 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0016d140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  }
  snd_pcm_area_silence(param_1,param_2,param_6 & 0xffffffff,*(undefined4 *)(param_8 + 0x18));
  return;
}

