// 功能：功能未能确认；可见对 perror、putchar 的调用。
// rea decompile_all
// name: FUN_0040499c
// address: 0x40499c
// body: available
// range: 0x40499c-0x404a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040499c(undefined8 param_1)

{
  int iVar1;
  undefined8 *__ptr;
  long lVar2;
  uchar param1;
  
  __ptr = malloc(0x28);
  if (__ptr == (undefined8 *)0x0) {
    iVar1 = 1;
    perror("Cannot allocate memory for operation");
  }
  else {
    *__ptr = 0x2000000020;
    iVar1 = FUN_00402b30(param_1,__ptr);
    if (iVar1 < 0) {
      perror("Cannot read permanent address");
    }
    else {
      printf("Permanent address:");
      for (lVar2 = 0; (uint)lVar2 < *(uint *)((long)__ptr + 4); lVar2 = lVar2 + 1) {
        param1 = ':';
        if (lVar2 == 0) {
          param1 = ' ';
        }
        printf("%c%02x",param1,(uint)*(byte *)((long)__ptr + lVar2 + 8));
      }
      putchar(10);
    }
    free(__ptr);
  }
  return iVar1;
}

