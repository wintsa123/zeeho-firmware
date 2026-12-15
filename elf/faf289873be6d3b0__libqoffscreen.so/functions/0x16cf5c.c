// 功能：功能未能确认；可见对 z_inflateReset、memcpy 的调用。
// rea decompile_all
// name: FUN_0016cf5c
// address: 0x16cf5c
// body: available
// range: 0x16cf5c-0x16d09f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0016cf5c(undefined8 *param_1,ulong param_2,void *param_3,ulong param_4)

{
  int iVar1;
  ulong uVar2;
  size_t __n;
  long lVar3;
  
  if (param_2 < (ulong)param_1[0x412]) {
    iVar1 = FUN_00125458(*param_1,param_1[0x11]);
    if (iVar1 != 0) {
      return 0;
    }
    z_inflateReset(param_1 + 3);
    param_1[3] = param_1 + 0x12;
    *(undefined4 *)(param_1 + 4) = 0;
    param_1[6] = param_1 + 0x212;
    *(undefined4 *)(param_1 + 7) = 0;
    param_1[0x412] = 0;
    param_1[0x413] = param_1 + 0x412;
    param_1[0x414] = param_1 + 0x412;
  }
  if ((ulong)param_1[0x412] < param_2) {
    param_2 = param_2 - param_1[0x412];
    do {
      uVar2 = param_1[0x414] - param_1[0x413];
      if (param_2 < uVar2) {
        uVar2 = param_2;
      }
      param_1[0x413] = param_1[0x413] + uVar2;
      param_2 = param_2 - uVar2;
      param_1[0x412] = param_1[0x412] + uVar2;
      if (param_2 == 0) goto LAB_0016d02c;
      iVar1 = FUN_0016ce50(param_1);
    } while (iVar1 == 0);
  }
  else {
LAB_0016d02c:
    if (param_4 != 0) {
      lVar3 = 0;
      while( true ) {
        __n = param_1[0x414] - (long)param_1[0x413];
        if (param_4 < __n) {
          __n = param_4;
        }
        memcpy(param_3,(void *)param_1[0x413],__n);
        lVar3 = lVar3 + __n;
        param_4 = param_4 - __n;
        param_1[0x413] = param_1[0x413] + __n;
        param_1[0x412] = param_1[0x412] + __n;
        if (param_4 == 0) break;
        iVar1 = FUN_0016ce50(param_1);
        param_3 = (void *)((long)param_3 + __n);
        if (iVar1 != 0) {
          return lVar3;
        }
      }
      return lVar3;
    }
  }
  return 0;
}

