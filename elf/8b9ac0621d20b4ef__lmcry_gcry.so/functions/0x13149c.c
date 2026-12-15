// 功能：功能未能确认；可见对 write、__errno_location 的调用。
// rea decompile_all
// name: FUN_0013149c
// address: 0x13149c
// body: available
// range: 0x13149c-0x1315cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0013149c(long param_1,void *param_2,size_t *param_3)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  ulong uVar4;
  size_t __n;
  size_t sVar5;
  undefined1 auStack_400 [1024];
  
  __n = *param_3;
  sVar5 = 0;
  do {
    sVar2 = write(*(int *)(param_1 + 0x74),param_2,__n);
    if (sVar2 < 0) {
      piVar3 = __errno_location();
      iVar1 = *piVar3;
      rs_strerror_r(iVar1,auStack_400,0x400);
      if (Debug != 0) {
        dbgprintf("log file (%d) write error %d: %s\n",*(undefined4 *)(param_1 + 0x74),iVar1,
                  auStack_400);
      }
      if (iVar1 != 4) {
        if (*(char *)(param_1 + 0x260) == '\0') {
          uVar4 = 0xfffff815;
          goto LAB_001315a0;
        }
        if (iVar1 == 9) {
          close(*(int *)(param_1 + 0x74));
          uVar4 = FUN_00131288(param_1);
          if ((int)uVar4 != 0) goto LAB_001315a0;
        }
      }
      sVar2 = 0;
    }
    __n = __n - sVar2;
    sVar5 = sVar5 + sVar2;
    param_2 = (void *)((long)param_2 + sVar2);
  } while (0 < (long)__n);
  uVar4 = (ulong)Debug;
  if (Debug != 0) {
    dbgoprint(param_1,"file %d write wrote %d bytes\n",*(undefined4 *)(param_1 + 0x74));
    uVar4 = 0;
  }
LAB_001315a0:
  *param_3 = sVar5;
  return uVar4;
}

