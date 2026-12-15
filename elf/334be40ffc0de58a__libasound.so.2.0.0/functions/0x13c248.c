// 功能：功能未能确认；可见对 snd_config_get_type、strcmp 的调用。
// rea decompile_all
// name: FUN_0013c248
// address: 0x13c248
// body: available
// range: 0x13c248-0x13c45b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13c324 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013c248(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,int param_4,
                undefined8 param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint __line;
  char *pcVar3;
  char *local_10;
  undefined8 local_8;
  
  pcVar3 = (char *)*param_1;
  uVar1 = snd_config_get_type();
  if (param_4 == 0) {
    if ((pcVar3 != (char *)0x0) && (iVar2 = strcmp(pcVar3,"@args"), iVar2 == 0)) {
      return 0;
    }
    iVar2 = snd_config_make_compound(param_3,pcVar3,*(undefined4 *)(param_1 + 4));
LAB_0013c2b4:
    if (-1 < iVar2) {
      iVar2 = 1;
    }
    return iVar2;
  }
  if (param_4 != 2) {
    return 1;
  }
  switch(uVar1) {
  case 0:
    iVar2 = snd_config_get_integer(param_1,&local_8);
    if (-1 < iVar2) {
      iVar2 = snd_config_imake_integer(param_3,pcVar3,local_8);
      goto LAB_0013c2b4;
    }
    __line = 0x1136;
    break;
  case 1:
    iVar2 = snd_config_get_integer64(param_1,&local_8);
    if (-1 < iVar2) {
      iVar2 = snd_config_imake_integer64(param_3,pcVar3,local_8);
      goto LAB_0013c2b4;
    }
    __line = 0x1140;
    break;
  case 2:
    iVar2 = snd_config_get_real(param_1,&local_8);
    if (-1 < iVar2) {
      iVar2 = snd_config_imake_real(local_8,param_3,pcVar3);
      goto LAB_0013c2b4;
    }
    __line = 0x114a;
    break;
  case 3:
    snd_config_get_string(param_1,&local_10);
    if ((local_10 == (char *)0x0) || (*local_10 != '$')) {
      iVar2 = snd_config_imake_string(param_3,pcVar3);
      if (iVar2 < 0) {
        return iVar2;
      }
      return 1;
    }
    local_10 = local_10 + 1;
    iVar2 = snd_config_search(param_5,local_10,&local_8);
    if (iVar2 < 0) {
      return 0;
    }
    iVar2 = snd_config_copy(param_3,local_8);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = snd_config_set_id(*param_3,pcVar3);
    if (iVar2 < 0) {
      snd_config_delete(*param_3);
      return iVar2;
    }
    return 1;
  default:
    pcVar3 = "0";
    __line = 0x116a;
    goto LAB_0013c324;
  }
  pcVar3 = "err >= 0";
LAB_0013c324:
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar3,"conf.c",__line,"_snd_config_expand");
}

