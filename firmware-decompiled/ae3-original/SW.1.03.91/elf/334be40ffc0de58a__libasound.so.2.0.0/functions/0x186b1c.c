// 功能：功能未能确认；可见对 __assert_fail、getenv 的调用。
// rea decompile_all
// name: snd_pcm_ladspa_open
// address: 0x186b1c
// body: available
// range: 0x186b1c-0x186d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x186b78 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_pcm_ladspa_open(long *param_1,undefined8 param_2,char *param_3,undefined4 param_4,
                       long param_5,long param_6,long param_7,undefined4 param_8)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  long local_8;
  
  if (((param_1 == (long *)0x0) || (param_5 == 0 && param_6 == 0)) || (param_7 == 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pcmp && (ladspa_pplugins || ladspa_cplugins) && slave","pcm_ladspa.c",0x63d,
                  "snd_pcm_ladspa_open");
  }
  if ((param_3 == (char *)0x0) && (param_3 = getenv("LADSPA_PATH"), param_3 == (char *)0x0)) {
    iVar3 = -2;
  }
  else {
    plVar4 = calloc(1,0x80);
    if (plVar4 == (long *)0x0) {
      iVar3 = -0xc;
    }
    else {
      snd1_pcm_plugin_init();
      *plVar4 = param_7;
      plVar4[6] = (long)FUN_00186328;
      plVar4[2] = (long)FUN_00183e84;
      plVar4[3] = (long)FUN_00183ca4;
      iVar3 = *(int *)(param_7 + 0x14);
      plVar4[4] = (long)snd1_pcm_plugin_undo_read_generic;
      *(undefined4 *)(plVar4 + 1) = param_8;
      *(undefined4 *)(plVar4 + 0xd) = param_4;
      plVar1 = plVar4 + 0xb;
      plVar4[5] = (long)snd1_pcm_plugin_undo_write_generic;
      plVar2 = plVar4 + 9;
      plVar4[9] = (long)plVar2;
      plVar4[10] = (long)plVar2;
      plVar4[0xb] = (long)plVar1;
      plVar4[0xc] = (long)plVar1;
      if ((((iVar3 == 0) && (iVar3 = FUN_001855dc(plVar2,param_3,param_5,0), iVar3 < 0)) ||
          ((*(int *)(param_7 + 0x14) == 1 &&
           (iVar3 = FUN_001855dc(plVar1,param_3,param_6,param_5 == param_6), iVar3 < 0)))) ||
         (iVar3 = snd1_pcm_new(&local_8,0x15,param_2,*(undefined4 *)(param_7 + 0x14),
                               *(undefined4 *)(param_7 + 0x18)), iVar3 < 0)) {
        FUN_0018604c(plVar4);
      }
      else {
        *(undefined ***)(local_8 + 400) = &PTR_FUN_001da3c0;
        *(long **)(local_8 + 0x1b0) = plVar4;
        iVar3 = 0;
        *(undefined ***)(local_8 + 0x198) = &snd1_pcm_plugin_fast_ops;
        *(undefined4 *)(local_8 + 0x2c) = *(undefined4 *)(param_7 + 0x2c);
        *(undefined2 *)(local_8 + 0x30) = *(undefined2 *)(param_7 + 0x30);
        *(undefined4 *)(local_8 + 100) = *(undefined4 *)(param_7 + 100);
        snd1_pcm_set_hw_ptr(local_8,plVar4 + 8,0xffffffff,0);
        snd1_pcm_set_appl_ptr(local_8,plVar4 + 7,0xffffffff,0);
        *param_1 = local_8;
      }
    }
  }
  return iVar3;
}

