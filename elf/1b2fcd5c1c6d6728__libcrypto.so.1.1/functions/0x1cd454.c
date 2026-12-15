// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_strdup 的调用。
// rea decompile_all
// name: FUN_001cd454
// address: 0x1cd454
// body: available
// range: 0x1cd454-0x1cd5ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_001cd454(undefined8 param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == (char *)0x0 && param_3 == (char *)0x0) {
    ERR_put_error(0x25,0x82,0x43,"crypto/dso/dso_dlfcn.c",0xc3);
    return (char *)0x0;
  }
  if (param_3 != (char *)0x0) {
    if (param_2 == (char *)0x0) {
      pcVar1 = CRYPTO_strdup(param_3,"crypto/dso/dso_dlfcn.c",0xd5);
      if (pcVar1 != (char *)0x0) {
        return pcVar1;
      }
      iVar3 = 0xd7;
      goto LAB_001cd4e8;
    }
    if (*param_2 != '/') {
      sVar2 = strlen(param_3);
      iVar4 = (int)sVar2;
      sVar2 = strlen(param_2);
      iVar3 = (int)sVar2 + iVar4;
      if ((iVar4 != 0) && (param_3[(long)iVar4 + -1] == '/')) {
        iVar4 = iVar4 + -1;
        iVar3 = iVar3 + -1;
      }
      pcVar1 = CRYPTO_malloc(iVar3 + 2,"crypto/dso/dso_dlfcn.c",0xeb);
      if (pcVar1 != (char *)0x0) {
        strcpy(pcVar1,param_3);
        pcVar1[iVar4] = '/';
        strcpy(pcVar1 + (long)iVar4 + 1,param_2);
        return pcVar1;
      }
      iVar3 = 0xed;
      goto LAB_001cd4e8;
    }
  }
  pcVar1 = CRYPTO_strdup(param_2,"crypto/dso/dso_dlfcn.c",0xcb);
  if (pcVar1 != (char *)0x0) {
    return pcVar1;
  }
  iVar3 = 0xcd;
LAB_001cd4e8:
  ERR_put_error(0x25,0x82,0x41,"crypto/dso/dso_dlfcn.c",iVar3);
  return (char *)0x0;
}

