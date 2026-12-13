// 功能：功能未能确认；可见对 perror、calloc 的调用。
// rea decompile_all
// name: FUN_0040930c
// address: 0x40930c
// body: available
// range: 0x40930c-0x40940f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040930c(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  undefined4 *__ptr;
  long lVar3;
  undefined4 local_c0 [2];
  undefined8 local_b8;
  uint local_8;
  
  local_c0[0] = 0x2e;
  local_b8 = 0;
  iVar2 = FUN_00402b30(param_1,local_c0);
  if (iVar2 < 0) {
    perror("rxclass: Cannot get RX class rule count");
  }
  else {
    fprintf(stdout,"Total %d rules\n\n",local_8);
    __ptr = calloc(1,(ulong)local_8 * 4 + 0xc0);
    if (__ptr == (undefined4 *)0x0) {
      iVar2 = -0xc;
      perror("rxclass: Cannot allocate memory for RX class rule locations");
    }
    else {
      *__ptr = 0x30;
      __ptr[0x2e] = local_8;
      iVar2 = FUN_00402b30(param_1,__ptr);
      if (iVar2 < 0) {
        perror("rxclass: Cannot get RX class rules");
      }
      else {
        lVar3 = 0;
        do {
          if (local_8 <= (uint)lVar3) break;
          lVar1 = lVar3 + 0x2f;
          lVar3 = lVar3 + 1;
          iVar2 = FUN_00409228(param_1,__ptr[lVar1]);
        } while (-1 < iVar2);
      }
      free(__ptr);
    }
  }
  return iVar2;
}

