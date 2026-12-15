// 功能：功能未能确认；可见对 strchr、strncpy 的调用。
// rea decompile_all
// name: FUN_0011ee98
// address: 0x11ee98
// body: available
// range: 0x11ee98-0x11ef8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011ee98(undefined8 param_1,char *param_2)

{
  char *pcVar1;
  void *pvVar2;
  size_t __n;
  undefined8 uVar3;
  char local_80 [128];
  
  uVar3 = 0;
  memset(local_80,0,0x80);
  if (param_2 != (char *)0x0) {
    while (pcVar1 = strchr(param_2,0x3a), pcVar1 != (char *)0x0) {
      __n = (long)pcVar1 - (long)param_2;
      if (0x7f < __n) {
        __n = 0x7f;
      }
      strncpy(local_80,param_2,__n);
      local_80[__n] = '\0';
      if ((local_80[0] != '\0') &&
         (pvVar2 = (void *)FcLangNormalize(local_80), pvVar2 != (void *)0x0)) {
        uVar3 = 1;
        FcStrSetAdd(param_1,pvVar2);
        free(pvVar2);
      }
      param_2 = pcVar1 + 1;
    }
    if ((*param_2 != '\0') && (pvVar2 = (void *)FcLangNormalize(param_2), pvVar2 != (void *)0x0)) {
      uVar3 = 1;
      FcStrSetAdd(param_1,pvVar2);
      free(pvVar2);
    }
  }
  return uVar3;
}

