// 功能：功能未能确认；可见对 strncpy、snprintf 的调用。
// rea decompile_all
// name: FUN_00132c0c
// address: 0x132c0c
// body: available
// range: 0x132c0c-0x132d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00132c0c(long param_1,char *param_2,size_t param_3,long param_4,undefined8 param_5,
                   undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  char *param5;
  int *piVar2;
  char *param3;
  char *pcVar3;
  undefined1 *local_e0;
  undefined1 *puStack_d8;
  undefined8 *local_d0;
  undefined8 uStack_c8;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_20 = param_5;
  uStack_18 = param_6;
  local_10 = param_7;
  uStack_8 = param_8;
  if (param_4 == 0) {
    pcVar3 = (char *)FUN_00132438();
    if (pcVar3 != (char *)0x0) {
      strncpy(param_2,pcVar3,param_3);
      param_2[param_3 - 1] = '\0';
      return param_2;
    }
  }
  else {
    local_d0 = &local_20;
    pcVar3 = *(char **)(param_1 + 8);
    uStack_c8 = 0xffffff80ffffffe0;
    local_e0 = (undefined1 *)register0x00000008;
    puStack_d8 = (undefined1 *)register0x00000008;
    param5 = (char *)FUN_00132568(param_1,param_4,&local_e0);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 == '/')) {
      pcVar3 = pcVar3 + 1;
    }
    if ((param5 != (char *)0x0) && (*param5 == '/')) {
      param5 = param5 + 1;
    }
    param3 = *(char **)(param_1 + 0x18);
    if (param3 == (char *)0x0) {
      param3 = "";
    }
    if (pcVar3 == (char *)0x0) {
      pcVar3 = "";
    }
    if (param5 == (char *)0x0) {
      param5 = "";
    }
    iVar1 = snprintf(param_2,param_3,"%s/%s/%s",param3,pcVar3,param5);
    if ((ulong)(long)iVar1 < param_3) {
      return param_2;
    }
    piVar2 = __errno_location();
    *piVar2 = 0x24;
  }
  return (char *)0x0;
}

