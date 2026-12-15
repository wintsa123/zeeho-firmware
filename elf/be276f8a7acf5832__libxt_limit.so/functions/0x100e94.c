// 功能：功能未能确认；可见对 strchr、strlen 的调用。
// rea decompile_all
// name: FUN_00100e94
// address: 0x100e94
// body: available
// range: 0x100e94-0x100fab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 928bd57c92f7571a0025faea33ccd08896d03e7daa9cbdcd9738e981b63b488c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00100e94(char *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  size_t __n;
  
  pcVar4 = strchr(param_1,0x2f);
  if (pcVar4 == (char *)0x0) goto LAB_00100f80;
  if (pcVar4[1] != '\0') {
    pcVar4 = pcVar4 + 1;
    __n = strlen(pcVar4);
    iVar2 = strncasecmp(pcVar4,"second",__n);
    if (iVar2 == 0) goto LAB_00100f80;
    iVar2 = strncasecmp(pcVar4,"minute",__n);
    if (iVar2 == 0) {
      iVar2 = 0x3c;
    }
    else {
      iVar2 = strncasecmp(pcVar4,"hour",__n);
      if (iVar2 == 0) {
        iVar2 = 0xe10;
      }
      else {
        iVar2 = strncasecmp(pcVar4,"day",__n);
        if (iVar2 != 0) {
          return 0;
        }
        iVar2 = 0x15180;
      }
    }
    while (uVar3 = atoi(param_1), uVar3 != 0) {
      uVar1 = 0;
      if (uVar3 != 0) {
        uVar1 = (uint)(iVar2 * 10000) / uVar3;
      }
      *param_2 = uVar1;
      if (uVar1 != 0) {
        return 1;
      }
      (**(code **)(_xt_params + 0x28))(2,"Rate too fast \"%s\"\n",param_1);
LAB_00100f80:
      iVar2 = 1;
    }
  }
  return 0;
}

