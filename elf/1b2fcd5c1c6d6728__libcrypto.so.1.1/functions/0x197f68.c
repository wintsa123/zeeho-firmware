// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_00197f68
// address: 0x197f68
// body: available
// range: 0x197f68-0x198067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00197f68(undefined8 param_1,void *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *__s1;
  int iVar3;
  char *__s2;
  
  __s1 = CRYPTO_malloc(param_3 + 1,"crypto/bio/bss_log.c",199);
  if (__s1 == (char *)0x0) {
    param_3 = 0;
    ERR_put_error(0x20,0x9b,0x41,"crypto/bio/bss_log.c",200);
  }
  else {
    memcpy(__s1,param_2,(long)param_3);
    __s1[param_3] = '\0';
    iVar3 = 0;
    __s2 = "PANIC ";
    while( true ) {
      iVar1 = *(int *)(__s2 + -4);
      iVar2 = strncmp(__s1,__s2,(long)iVar1);
      if (iVar2 == 0) break;
      iVar3 = iVar3 + 1;
      __s2 = __s2 + 0x14;
    }
    syslog((&DAT_00298490)[(long)iVar3 * 5],"%s",__s1 + iVar1);
    CRYPTO_free(__s1);
  }
  return param_3;
}

