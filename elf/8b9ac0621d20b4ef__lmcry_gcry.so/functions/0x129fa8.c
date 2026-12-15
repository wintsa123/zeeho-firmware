// 功能：功能未能确认；可见对 pthread_self、clock_gettime 的调用。
// rea decompile_all
// name: FUN_00129fa8
// address: 0x129fa8
// body: available
// range: 0x129fa8-0x12a16b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00129fa8(long param_1,void *param_2,ulong param_3)

{
  bool bVar1;
  size_t __n;
  int iVar2;
  pthread_t pVar3;
  ulong uVar4;
  timespec local_8050;
  undefined1 auStack_8040 [64];
  char local_8000 [32768];
  
  pVar3 = pthread_self();
  if (pVar3 == DAT_0016dcc8) {
    uVar4 = 0;
  }
  else {
    bVar1 = DAT_0016dcd0 == 0;
    if (bVar1) {
      local_8000[0] = '\n';
      DAT_0016dcd0 = 1;
    }
    uVar4 = (ulong)bVar1;
    DAT_0016dcc8 = pVar3;
  }
  FUN_00129f48(auStack_8040,DAT_0016dcc8,0);
  if (DAT_0016dcd0 != 0) {
    if (DAT_0016b7e0 != 0) {
      clock_gettime(0,&local_8050);
      iVar2 = snprintf(local_8000 + uVar4,0x8000 - uVar4,"%4.4ld.%9.9ld:",local_8050.tv_sec % 10000,
                       local_8050.tv_nsec);
      uVar4 = uVar4 + (long)iVar2;
    }
    iVar2 = snprintf(local_8000 + uVar4,0x8000 - uVar4,"%s: ",auStack_8040);
    uVar4 = uVar4 + (long)iVar2;
    if (param_1 != 0) {
      iVar2 = snprintf(local_8000 + uVar4,0x8000 - uVar4,"%s: ",param_1);
      uVar4 = uVar4 + (long)iVar2;
    }
  }
  __n = 0x8000 - uVar4;
  if (param_3 < 0x8000 - uVar4) {
    __n = param_3;
  }
  memcpy(local_8000 + uVar4,param_2,__n);
  if (stddbg != -1) {
    write(stddbg,local_8000,uVar4 + __n);
  }
  if (altdbg != -1) {
    write(altdbg,local_8000,uVar4 + __n);
  }
  DAT_0016dcd0 = (uint)(*(char *)((long)param_2 + (param_3 - 1)) == '\n');
  return;
}

