// 功能：功能未能确认；可见对 snd1_ext_parm_set_minmax 的调用。
// rea decompile_all
// name: snd_pcm_extplug_set_slave_param_minmax
// address: 0x193940
// body: available
// range: 0x193940-0x1939f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1939f4 to 0x134e20 snd1_ext_parm_set_minmax (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
snd_pcm_extplug_set_slave_param_minmax
          (long param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  
  if (param_2 < 2) {
    if (7 < *(int *)(&DAT_001bdc1c + (long)(int)param_2 * 4)) {
      uVar1 = snd1_ext_parm_set_minmax
                        (*(long *)(*(long *)(param_1 + 0x20) + 0x1b0) +
                         (long)(int)param_2 * 0x20 + 0x90,param_3,param_4);
      return uVar1;
    }
    uVar1 = 0x31e;
  }
  else {
    uVar1 = 0x31a;
  }
  (*(code *)snd_lib_error)
            ("pcm_extplug.c",uVar1,"snd_pcm_extplug_set_slave_param_minmax",0,
             "EXTPLUG: invalid parameter type %d");
  return 0xffffffea;
}

