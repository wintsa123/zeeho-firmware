// 功能：创建 hashtable。
// rea decompile_all
// name: create_hashtable
// address: 0x1431bc
// body: available
// range: 0x1431bc-0x14329b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * create_hashtable(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int *__ptr;
  void *__s;
  long lVar1;
  ulong uVar2;
  
  if (param_1 < 0x40000001) {
    lVar1 = 0;
    do {
      uVar2 = (ulong)(uint)(&DAT_00153f50)[lVar1];
      if (param_1 < (uint)(&DAT_00153f50)[lVar1]) goto LAB_00143210;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0x1a);
    uVar2 = 0x35;
LAB_00143210:
    __ptr = malloc(0x38);
    if (__ptr != (int *)0x0) {
      __s = malloc(uVar2 << 3);
      *(void **)(__ptr + 2) = __s;
      if (__s != (void *)0x0) {
        memset(__s,0,uVar2 << 3);
        *__ptr = (int)uVar2;
        __ptr[4] = 0;
        __ptr[6] = (int)lVar1;
        *(undefined8 *)(__ptr + 8) = param_2;
        *(undefined8 *)(__ptr + 10) = param_3;
        *(undefined8 *)(__ptr + 0xc) = param_4;
        __ptr[5] = (uint)((int)uVar2 * 0x41) / 100;
        return __ptr;
      }
      free(__ptr);
    }
  }
  return (int *)0x0;
}

