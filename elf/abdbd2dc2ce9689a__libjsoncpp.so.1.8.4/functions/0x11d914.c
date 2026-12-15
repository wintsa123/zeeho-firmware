// 功能：功能未能确认；可见对 snprintf、ABS 的调用。
// rea decompile_all
// name: FUN_0011d914
// address: 0x11d914
// body: available
// range: 0x11d914-0x11da5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011d914(undefined8 param_1,double param_2,char param_3,uint param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  long lVar4;
  char acStack_38 [16];
  char local_28 [40];
  
  snprintf(acStack_38,0xf,"%%.%ug",param_4);
  if (1.79769313486232e+308 < ABS(param_2)) {
    if (NAN(param_2)) {
      pcVar3 = "null";
      pcVar2 = "NaN";
    }
    else if (0.0 <= param_2) {
      pcVar3 = "1e+9999";
      pcVar2 = "Infinity";
    }
    else {
      pcVar3 = "-1e+9999";
      pcVar2 = "-Infinity";
    }
    if (param_3 == '\0') {
      pcVar2 = pcVar3;
    }
    snprintf(local_28,0x24,pcVar2);
  }
  else {
    iVar1 = snprintf(local_28,0x24,acStack_38);
    for (lVar4 = 0; local_28 + lVar4 < local_28 + iVar1; lVar4 = lVar4 + 1) {
      if (local_28[lVar4] == ',') {
        local_28[lVar4] = '.';
      }
    }
    pcVar2 = strchr(local_28,0x2e);
    if ((pcVar2 == (char *)0x0) && (pcVar2 = strchr(local_28,0x65), pcVar2 == (char *)0x0)) {
      strcat(local_28,".0");
    }
  }
  FUN_0011d880(param_1,local_28);
  return param_1;
}

