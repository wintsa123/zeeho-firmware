// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00184a08
// address: 0x184a08
// body: available
// range: 0x184a08-0x184c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x184a4c to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00184a08(long param_1,uint *param_2,int *param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  int local_4;
  
  if (*(int *)(param_1 + 0x10) != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("plugin->policy == SND_PCM_LADSPA_POLICY_DUPLICATE","pcm_ladspa.c",0x1d2,
                  "snd_pcm_ladspa_connect_plugin_duplicate1");
  }
  if (param_2[1] == 0) {
    iVar2 = FUN_0018442c(&local_4,*(undefined8 *)(param_1 + 0x28),*param_2 | 8,0);
    if (iVar2 < 0) {
      pcVar1 = "device_input";
      if ((*param_2 & 1) == 0) {
        pcVar1 = "device_output";
      }
      (*(code *)snd_lib_error)
                ("pcm_ladspa.c",0x1d8,"snd_pcm_ladspa_connect_plugin_duplicate1",0,
                 "unable to find audio %s port %u plugin \'%s\'",pcVar1 + 7,0,
                 *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x18));
      return iVar2;
    }
  }
  else {
    local_4 = **(int **)(param_2 + 2);
  }
  if (*param_3 == 0) {
    iVar2 = FUN_00184988(param_3,0,param_4);
    if (-1 < iVar2) {
LAB_00184a90:
      iVar2 = FUN_001841f4(param_3 + 4,0,local_4);
      if (-1 < iVar2) {
        return 0;
      }
      pcVar4 = "unable to add port %u for audio %s plugin \'%s\'";
      uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x18);
      pcVar1 = "device_input";
      if ((*param_2 & 1) == 0) {
        pcVar1 = "device_output";
      }
      uVar3 = 0x1e3;
      param_4 = local_4;
      goto LAB_00184bfc;
    }
  }
  else {
    if (**(int **)(param_3 + 2) == -1) {
      **(int **)(param_3 + 2) = param_4;
      goto LAB_00184a90;
    }
    iVar2 = -0x16;
  }
  pcVar4 = "unable to add channel %u for audio %s plugin \'%s\'";
  pcVar1 = "device_input";
  if ((*param_2 & 1) == 0) {
    pcVar1 = "device_output";
  }
  uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x18);
  uVar3 = 0x1de;
LAB_00184bfc:
  (*(code *)snd_lib_error)
            ("pcm_ladspa.c",uVar3,"snd_pcm_ladspa_connect_plugin_duplicate1",0,pcVar4,param_4,
             pcVar1 + 7,uVar5);
  return iVar2;
}

