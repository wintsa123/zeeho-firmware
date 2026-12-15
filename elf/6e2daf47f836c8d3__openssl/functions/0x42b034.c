// 功能：功能未能确认；可见对 strlen、CRYPTO_realloc 的调用。
// rea decompile_all
// name: FUN_0042b034
// address: 0x42b034
// body: available
// range: 0x42b034-0x42b14f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042b034(undefined8 *param_1,int *param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  char *__s;
  int iVar4;
  
  sVar3 = strlen(param_3);
  __s = (char *)*param_1;
  if (__s == (char *)0x0) {
    iVar4 = ((int)sVar3 + 0x100) / 0x100 << 8;
    *param_2 = iVar4;
    __s = (char *)FUN_00451df8(iVar4,"engine buffer");
    *param_1 = __s;
  }
  else {
    iVar4 = (int)sVar3 + 1;
    sVar3 = strlen(__s);
    iVar2 = (int)sVar3;
    if (0 < iVar2) {
      iVar4 = iVar4 + iVar2 + 2;
    }
    if (*param_2 < iVar4) {
      iVar4 = (iVar4 + 0xff) / 0x100 << 8;
      *param_2 = iVar4;
      __s = CRYPTO_realloc(__s,iVar4,"apps/engine.c",0x43);
      if (__s == (char *)0x0) {
        CRYPTO_free((void *)*param_1);
        *param_1 = 0;
        return 0;
      }
      *param_1 = __s;
    }
    if (0 < iVar2) {
      pcVar1 = __s + iVar2;
      __s = pcVar1 + 2;
      pcVar1[0] = ',';
      pcVar1[1] = ' ';
    }
  }
  strcpy(__s,param_3);
  return 1;
}

