// 功能：功能未能确认；可见对 snd_config_get_type、snd_pcm_info 的调用。
// rea decompile_all
// name: _snd_pcm_hook_ctl_elems_install
// address: 0x182b14
// body: available
// range: 0x182b14-0x182d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x182b70 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _snd_pcm_hook_ctl_elems_install(undefined8 param_1,long param_2)

{
  int iVar1;
  char *__assertion;
  uint __line;
  undefined8 local_160;
  long local_158;
  long local_150;
  long local_148;
  long local_140;
  long local_138;
  char acStack_130 [16];
  undefined1 auStack_120 [288];
  
  memset(auStack_120,0,0x120);
  local_158 = 0;
  local_150 = 0;
  local_148 = 0;
  local_140 = 0;
  local_138 = 0;
  if (param_2 == 0) {
    __assertion = "conf";
    __line = 0x2a4;
  }
  else {
    iVar1 = snd_config_get_type(param_2);
    if (iVar1 == 0x400) {
      iVar1 = snd_pcm_info(param_1,auStack_120);
      if (-1 < iVar1) {
        iVar1 = snd_pcm_info_get_card(auStack_120);
        if (iVar1 < 0) {
          iVar1 = -0x16;
          (*(code *)snd_lib_error)
                    ("pcm_hooks.c",0x2ac,"_snd_pcm_hook_ctl_elems_install",0,"No card for this PCM")
          ;
        }
        else {
          sprintf(acStack_130,"hw:%d",iVar1);
          iVar1 = snd_ctl_open(&local_160,acStack_130,0);
          if (iVar1 < 0) {
            (*(code *)snd_lib_error)
                      ("pcm_hooks.c",0x2b2,"_snd_pcm_hook_ctl_elems_install",0,"Cannot open CTL %s",
                       acStack_130);
          }
          else {
            iVar1 = snd_config_imake_pointer(&local_150,"pcm_handle",param_1);
            if (-1 < iVar1) {
              iVar1 = snd_sctl_build(&local_158,local_160,param_2,local_150,0);
              if (-1 < iVar1) {
                iVar1 = snd_pcm_hook_add(&local_148,param_1,0,FUN_0018287c,local_158);
                if (-1 < iVar1) {
                  iVar1 = snd_pcm_hook_add(&local_140,param_1,1,FUN_00182868,local_158);
                  if (-1 < iVar1) {
                    iVar1 = snd_pcm_hook_add(&local_138,param_1,2,FUN_001828c8,local_158);
                    if (-1 < iVar1) {
                      snd_config_delete(local_150);
                      return 0;
                    }
                  }
                }
              }
            }
            if (local_148 != 0) {
              snd_pcm_hook_remove();
            }
            if (local_140 != 0) {
              snd_pcm_hook_remove();
            }
            if (local_138 != 0) {
              snd_pcm_hook_remove();
            }
            if (local_158 != 0) {
              snd_sctl_free();
            }
            if (local_150 != 0) {
              snd_config_delete();
            }
          }
        }
      }
      return iVar1;
    }
    __assertion = "snd_config_get_type(conf) == SND_CONFIG_TYPE_COMPOUND";
    __line = 0x2a5;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"pcm_hooks.c",__line,"_snd_pcm_hook_ctl_elems_install");
}

