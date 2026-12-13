// 功能：功能未能确认；可见对 strlen、mbrtowc 的调用。
// rea decompile_all
// name: FUN_00402ed0
// address: 0x402ed0
// body: available
// range: 0x402ed0-0x402fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2084e85db544bdebcab5f29ad23d8134656b323e4e79d259d32aff71271743c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00402ed0(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  wchar_t __wc;
  int iVar1;
  char *__s;
  size_t sVar2;
  char *pcVar3;
  wchar_t local_4;
  
  __s = (char *)FUN_00402de4();
  pcVar3 = (char *)0x0;
  if (__s != (char *)0x0) {
    pcVar3 = __s;
    while( true ) {
      sVar2 = strlen(pcVar3);
      sVar2 = mbrtowc(&local_4,pcVar3,sVar2,(mbstate_t *)0x0);
      __wc = local_4;
      if ((sVar2 == 0) || (*pcVar3 == '\0')) break;
      if (((sVar2 + 2 < 2) || (iVar1 = iswprint(local_4), iVar1 == 0)) ||
         (iVar1 = iswblank(__wc), iVar1 != 0)) {
        FUN_004082cc(5,"%s:%d bad %s path %s\n",param_1,param_2,param_3,__s);
        return (char *)0x0;
      }
      pcVar3 = pcVar3 + sVar2;
    }
    pcVar3 = strdup(__s);
    free(__s);
  }
  return pcVar3;
}

