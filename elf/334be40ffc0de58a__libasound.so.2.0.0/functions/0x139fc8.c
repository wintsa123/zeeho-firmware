// 功能：功能未能确认；可见对 __assert_fail、snprintf 的调用。
// rea decompile_all
// name: snd_config_get_ascii
// address: 0x139fc8
// body: available
// range: 0x139fc8-0x13a147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13a000 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 snd_config_get_ascii(long param_1,long *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  size_t sVar5;
  char *pcVar6;
  uint __line;
  char local_20 [32];
  
  if (param_1 == 0 || param_2 == (long *)0x0) {
    pcVar4 = "config && ascii";
    __line = 0xb21;
LAB_0013a000:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar4,"conf.c",__line,"snd_config_get_ascii");
  }
  switch(*(undefined4 *)(param_1 + 8)) {
  case 0:
    iVar2 = snprintf(local_20,0xc,"%li",*(long *)(param_1 + 0x10));
    if (iVar2 == 0xc) {
      pcVar4 = "0";
      __line = 0xb29;
      goto LAB_0013a000;
    }
    break;
  case 1:
    snprintf(local_20,0x20,"%lli",*(undefined8 *)(param_1 + 0x10));
    break;
  case 2:
    snprintf(local_20,0x20,"%-16g",*(double *)(param_1 + 0x10));
    if (local_20[0] != '\0') {
      sVar5 = strlen(local_20);
      pcVar4 = local_20 + (sVar5 - 2);
      do {
        pcVar6 = pcVar4 + 1;
        if (pcVar4 == local_20 + -1) {
          pcVar6 = local_20;
          break;
        }
        pcVar1 = pcVar4 + 1;
        pcVar4 = pcVar4 + -1;
      } while (*pcVar1 == ' ');
      if (*pcVar6 != ' ') {
        pcVar6 = pcVar6 + 1;
      }
      *pcVar6 = '\0';
    }
    break;
  case 3:
    pcVar4 = *(char **)(param_1 + 0x10);
    if (pcVar4 == (char *)0x0) {
      *param_2 = 0;
      return 0;
    }
    goto LAB_0013a094;
  default:
    return 0xffffffea;
  }
  pcVar4 = local_20;
LAB_0013a094:
  pcVar4 = strdup(pcVar4);
  *param_2 = (long)pcVar4;
  uVar3 = 0xfffffff4;
  if (*param_2 != 0) {
    uVar3 = 0;
  }
  return uVar3;
}

