// 功能：功能未能确认；可见对 snd_card_next、snd_determine_driver 的调用。
// rea decompile_all
// name: snd_config_hook_load_for_all_cards
// address: 0x13ce2c
// body: available
// range: 0x13ce2c-0x13cfa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13ceec to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_config_hook_load_for_all_cards(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int local_24;
  undefined8 local_20;
  long local_18;
  char *local_10;
  char *local_8;
  
  local_24 = -1;
  do {
    iVar2 = snd_card_next(&local_24);
    if (iVar2 < 0) {
      return iVar2;
    }
    if (-1 < local_24) {
      local_18 = 0;
      local_8 = (char *)0x0;
      iVar2 = snd_determine_driver(local_24,&local_8);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar3 = snd_config_search(param_1,local_8,&local_20);
      if (iVar3 < 0) {
        local_10 = local_8;
LAB_0013cf24:
        iVar2 = snd_config_imake_string(&local_18,"string",local_10);
        if (-1 < iVar2) {
          iVar2 = snd_config_hook_load(param_1,param_2,&local_20,local_18);
        }
      }
      else {
        iVar3 = snd_config_get_string(local_20,&local_10);
        if (-1 < iVar3) {
          if (local_10 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("driver","conf.c",0xeec,"snd_config_hook_load_for_all_cards");
          }
          while (pcVar1 = local_10, pcVar4 = strchr(local_10,0x2e), pcVar4 != (char *)0x0) {
            local_10 = pcVar4 + 1;
          }
          iVar3 = snd_config_search(param_1,pcVar1,&local_20);
          if (iVar3 < 0) goto LAB_0013cf24;
        }
      }
      if (local_18 != 0) {
        snd_config_delete();
      }
      free(local_8);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    if (local_24 < 0) {
      *param_3 = 0;
      return 0;
    }
  } while( true );
}

