// 功能：功能未能确认；可见对 dbgoprint、pthread_cond_wait 的调用。
// rea decompile_all
// name: FUN_00132590
// address: 0x132590
// body: available
// range: 0x132590-0x13275f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13275c to 0x1323a8 FUN_001323a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00132590(long param_1,undefined4 param_2)

{
  uint uVar1;
  short sVar2;
  undefined8 uVar3;
  long lVar4;
  
  if (Debug != 0) {
    FUN_00130f54(param_1,Debug,*(undefined4 *)(param_1 + 0x74));
    dbgoprint(param_1,"strmFlushinternal: file %d(%s) flush, buflen %ld%s\n");
  }
  if ((*(int *)(param_1 + 0x24) != 1) && (lVar4 = *(long *)(param_1 + 0xa0), lVar4 != 0)) {
    *(undefined8 *)(param_1 + 0xa0) = 0;
    if (*(char *)(param_1 + 0xc0) == '\0') {
      uVar3 = FUN_001323a8(param_1,*(undefined8 *)(param_1 + 0x90),lVar4,param_2);
      return uVar3;
    }
    if (Debug != 0) {
      uVar3 = FUN_00130f54(param_1);
      dbgoprint(param_1,
                "file %d(%s) doAsyncWriteInternal at begin: iCnt %d, iEnq %d, bFlushZip %d\n",
                *(undefined4 *)(param_1 + 0x74),uVar3,(long)*(short *)(param_1 + 0x1b0),
                *(undefined2 *)(param_1 + 400),param_2);
    }
    while (sVar2 = *(short *)(param_1 + 0x1b0), 0 < sVar2) {
      pthread_cond_wait((pthread_cond_t *)(param_1 + 0x100),(pthread_mutex_t *)(param_1 + 0xd0));
    }
    uVar1 = *(ushort *)(param_1 + 400) + 1;
    *(long *)(param_1 + (((ulong)*(ushort *)(param_1 + 400) & 1) + 0x22) * 0x10 + 0x10) = lVar4;
    *(short *)(param_1 + 400) = (short)uVar1;
    *(undefined8 *)(param_1 + 0x90) =
         *(undefined8 *)(param_1 + (((ulong)(uVar1 & 0xffff) & 1) + 0x22) * 0x10 + 8);
    if (*(char *)(param_1 + 0xc4) == '\0') {
      *(char *)(param_1 + 0xc4) = (char)param_2;
    }
    sVar2 = sVar2 + 1;
    *(undefined1 *)(param_1 + 0xc2) = 0;
    *(short *)(param_1 + 0x1b0) = sVar2;
    if (sVar2 == 1) {
      pthread_cond_signal((pthread_cond_t *)(param_1 + 0x130));
      if (Debug == 0) {
        return 0;
      }
      dbgoprint(param_1,"doAsyncWriteInternal signaled notEmpty\n");
    }
    if (Debug != 0) {
      uVar3 = FUN_00130f54(param_1);
      dbgoprint(param_1,"file %d(%s) doAsyncWriteInternal at exit: iCnt %d, iEnq %d, bFlushZip %d\n"
                ,*(undefined4 *)(param_1 + 0x74),uVar3,(long)*(short *)(param_1 + 0x1b0),
                *(undefined2 *)(param_1 + 400),param_2);
    }
  }
  return 0;
}

