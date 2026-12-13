// 功能：功能未能确认；可见对 dbgprintf 的调用。
// rea decompile_all
// name: FUN_001026f8
// address: 0x1026f8
// body: available
// range: 0x1026f8-0x1027f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a48e023e3499772f8a358414f009980eeca2f9ba42f27105dc8991c3fc3a306c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001026f8(void)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  
  DAT_00115804 = (*DAT_00115310)();
  iVar1 = *(int *)(DAT_00115808 + 0x2c) + DAT_00115804 * *(int *)(DAT_00115808 + 0x2c);
  if (_Debug != 0) {
    dbgprintf("imudp: config params iMaxLine %d, lenRcvBuf %d\n",DAT_00115804,iVar1);
  }
  iVar5 = 0;
  piVar4 = &DAT_00115858;
  while( true ) {
    lVar2 = DAT_00115808;
    if (*(char *)(DAT_00115808 + 0x30) <= iVar5) {
      return 0;
    }
    pvVar3 = malloc((long)*(int *)(DAT_00115808 + 0x2c) << 4);
    *(void **)(piVar4 + 0x36) = pvVar3;
    if (pvVar3 == (void *)0x0) {
      return 0xfffffffa;
    }
    pvVar3 = malloc((long)*(int *)(lVar2 + 0x2c) << 6);
    *(void **)(piVar4 + 0x34) = pvVar3;
    if (pvVar3 == (void *)0x0) {
      return 0xfffffffa;
    }
    pvVar3 = malloc((long)*(int *)(lVar2 + 0x2c) << 7);
    *(void **)(piVar4 + 0x32) = pvVar3;
    if (pvVar3 == (void *)0x0) break;
    pvVar3 = malloc((long)iVar1);
    *(void **)(piVar4 + 0x30) = pvVar3;
    if (pvVar3 == (void *)0x0) {
      return 0xfffffffa;
    }
    *piVar4 = iVar5;
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 0x3a;
  }
  return 0xfffffffa;
}

