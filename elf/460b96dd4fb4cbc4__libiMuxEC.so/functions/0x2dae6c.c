// 功能：功能未能确认；可见对 ERR_put_error、strlen 的调用。
// rea decompile_all
// name: FUN_002dae6c
// address: 0x2dae6c
// body: available
// range: 0x2dae6c-0x2db043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_002dae6c(undefined8 param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == (char *)0x0 && param_3 == (char *)0x0) {
    ERR_put_error(0x25,0x82,0x43,"dso_dlfcn.c",0x124);
    return (char *)0x0;
  }
  if (param_3 == (char *)0x0) {
    sVar1 = strlen(param_2);
    iVar3 = (int)sVar1;
  }
  else {
    if (param_2 == (char *)0x0) {
      sVar1 = strlen(param_3);
      pcVar2 = CRYPTO_malloc((int)sVar1 + 1,"dso_dlfcn.c",0x137);
      if (pcVar2 == (char *)0x0) {
        ERR_put_error(0x25,0x82,0x41,"dso_dlfcn.c",0x139);
        return (char *)0x0;
      }
      strcpy(pcVar2,param_3);
      return pcVar2;
    }
    sVar1 = strlen(param_2);
    iVar3 = (int)sVar1;
    if (*param_2 != '/') {
      sVar1 = strlen(param_3);
      iVar4 = (int)sVar1;
      iVar3 = iVar3 + iVar4;
      if ((iVar4 != 0) && (param_3[(long)iVar4 + -1] == '/')) {
        iVar4 = iVar4 + -1;
        iVar3 = iVar3 + -1;
      }
      pcVar2 = CRYPTO_malloc(iVar3 + 2,"dso_dlfcn.c",0x14e);
      if (pcVar2 == (char *)0x0) {
        ERR_put_error(0x25,0x82,0x41,"dso_dlfcn.c",0x150);
        return (char *)0x0;
      }
      strcpy(pcVar2,param_3);
      pcVar2[iVar4] = '/';
      strcpy(pcVar2 + (long)iVar4 + 1,param_2);
      return pcVar2;
    }
  }
  pcVar2 = CRYPTO_malloc(iVar3 + 1,"dso_dlfcn.c",300);
  if (pcVar2 == (char *)0x0) {
    ERR_put_error(0x25,0x82,0x41,"dso_dlfcn.c",0x12e);
  }
  else {
    strcpy(pcVar2,param_2);
  }
  return pcVar2;
}

