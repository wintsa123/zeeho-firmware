// 功能：功能未能确认；可见对 decode_prompt_string、sh_quote_reusable 的调用。
// rea decompile_all
// name: FUN_0043dfe0
// address: 0x43dfe0
// body: available
// range: 0x43dfe0-0x43e15f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0043dfe0(uint param_1,undefined8 *param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  char *param0;
  char *pcVar4;
  char acStack_10 [16];
  
  if ((((param_1 & 0xffffffdf) != 0x41) || (param_2 != (undefined8 *)0x0)) &&
     (!(param_1 != 0x61 && param_3 == (char *)0x0))) {
    if (param_1 == 0x50) {
      pcVar4 = (char *)decode_prompt_string(param_3);
      goto LAB_0043e118;
    }
    if ((int)param_1 < 0x51) {
      if (param_1 == 0x41) {
        pcVar4 = (char *)sh_quote_reusable(param_3,0);
        iVar1 = var_attribute_string(param_2,0,acStack_10);
        sVar2 = strlen(pcVar4);
        sVar3 = strlen((char *)*param_2);
        param0 = (char *)xmalloc(sVar2 + sVar3 + (long)iVar1 + 0x20);
        if (iVar1 < 1) {
          sprintf(param0,"%s=%s",(char *)*param_2,pcVar4);
        }
        else {
          sprintf(param0,"declare -%s %s=%s",acStack_10,(char *)*param_2,pcVar4);
        }
        free(pcVar4);
        return param0;
      }
      if (param_1 == 0x45) {
        sVar2 = strlen(param_3);
        pcVar4 = (char *)ansiexpand(param_3,0,sVar2 & 0xffffffff,0);
        goto LAB_0043e118;
      }
    }
    else {
      if (param_1 == 0x51) {
        pcVar4 = (char *)sh_quote_reusable(param_3,0);
        goto LAB_0043e118;
      }
      if ((param_1 == 0x61) && (iVar1 = var_attribute_string(param_2,0,acStack_10), 0 < iVar1)) {
        sVar2 = strlen(acStack_10);
        pcVar4 = (char *)xmalloc(sVar2 + 1);
        pcVar4 = strcpy(pcVar4,acStack_10);
        goto LAB_0043e118;
      }
    }
  }
  pcVar4 = (char *)0x0;
LAB_0043e118:
  return pcVar4;
}

