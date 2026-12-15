// 功能：功能未能确认；可见对 snd_pcm_type、calloc 的调用。
// rea decompile_all
// name: snd_pcm_hook_add
// address: 0x182900
// body: available
// range: 0x182900-0x1829ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x182940 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
snd_pcm_hook_add(undefined8 *param_1,long param_2,ulong param_3,long param_4,long param_5)

{
  long lVar1;
  int iVar2;
  char *__assertion;
  long *plVar3;
  undefined8 uVar4;
  uint __line;
  long lVar5;
  long *plVar6;
  
  if (param_1 == (undefined8 *)0x0 || param_4 == 0) {
    __assertion = "hookp && func";
    __line = 0x25e;
  }
  else {
    iVar2 = snd_pcm_type(param_2);
    if (iVar2 == 1) {
      plVar3 = calloc(1,0x28);
      if (plVar3 == (long *)0x0) {
        uVar4 = 0xfffffff4;
      }
      else {
        lVar5 = *(long *)(param_2 + 0x1b0);
        plVar3[2] = param_5;
        *plVar3 = param_2;
        plVar3[1] = param_4;
        lVar1 = lVar5 + (param_3 & 0xffffffff) * 0x10;
        plVar6 = *(long **)(lVar1 + 0x18);
        *plVar6 = (long)(plVar3 + 3);
        plVar3[3] = lVar5 + ((param_3 & 0xffffffff) + 1) * 0x10;
        plVar3[4] = (long)plVar6;
        *(long **)(lVar1 + 0x18) = plVar3 + 3;
        *param_1 = plVar3;
        uVar4 = 0;
      }
      return uVar4;
    }
    __assertion = "snd_pcm_type(pcm) == SND_PCM_TYPE_HOOKS";
    __line = 0x25f;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"pcm_hooks.c",__line,"snd_pcm_hook_add");
}

