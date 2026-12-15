// 功能：功能未能确认；可见对 snprintf、dirfd 的调用。
// rea decompile_all
// name: FUN_0013aba8
// address: 0x13aba8
// body: available
// range: 0x13aba8-0x13acb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort FUN_0013aba8(DIR *param_1,long param_2,char *param_3)

{
  char *__s;
  char cVar1;
  int iVar2;
  size_t __n;
  size_t sVar3;
  ushort **ppuVar4;
  char acStack_108 [264];
  
  if ((*(byte *)(param_2 + 0x12) == 10) || ((*(byte *)(param_2 + 0x12) & 0xfb) == 0)) {
    if (param_3 == (char *)0x0) {
      snprintf(acStack_108,0x106,"%s/start",(char *)(param_2 + 0x13));
      iVar2 = dirfd(param_1);
      iVar2 = faccessat(iVar2,acStack_108,4,0);
      return (ushort)(iVar2 == 0);
    }
    if (*param_3 == '/') {
      param_3 = strrchr(param_3,0x2f);
      if (param_3 == (char *)0x0) {
        return 0;
      }
      param_3 = param_3 + 1;
    }
    __s = (char *)(param_2 + 0x13);
    __n = strlen(param_3);
    sVar3 = strlen(__s);
    if ((__n < sVar3) && (iVar2 = strncmp(param_3,__s,__n), iVar2 == 0)) {
      cVar1 = __s[__n];
      ppuVar4 = __ctype_b_loc();
      if ((cVar1 == 0x70) && (((*ppuVar4)[__s[__n + 1]] >> 0xb & 1) != 0)) {
        return 1;
      }
      return (*ppuVar4)[(int)cVar1] >> 0xb & 1;
    }
  }
  return 0;
}

