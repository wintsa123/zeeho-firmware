// 功能：功能未能确认；可见对 __errno_location、calloc 的调用。
// rea decompile_all
// name: OPENSSL_DIR_read
// address: 0x2207b0
// body: available
// range: 0x2207b0-0x22089f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long OPENSSL_DIR_read(long *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  undefined8 *puVar3;
  DIR *pDVar4;
  dirent *pdVar5;
  long lVar6;
  undefined8 *__ptr;
  
  piVar2 = __errno_location();
  if (param_2 == (char *)0x0 || param_1 == (long *)0x0) {
    *piVar2 = 0x16;
    return 0;
  }
  puVar3 = (undefined8 *)*param_1;
  *piVar2 = 0;
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = calloc(0x1010,1);
    *param_1 = (long)puVar3;
    if (puVar3 == (undefined8 *)0x0) {
      *piVar2 = 0xc;
      return 0;
    }
    pDVar4 = opendir(param_2);
    __ptr = (undefined8 *)*param_1;
    *puVar3 = pDVar4;
    pDVar4 = (DIR *)*__ptr;
    if (pDVar4 == (DIR *)0x0) {
      iVar1 = *piVar2;
      free(__ptr);
      *param_1 = 0;
      *piVar2 = iVar1;
      return 0;
    }
  }
  else {
    pDVar4 = (DIR *)*puVar3;
  }
  pdVar5 = readdir(pDVar4);
  if (pdVar5 == (dirent *)0x0) {
    lVar6 = 0;
  }
  else {
    strncpy((char *)(*param_1 + 8),pdVar5->d_name,0x1000);
    lVar6 = *param_1 + 8;
    *(undefined1 *)(*param_1 + 0x1008) = 0;
  }
  return lVar6;
}

